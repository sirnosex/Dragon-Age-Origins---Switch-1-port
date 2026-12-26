#include "dao_funcs.175.h"

DEFINE_REX_FUNC(sub_822259E8) {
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
	// lwz r29,0(r5)
	r29.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// lwz r5,8(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// divwu r11,r29,r5
	r11.u64 = uint32_t(ctx.r5.u32 ? r29.u32 / ctx.r5.u32 : 0);
	// li r25,0
	r25.s64 = 0;
	// mullw r11,r11,r5
	r11.s64 = int64_t(r11.s32) * int64_t(ctx.r5.s32);
	// subf r27,r11,r29
	r27.u64 = r29.u64 - r11.u64;
	// twllei r5,0
	if (ctx.r5.s32 == 0 || ctx.r5.u32 < 0u) ppc_trap(ctx, base, 0);
	// rlwinm r11,r27,2,0,29
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82225a40
	goto loc_82225A40;
loc_82225A30:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpw cr6,r29,r9
	cr6.compare<int32_t>(r29.s32, ctx.r9.s32, xer);
	// beq cr6,0x82225a4c
	if (cr6.eq) goto loc_82225A4C;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
loc_82225A40:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82225a30
	if (!cr6.eq) goto loc_82225A30;
	// mr r11,r25
	r11.u64 = r25.u64;
loc_82225A4C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82225af4
	if (!cr6.eq) goto loc_82225AF4;
	// addi r4,r31,16
	ctx.r4.s64 = r31.s64 + 16;
	// lwz r6,12(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 12);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82224d48
	sub_82224D48(ctx, base);
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x82214348
	sub_82214348(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// beq 0x82225a84
	if (cr0.eq) goto loc_82225A84;
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// stw r11,0(r28)
	REX_STORE_U32(r28.u32 + 0, r11.u32);
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// stw r11,4(r28)
	REX_STORE_U32(r28.u32 + 4, r11.u32);
loc_82225A84:
	// lbz r11,80(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// stw r25,8(r28)
	REX_STORE_U32(r28.u32 + 8, r25.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82225ab4
	if (cr0.eq) goto loc_82225AB4;
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// divwu r10,r29,r11
	ctx.r10.u64 = uint32_t(r11.u32 ? r29.u32 / r11.u32 : 0);
	// twllei r11,0
	if (r11.s32 == 0 || r11.u32 < 0u) ppc_trap(ctx, base, 0);
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// mullw r11,r10,r11
	r11.s64 = int64_t(ctx.r10.s32) * int64_t(r11.s32);
	// subf r27,r11,r29
	r27.u64 = r29.u64 - r11.u64;
	// bl 0x82226078
	sub_82226078(ctx, base);
loc_82225AB4:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm r11,r27,2,0,29
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r28,0(r30)
	REX_STORE_U32(r30.u32 + 0, r28.u32);
	// stb r9,8(r30)
	REX_STORE_U8(r30.u32 + 8, ctx.r9.u8);
	// lwzx r10,r10,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// stw r10,8(r28)
	REX_STORE_U32(r28.u32 + 8, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stwx r28,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, r28.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r9,12(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 12);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r9,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r9.u32);
	// stw r11,4(r30)
	REX_STORE_U32(r30.u32 + 4, r11.u32);
	// b 0x82225b00
	goto loc_82225B00;
loc_82225AF4:
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// stw r10,4(r30)
	REX_STORE_U32(r30.u32 + 4, ctx.r10.u32);
	// stb r25,8(r30)
	REX_STORE_U8(r30.u32 + 8, r25.u8);
loc_82225B00:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_822303D8) {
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
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,32(r4)
	r30.u64 = REX_LOAD_U32(ctx.r4.u32 + 32);
	// li r29,0
	r29.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r4,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r4.u32);
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// stw r29,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r29.u32);
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
loc_82230400:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bne cr6,0x82230608
	if (!cr6.eq) goto loc_82230608;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82213fe8
	sub_82213FE8(ctx, base);
	// lwz r30,80(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82230400
	if (!cr0.eq) goto loc_82230400;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bne cr6,0x82230608
	if (!cr6.eq) goto loc_82230608;
	// lis r30,-31958
	r30.s64 = -2094399488;
	// lwz r3,-26084(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + -26084);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r31,4
	ctx.r4.s64 = r31.s64 + 4;
	// bl 0x82234668
	sub_82234668(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8223045c
	if (!cr0.eq) goto loc_8223045C;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// b 0x82230468
	goto loc_82230468;
loc_8223045C:
	// addi r4,r31,36
	ctx.r4.s64 = r31.s64 + 36;
	// bl 0x82233630
	sub_82233630(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82230468:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822338b8
	sub_822338B8(ctx, base);
	// lbz r11,276(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 276);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x822304b4
	if (!cr0.eq) goto loc_822304B4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8222fc28
	sub_8222FC28(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x822304b4
	if (cr0.eq) goto loc_822304B4;
	// lwz r11,260(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 260);
	// lwz r3,-26084(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + -26084);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,260(r1)
	REX_STORE_U32(ctx.r1.u32 + 260, r11.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// bl 0x82234940
	sub_82234940(ctx, base);
loc_822304B4:
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r28,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r28.u32);
	// li r11,1
	r11.s64 = 1;
	// stw r29,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r29.u32);
	// addi r10,r10,-21896
	ctx.r10.s64 = ctx.r10.s64 + -21896;
	// std r29,128(r1)
	REX_STORE_U64(ctx.r1.u32 + 128, r29.u64);
	// li r9,1970
	ctx.r9.s64 = 1970;
	// stw r29,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r29.u32);
	// stw r10,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stb r11,152(r1)
	REX_STORE_U8(ctx.r1.u32 + 152, r11.u8);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stb r11,153(r1)
	REX_STORE_U8(ctx.r1.u32 + 153, r11.u8);
	// sth r9,154(r1)
	REX_STORE_U16(ctx.r1.u32 + 154, ctx.r9.u16);
	// stb r29,156(r1)
	REX_STORE_U8(ctx.r1.u32 + 156, r29.u8);
	// stb r29,157(r1)
	REX_STORE_U8(ctx.r1.u32 + 157, r29.u8);
	// stb r29,158(r1)
	REX_STORE_U8(ctx.r1.u32 + 158, r29.u8);
	// stb r29,96(r1)
	REX_STORE_U8(ctx.r1.u32 + 96, r29.u8);
	// stw r29,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r29.u32);
	// bl 0x82213980
	sub_82213980(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82230570
	if (cr0.eq) goto loc_82230570;
	// lbz r11,152(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 152);
	// lbz r10,153(r1)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r1.u32 + 153);
	// lhz r9,154(r1)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r1.u32 + 154);
	// lbz r8,156(r1)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r1.u32 + 156);
	// lbz r7,157(r1)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r1.u32 + 157);
	// lbz r6,158(r1)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r1.u32 + 158);
	// stb r11,268(r1)
	REX_STORE_U8(ctx.r1.u32 + 268, r11.u8);
	// stb r11,92(r31)
	REX_STORE_U8(r31.u32 + 92, r11.u8);
	// stb r10,269(r1)
	REX_STORE_U8(ctx.r1.u32 + 269, ctx.r10.u8);
	// sth r9,270(r1)
	REX_STORE_U16(ctx.r1.u32 + 270, ctx.r9.u16);
	// stb r10,93(r31)
	REX_STORE_U8(r31.u32 + 93, ctx.r10.u8);
	// stb r8,272(r1)
	REX_STORE_U8(ctx.r1.u32 + 272, ctx.r8.u8);
	// sth r9,94(r31)
	REX_STORE_U16(r31.u32 + 94, ctx.r9.u16);
	// stb r7,273(r1)
	REX_STORE_U8(ctx.r1.u32 + 273, ctx.r7.u8);
	// stb r8,96(r31)
	REX_STORE_U8(r31.u32 + 96, ctx.r8.u8);
	// stb r6,274(r1)
	REX_STORE_U8(ctx.r1.u32 + 274, ctx.r6.u8);
	// stb r7,97(r31)
	REX_STORE_U8(r31.u32 + 97, ctx.r7.u8);
	// stb r6,98(r31)
	REX_STORE_U8(r31.u32 + 98, ctx.r6.u8);
	// lwz r3,-26084(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + -26084);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// bl 0x82234940
	sub_82234940(ctx, base);
loc_82230570:
	// lwz r11,-26084(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + -26084);
	// lwz r3,212(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x822305a8
	if (cr6.eq) goto loc_822305A8;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r5,17750
	ctx.r5.s64 = 1163264000;
	// lis r4,16707
	ctx.r4.s64 = 1094909952;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r5,r5,20039
	ctx.r5.u64 = ctx.r5.u64 | 20039;
	// ori r4,r4,18505
	ctx.r4.u64 = ctx.r4.u64 | 18505;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-26084(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + -26084);
loc_822305A8:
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82233150
	sub_82233150(ctx, base);
	// lis r11,-32220
	r11.s64 = -2111569920;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r11,-18408
	ctx.r4.s64 = r11.s64 + -18408;
	// addi r3,r30,160
	ctx.r3.s64 = r30.s64 + 160;
	// bl 0x82239ab0
	sub_82239AB0(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// addi r11,r11,-21924
	r11.s64 = r11.s64 + -21924;
	// addi r10,r10,-16952
	ctx.r10.s64 = ctx.r10.s64 + -16952;
	// stw r11,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, r11.u32);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// stw r10,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, ctx.r10.u32);
	// stw r11,264(r1)
	REX_STORE_U32(ctx.r1.u32 + 264, r11.u32);
	// bl 0x822331e8
	sub_822331E8(ctx, base);
	// b 0x8223066c
	goto loc_8223066C;
loc_82230608:
	// lwz r11,32(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 32);
	// cmpwi cr6,r11,19020
	cr6.compare<int32_t>(r11.s32, 19020, xer);
	// lis r11,-31958
	r11.s64 = -2094399488;
	// lwz r3,-26084(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + -26084);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bne cr6,0x82230644
	if (!cr6.eq) goto loc_82230644;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r3,-710
	ctx.r3.s64 = -710;
	// bl 0x82233150
	sub_82233150(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r3,r30,160
	ctx.r3.s64 = r30.s64 + 160;
	// b 0x8223065c
	goto loc_8223065C;
loc_82230644:
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82233150
	sub_82233150(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r3,r29,160
	ctx.r3.s64 = r29.s64 + 160;
loc_8223065C:
	// lis r11,-32220
	r11.s64 = -2111569920;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r11,-18408
	ctx.r4.s64 = r11.s64 + -18408;
	// bl 0x82239ab0
	sub_82239AB0(ctx, base);
loc_8223066C:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82256818) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,5(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 5);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// beq cr6,0x822568c4
	if (cr6.eq) goto loc_822568C4;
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
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// li r11,0
	r11.s64 = 0;
	// lis r9,-32219
	ctx.r9.s64 = -2111504384;
	// lis r7,-32219
	ctx.r7.s64 = -2111504384;
	// lis r6,-32219
	ctx.r6.s64 = -2111504384;
	// stw r11,-26048(r10)
	REX_STORE_U32(ctx.r10.u32 + -26048, r11.u32);
	// addi r8,r9,32232
	ctx.r8.s64 = ctx.r9.s64 + 32232;
	// addi r7,r7,32224
	ctx.r7.s64 = ctx.r7.s64 + 32224;
	// addi r6,r6,32152
	ctx.r6.s64 = ctx.r6.s64 + 32152;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x831a2e60
	sub_831A2E60(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x831a4908
	sub_831A4908(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stb r11,5(r31)
	REX_STORE_U8(r31.u32 + 5, r11.u8);
	// bl 0x830b49f0
	sub_830B49F0(ctx, base);
	// lbz r11,80(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x822568c4
	if (!cr6.eq) goto loc_822568C4;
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
loc_822568C4:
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

DEFINE_REX_FUNC(sub_82262A00) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,44(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82262bc8
	if (cr6.eq) goto loc_82262BC8;
	// lbz r11,184(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 184);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82262bc8
	if (cr0.eq) goto loc_82262BC8;
	// lbz r11,220(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 220);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82262bc8
	if (cr0.eq) goto loc_82262BC8;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,576(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 576);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,44(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 44);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,332(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 332);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82262bc8
	if (cr6.eq) goto loc_82262BC8;
	// lwz r3,48(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 48);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,232(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 232);
	// li r28,0
	r28.s64 = 0;
	// stw r28,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r28.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82262ab0
	if (!cr6.eq) goto loc_82262AB0;
	// li r30,0
	r30.s64 = 0;
	// b 0x82262b2c
	goto loc_82262B2C;
loc_82262AB0:
	// lwz r11,228(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 228);
	// li r30,1
	r30.s64 = 1;
	// lwz r28,0(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r28,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r28.u32);
	// b 0x82262b2c
	goto loc_82262B2C;
loc_82262AC4:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// addi r11,r28,12
	r11.s64 = r28.s64 + 12;
	// bne cr6,0x82262ad4
	if (!cr6.eq) goto loc_82262AD4;
	// addi r11,r31,236
	r11.s64 = r31.s64 + 236;
loc_82262AD4:
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82262b00
	if (cr0.eq) goto loc_82262B00;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82262B00:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82262b30
	if (cr6.eq) goto loc_82262B30;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822b3100
	sub_822B3100(ctx, base);
	// lwz r11,228(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 228);
	// lbz r10,100(r1)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r1.u32 + 100);
	// lwz r28,96(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// subf r11,r28,r11
	r11.u64 = r11.u64 - r28.u64;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r30,r11,r10
	r30.u64 = r11.u64 & ctx.r10.u64;
loc_82262B2C:
	// stb r30,100(r1)
	REX_STORE_U8(ctx.r1.u32 + 100, r30.u8);
loc_82262B30:
	// clrlwi. r29,r30,24
	r29.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// bne 0x82262ac4
	if (!cr0.eq) goto loc_82262AC4;
	// lwz r3,44(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 44);
	// li r29,0
	r29.s64 = 0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,540(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 540);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82262bc8
	if (cr0.eq) goto loc_82262BC8;
	// li r30,0
	r30.s64 = 0;
loc_82262B5C:
	// lwz r3,44(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 44);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,544(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 544);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwzx r11,r3,r30
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82262ba4
	if (cr6.eq) goto loc_82262BA4;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82262ba4
	if (cr6.eq) goto loc_82262BA4;
	// lwz r3,20(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 20);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82262ba4
	if (cr6.eq) goto loc_82262BA4;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82262BA4:
	// lwz r3,44(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 44);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,540(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 540);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r29,r3
	cr6.compare<uint32_t>(r29.u32, ctx.r3.u32, xer);
	// blt cr6,0x82262b5c
	if (cr6.lt) goto loc_82262B5C;
loc_82262BC8:
	// li r11,0
	r11.s64 = 0;
	// stb r11,220(r31)
	REX_STORE_U8(r31.u32 + 220, r11.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8227C180) {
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8227c210
	if (!cr6.eq) goto loc_8227C210;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// lwz r11,104(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 104);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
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
	// beq cr6,0x8227c1fc
	if (cr6.eq) goto loc_8227C1FC;
	// bl 0x8225a810
	sub_8225A810(ctx, base);
loc_8227C1FC:
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// beq cr6,0x8227c220
	if (cr6.eq) goto loc_8227C220;
loc_8227C210:
	// lbz r31,48(r3)
	r31.u64 = REX_LOAD_U8(ctx.r3.u32 + 48);
	// bl 0x8225a810
	sub_8225A810(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x8227c224
	goto loc_8227C224;
loc_8227C220:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8227C224:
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

DEFINE_REX_FUNC(sub_82285DB8) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r30,0
	r30.s64 = 0;
	// bl 0x82283800
	sub_82283800(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82285dec
	if (cr0.eq) goto loc_82285DEC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82283800
	sub_82283800(ctx, base);
	// lwz r30,972(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 972);
loc_82285DEC:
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

DEFINE_REX_FUNC(sub_82289320) {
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
	// addi r31,r11,-8484
	r31.s64 = r11.s64 + -8484;
	// lwz r11,-8488(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -8488);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8228936c
	if (!cr0.eq) goto loc_8228936C;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r11,-8488(r10)
	REX_STORE_U32(ctx.r10.u32 + -8488, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r9,-1896
	ctx.r4.s64 = ctx.r9.s64 + -1896;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-23544
	ctx.r3.s64 = r11.s64 + -23544;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
loc_8228936C:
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

DEFINE_REX_FUNC(sub_8228E200) {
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
	// stwu r1,-560(r1)
	ea = -560 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82aafcb8
	sub_82AAFCB8(ctx, base);
	// addi r11,r3,-1
	r11.s64 = ctx.r3.s64 + -1;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(r11.u32, 11, xer);
	// bgt cr6,0x8228e2d4
	if (cr6.gt) goto loc_8228E2D4;
	// lis r12,-32233
	r12.s64 = -2112421888;
	// addi r12,r12,-28400
	r12.s64 = r12.s64 + -28400;
	// lbzx r0,r12,r11
	r0.u64 = REX_LOAD_U8(r12.u32 + r11.u32);
	// rlwinm r0,r0,2,0,29
	r0.u64 = __builtin_rotateleft64(r0.u32 | (r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32215
	r12.s64 = -2111242240;
	// nop 
	// addi r12,r12,-7604
	r12.s64 = r12.s64 + -7604;
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_8228E24C;
	case 1:
		goto loc_8228E2D4;
	case 2:
		goto loc_8228E4BC;
	case 3:
		goto loc_8228E530;
	case 4:
		goto loc_8228E3D4;
	case 5:
		goto loc_8228E448;
	case 6:
		goto loc_8228E2D4;
	case 7:
		goto loc_8228E2D4;
	case 8:
		goto loc_8228E2D4;
	case 9:
		goto loc_8228E2D4;
	case 10:
		goto loc_8228E360;
	case 11:
		goto loc_8228E2EC;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_8228E24C:
	// bl 0x831f0d6c
	__imp__XGetGameRegion(ctx, base);
	// cmplwi cr6,r3,255
	cr6.compare<uint32_t>(ctx.r3.u32, 255, xer);
	// bne cr6,0x8228e2d4
	if (!cr6.eq) goto loc_8228E2D4;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// addi r31,r11,-2600
	r31.s64 = r11.s64 + -2600;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r30,-31954
	r30.s64 = -2094137344;
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// lwz r11,8396(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8396);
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lwz r11,8396(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8396);
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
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
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
loc_8228E2C8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_8228E2D4:
	// addi r1,r1,560
	ctx.r1.s64 = ctx.r1.s64 + 560;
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
loc_8228E2EC:
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r31,r11,-2600
	r31.s64 = r11.s64 + -2600;
	// lwz r4,60(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 60);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r30,-31954
	r30.s64 = -2094137344;
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// lwz r11,8396(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8396);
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r4,60(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 60);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lwz r11,8396(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8396);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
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
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// b 0x8228e2c8
	goto loc_8228E2C8;
loc_8228E360:
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r31,r11,-2600
	r31.s64 = r11.s64 + -2600;
	// lwz r4,56(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 56);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r30,-31954
	r30.s64 = -2094137344;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// lwz r11,8396(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8396);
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// lwz r4,56(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 56);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lwz r11,8396(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8396);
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
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// b 0x8228e2c8
	goto loc_8228E2C8;
loc_8228E3D4:
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// addi r31,r11,-2600
	r31.s64 = r11.s64 + -2600;
	// lwz r4,32(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 32);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r30,-31954
	r30.s64 = -2094137344;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// lwz r11,8396(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8396);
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lwz r11,8396(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8396);
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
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
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// b 0x8228e2c8
	goto loc_8228E2C8;
loc_8228E448:
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r31,r11,-2600
	r31.s64 = r11.s64 + -2600;
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 16);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r30,-31954
	r30.s64 = -2094137344;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,8396(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8396);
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
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lwz r11,8396(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8396);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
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
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// b 0x8228e2c8
	goto loc_8228E2C8;
loc_8228E4BC:
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r31,r11,-2600
	r31.s64 = r11.s64 + -2600;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 12);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r30,-31954
	r30.s64 = -2094137344;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// lwz r11,8396(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8396);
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 12);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lwz r11,8396(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8396);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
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
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// b 0x8228e2c8
	goto loc_8228E2C8;
loc_8228E530:
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r31,r11,-2600
	r31.s64 = r11.s64 + -2600;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r30,-31954
	r30.s64 = -2094137344;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// lwz r11,8396(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8396);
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lwz r11,8396(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8396);
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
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
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// b 0x8228e2c8
	goto loc_8228E2C8;
}

DEFINE_REX_FUNC(sub_822CDF20) {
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
	// stwu r1,-768(r1)
	ea = -768 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r20,r3
	r20.u64 = ctx.r3.u64;
	// mr r19,r4
	r19.u64 = ctx.r4.u64;
	// clrlwi. r11,r5,24
	r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x822cdf44
	if (!cr0.eq) goto loc_822CDF44;
	// addi r3,r3,80
	ctx.r3.s64 = ctx.r3.s64 + 80;
	// bl 0x825fdae8
	sub_825FDAE8(ctx, base);
loc_822CDF44:
	// lwz r11,88(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 88);
	// li r18,0
	r18.s64 = 0;
	// addi r27,r20,80
	r27.s64 = r20.s64 + 80;
	// mr r23,r18
	r23.u64 = r18.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x822cdf68
	if (!cr6.eq) goto loc_822CDF68;
	// mr r22,r18
	r22.u64 = r18.u64;
	// addi r30,r27,12
	r30.s64 = r27.s64 + 12;
	// b 0x822cdf78
	goto loc_822CDF78;
loc_822CDF68:
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// li r22,1
	r22.s64 = 1;
	// lwz r23,0(r11)
	r23.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r30,r23,8
	r30.s64 = r23.s64 + 8;
loc_822CDF78:
	// clrlwi. r26,r22,24
	r26.u64 = r22.u32 & 0xFF;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// beq 0x822ce338
	if (cr0.eq) goto loc_822CE338;
	// li r11,95
	r11.s64 = 95;
	// li r10,33
	ctx.r10.s64 = 33;
	// sth r11,86(r1)
	REX_STORE_U16(ctx.r1.u32 + 86, r11.u16);
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// sth r11,88(r1)
	REX_STORE_U16(ctx.r1.u32 + 88, r11.u16);
	// addi r21,r20,400
	r21.s64 = r20.s64 + 400;
	// sth r10,82(r1)
	REX_STORE_U16(ctx.r1.u32 + 82, ctx.r10.u16);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// sth r11,84(r1)
	REX_STORE_U16(ctx.r1.u32 + 84, r11.u16);
	// li r29,-1
	r29.s64 = -1;
	// sth r11,80(r1)
	REX_STORE_U16(ctx.r1.u32 + 80, r11.u16);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r28,r10,2788
	r28.s64 = ctx.r10.s64 + 2788;
	// addi r25,r11,15448
	r25.s64 = r11.s64 + 15448;
	// addi r24,r9,15452
	r24.s64 = ctx.r9.s64 + 15452;
loc_822CDFBC:
	// li r11,-1
	r11.s64 = -1;
	// stw r18,228(r1)
	REX_STORE_U32(ctx.r1.u32 + 228, r18.u32);
	// stb r18,232(r1)
	REX_STORE_U8(ctx.r1.u32 + 232, r18.u8);
	// addi r3,r1,236
	ctx.r3.s64 = ctx.r1.s64 + 236;
	// stw r11,224(r1)
	REX_STORE_U32(ctx.r1.u32 + 224, r11.u32);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r1,264
	ctx.r3.s64 = ctx.r1.s64 + 264;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r1,308
	ctx.r3.s64 = ctx.r1.s64 + 308;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r4,r30,8
	ctx.r4.s64 = r30.s64 + 8;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x822ce3d0
	sub_822CE3D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,308
	ctx.r3.s64 = ctx.r1.s64 + 308;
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
	// stb r18,304(r1)
	REX_STORE_U8(ctx.r1.u32 + 304, r18.u8);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,308
	ctx.r3.s64 = ctx.r1.s64 + 308;
	// bl 0x82289d48
	sub_82289D48(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x822ce038
	if (cr0.eq) goto loc_822CE038;
	// li r11,1
	r11.s64 = 1;
	// stb r11,304(r1)
	REX_STORE_U8(ctx.r1.u32 + 304, r11.u8);
loc_822CE038:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261c628
	sub_8261C628(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x8261cb60
	sub_8261CB60(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,264
	ctx.r3.s64 = ctx.r1.s64 + 264;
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
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,86
	ctx.r4.s64 = ctx.r1.s64 + 86;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261e240
	sub_8261E240(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r5,r3,1
	ctx.r5.s64 = ctx.r3.s64 + 1;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x8261cb60
	sub_8261CB60(ctx, base);
	// addi r4,r1,296
	ctx.r4.s64 = ctx.r1.s64 + 296;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x822d0080
	sub_822D0080(ctx, base);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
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
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261e240
	sub_8261E240(ctx, base);
	// addi r5,r3,1
	ctx.r5.s64 = ctx.r3.s64 + 1;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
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
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,236
	ctx.r3.s64 = ctx.r1.s64 + 236;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r5,42
	ctx.r5.s64 = 42;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,593
	ctx.r3.s64 = ctx.r1.s64 + 593;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// addi r4,r30,264
	ctx.r4.s64 = r30.s64 + 264;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// li r5,42
	ctx.r5.s64 = 42;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r4,r1,592
	ctx.r4.s64 = ctx.r1.s64 + 592;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,82
	ctx.r4.s64 = ctx.r1.s64 + 82;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261e240
	sub_8261E240(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x822ce1e8
	if (cr0.lt) goto loc_822CE1E8;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r31,1
	ctx.r5.s64 = r31.s64 + 1;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261cb60
	sub_8261CB60(ctx, base);
	// lwz r11,184(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 184);
	// lwz r3,164(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x822ce194
	if (!cr6.lt) goto loc_822CE194;
	// addi r3,r1,164
	ctx.r3.s64 = ctx.r1.s64 + 164;
loc_822CE194:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a994d0
	sub_82A994D0(ctx, base);
	// stw r3,228(r1)
	REX_STORE_U32(ctx.r1.u32 + 228, ctx.r3.u32);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x8261cb60
	sub_8261CB60(ctx, base);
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
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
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
	// b 0x822ce1ec
	goto loc_822CE1EC;
loc_822CE1E8:
	// stw r18,228(r1)
	REX_STORE_U32(ctx.r1.u32 + 228, r18.u32);
loc_822CE1EC:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261e240
	sub_8261E240(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r5,r3,1
	ctx.r5.s64 = ctx.r3.s64 + 1;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x8261cb60
	sub_8261CB60(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82289d48
	sub_82289D48(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stb r11,232(r1)
	REX_STORE_U8(ctx.r1.u32 + 232, r11.u8);
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x8261cb60
	sub_8261CB60(ctx, base);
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
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261e240
	sub_8261E240(ctx, base);
	// addi r5,r3,1
	ctx.r5.s64 = ctx.r3.s64 + 1;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// bl 0x8261cb60
	sub_8261CB60(ctx, base);
	// lwz r11,216(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 216);
	// lwz r3,196(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x822ce298
	if (!cr6.lt) goto loc_822CE298;
	// addi r3,r1,196
	ctx.r3.s64 = ctx.r1.s64 + 196;
loc_822CE298:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a994d0
	sub_82A994D0(ctx, base);
	// stw r3,224(r1)
	REX_STORE_U32(ctx.r1.u32 + 224, ctx.r3.u32);
	// addi r5,r1,224
	ctx.r5.s64 = ctx.r1.s64 + 224;
	// lwz r4,4(r21)
	ctx.r4.u64 = REX_LOAD_U32(r21.u32 + 4);
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x822d1438
	sub_822D1438(ctx, base);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x822ce2d4
	if (cr6.eq) goto loc_822CE2D4;
	// lwz r23,0(r23)
	r23.u64 = REX_LOAD_U32(r23.u32 + 0);
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// cmplw cr6,r23,r11
	cr6.compare<uint32_t>(r23.u32, r11.u32, xer);
	// bne cr6,0x822ce358
	if (!cr6.eq) goto loc_822CE358;
	// mr r22,r18
	r22.u64 = r18.u64;
loc_822CE2D4:
	// addi r30,r27,12
	r30.s64 = r27.s64 + 12;
loc_822CE2D8:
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
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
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
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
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
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x822cde20
	sub_822CDE20(ctx, base);
	// clrlwi. r26,r22,24
	r26.u64 = r22.u32 & 0xFF;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// bne 0x822cdfbc
	if (!cr0.eq) goto loc_822CDFBC;
loc_822CE338:
	// lwz r11,8(r19)
	r11.u64 = REX_LOAD_U32(r19.u32 + 8);
	// addi r28,r20,400
	r28.s64 = r20.s64 + 400;
	// mr r29,r18
	r29.u64 = r18.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x822ce360
	if (!cr6.eq) goto loc_822CE360;
	// mr r31,r18
	r31.u64 = r18.u64;
	// addi r10,r19,12
	ctx.r10.s64 = r19.s64 + 12;
	// b 0x822ce370
	goto loc_822CE370;
loc_822CE358:
	// addi r30,r23,8
	r30.s64 = r23.s64 + 8;
	// b 0x822ce2d8
	goto loc_822CE2D8;
loc_822CE360:
	// lwz r11,4(r19)
	r11.u64 = REX_LOAD_U32(r19.u32 + 4);
	// li r31,1
	r31.s64 = 1;
	// lwz r29,0(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r10,r29,8
	ctx.r10.s64 = r29.s64 + 8;
loc_822CE370:
	// lwz r3,0(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x822ce3b4
	goto loc_822CE3B4;
loc_822CE378:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x822ce394
	if (cr6.eq) goto loc_822CE394;
	// lwz r29,0(r29)
	r29.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r11,4(r19)
	r11.u64 = REX_LOAD_U32(r19.u32 + 4);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// bne cr6,0x822ce3c4
	if (!cr6.eq) goto loc_822CE3C4;
	// mr r31,r18
	r31.u64 = r18.u64;
loc_822CE394:
	// addi r11,r19,12
	r11.s64 = r19.s64 + 12;
loc_822CE398:
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r30,0(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r11,8(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_822CE3B4:
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x822ce378
	if (!cr0.eq) goto loc_822CE378;
	// addi r1,r1,768
	ctx.r1.s64 = ctx.r1.s64 + 768;
	// b 0x82a90f40
	return;
loc_822CE3C4:
	// addi r11,r29,8
	r11.s64 = r29.s64 + 8;
	// b 0x822ce398
	goto loc_822CE398;
}

DEFINE_REX_FUNC(sub_8232F998) {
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
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r30,r11,11844
	r30.s64 = r11.s64 + 11844;
	// lwz r31,4(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// cmplw cr6,r11,r11
	cr6.compare<uint32_t>(r11.u32, r11.u32, xer);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bne cr6,0x8232fa34
	if (!cr6.eq) goto loc_8232FA34;
	// lwz r28,4(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r29,r28
	r29.u64 = r28.u64;
	// lbz r11,45(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 45);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x8232fa14
	if (!cr0.eq) goto loc_8232FA14;
loc_8232F9D8:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,8(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 8);
	// bl 0x82330ff8
	sub_82330FF8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r28,12
	ctx.r3.s64 = r28.s64 + 12;
	// lwz r29,0(r29)
	r29.u64 = REX_LOAD_U32(r29.u32 + 0);
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lbz r11,45(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 45);
	// mr r28,r29
	r28.u64 = r29.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8232f9d8
	if (cr0.eq) goto loc_8232F9D8;
	// lwz r31,4(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 4);
loc_8232FA14:
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r31,4(r31)
	REX_STORE_U32(r31.u32 + 4, r31.u32);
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
	// b 0x8232fa60
	goto loc_8232FA60;
loc_8232FA34:
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(r11.u32, r31.u32, xer);
	// beq cr6,0x8232fa64
	if (cr6.eq) goto loc_8232FA64;
loc_8232FA3C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r29,r11
	r29.u64 = r11.u64;
	// bl 0x8238e938
	sub_8238E938(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82330b18
	sub_82330B18(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(r11.u32, r31.u32, xer);
	// bne cr6,0x8232fa3c
	if (!cr6.eq) goto loc_8232FA3C;
loc_8232FA60:
	// lwz r31,4(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 4);
loc_8232FA64:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,4(r30)
	REX_STORE_U32(r30.u32 + 4, r11.u32);
	// stw r10,8(r30)
	REX_STORE_U32(r30.u32 + 8, ctx.r10.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8233BAF0) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r31,-31964
	r31.s64 = -2094792704;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// bl 0x8263f008
	sub_8263F008(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8233bb4c
	if (!cr0.eq) goto loc_8233BB4C;
	// li r31,-639
	r31.s64 = -639;
loc_8233BB24:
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
loc_8233BB4C:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8233bb60
	if (!cr6.lt) goto loc_8233BB60;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
loc_8233BB60:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a994d0
	sub_82A994D0(ctx, base);
	// lwz r11,9296(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x8263ee00
	sub_8263EE00(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8233bb8c
	if (!cr0.eq) goto loc_8233BB8C;
	// li r31,-638
	r31.s64 = -638;
	// b 0x8233bb24
	goto loc_8233BB24;
loc_8233BB8C:
	// li r31,0
	r31.s64 = 0;
	// b 0x8233bb24
	goto loc_8233BB24;
}

DEFINE_REX_FUNC(sub_82342CD0) {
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
	// li r31,0
	r31.s64 = 0;
	// lwz r3,9296(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9296);
	// bl 0x8263f3e8
	sub_8263F3E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82342d08
	if (!cr0.eq) goto loc_82342D08;
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x82342d38
	goto loc_82342D38;
loc_82342D08:
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82286038
	sub_82286038(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82342d1c
	if (cr0.eq) goto loc_82342D1C;
	// lwz r31,1356(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 1356);
loc_82342D1C:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,9296(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9296);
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
loc_82342D38:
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

DEFINE_REX_FUNC(sub_82351440) {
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
	// stwu r1,-576(r1)
	ea = -576 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	r29.s64 = 0;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r24,r6
	r24.u64 = ctx.r6.u64;
	// mr r23,r7
	r23.u64 = ctx.r7.u64;
	// bl 0x8251e4a0
	sub_8251E4A0(ctx, base);
	// lwz r28,80(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// bne cr6,0x82351480
	if (!cr6.eq) goto loc_82351480;
	// stw r29,0(r27)
	REX_STORE_U32(r27.u32 + 0, r29.u32);
	// b 0x82351990
	goto loc_82351990;
loc_82351480:
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8235149c
	if (cr0.eq) goto loc_8235149C;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// b 0x823514a0
	goto loc_823514A0;
loc_8235149C:
	// mr r25,r29
	r25.u64 = r29.u64;
loc_823514A0:
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823514bc
	if (cr0.eq) goto loc_823514BC;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x823514c0
	goto loc_823514C0;
loc_823514BC:
	// mr r30,r29
	r30.u64 = r29.u64;
loc_823514C0:
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823514dc
	if (cr0.eq) goto loc_823514DC;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// b 0x823514e0
	goto loc_823514E0;
loc_823514DC:
	// mr r26,r29
	r26.u64 = r29.u64;
loc_823514E0:
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823514fc
	if (cr0.eq) goto loc_823514FC;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// b 0x82351500
	goto loc_82351500;
loc_823514FC:
	// mr r22,r29
	r22.u64 = r29.u64;
loc_82351500:
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r31,-31964
	r31.s64 = -2094792704;
	// addi r5,r1,448
	ctx.r5.s64 = ctx.r1.s64 + 448;
	// li r4,966
	ctx.r4.s64 = 966;
	// lwz r3,9304(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9304);
	// stb r29,28(r3)
	REX_STORE_U8(ctx.r3.u32 + 28, r29.u8);
	// bl 0x82639238
	sub_82639238(ctx, base);
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r3,9304(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9304);
	// addi r5,r1,384
	ctx.r5.s64 = ctx.r1.s64 + 384;
	// li r4,7123
	ctx.r4.s64 = 7123;
	// stb r29,28(r3)
	REX_STORE_U8(ctx.r3.u32 + 28, r29.u8);
	// bl 0x82639238
	sub_82639238(ctx, base);
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823515f0
	if (cr0.eq) goto loc_823515F0;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r3,9304(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9304);
	// addi r5,r1,288
	ctx.r5.s64 = ctx.r1.s64 + 288;
	// li r4,3049
	ctx.r4.s64 = 3049;
	// stb r29,28(r3)
	REX_STORE_U8(ctx.r3.u32 + 28, r29.u8);
	// bl 0x82639238
	sub_82639238(ctx, base);
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// stw r11,0(r27)
	REX_STORE_U32(r27.u32 + 0, r11.u32);
	// stw r25,0(r24)
	REX_STORE_U32(r24.u32 + 0, r25.u32);
	// stw r30,0(r23)
	REX_STORE_U32(r23.u32 + 0, r30.u32);
	// beq cr6,0x823515c8
	if (cr6.eq) goto loc_823515C8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_823515C8:
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x823515e8
	if (cr6.eq) goto loc_823515E8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_823515E8:
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// b 0x82351964
	goto loc_82351964;
loc_823515F0:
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
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8235168c
	if (cr0.eq) goto loc_8235168C;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r3,9304(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9304);
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// li r4,7373
	ctx.r4.s64 = 7373;
	// stb r29,28(r3)
	REX_STORE_U8(ctx.r3.u32 + 28, r29.u8);
	// bl 0x82639238
	sub_82639238(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// stw r11,0(r27)
	REX_STORE_U32(r27.u32 + 0, r11.u32);
	// stw r25,0(r24)
	REX_STORE_U32(r24.u32 + 0, r25.u32);
	// stw r30,0(r23)
	REX_STORE_U32(r23.u32 + 0, r30.u32);
	// beq cr6,0x82351664
	if (cr6.eq) goto loc_82351664;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82351664:
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x82351684
	if (cr6.eq) goto loc_82351684;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82351684:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// b 0x82351964
	goto loc_82351964;
loc_8235168C:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823518e8
	if (cr0.eq) goto loc_823518E8;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// addi r4,r11,192
	ctx.r4.s64 = r11.s64 + 192;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r11,2
	r11.s64 = 2;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// stw r11,0(r27)
	REX_STORE_U32(r27.u32 + 0, r11.u32);
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82351720
	if (cr0.eq) goto loc_82351720;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r3,9304(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9304);
	// addi r5,r1,416
	ctx.r5.s64 = ctx.r1.s64 + 416;
	// li r4,7241
	ctx.r4.s64 = 7241;
	// stb r29,28(r3)
	REX_STORE_U8(ctx.r3.u32 + 28, r29.u8);
	// bl 0x82639238
	sub_82639238(ctx, base);
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// b 0x823518c8
	goto loc_823518C8;
loc_82351720:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8235176c
	if (cr0.eq) goto loc_8235176C;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r3,9304(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9304);
	// addi r5,r1,224
	ctx.r5.s64 = ctx.r1.s64 + 224;
	// li r4,6586
	ctx.r4.s64 = 6586;
	// stb r29,28(r3)
	REX_STORE_U8(ctx.r3.u32 + 28, r29.u8);
	// bl 0x82639238
	sub_82639238(ctx, base);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// b 0x823518c8
	goto loc_823518C8;
loc_8235176C:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823517b8
	if (cr0.eq) goto loc_823517B8;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r3,9304(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9304);
	// addi r5,r1,352
	ctx.r5.s64 = ctx.r1.s64 + 352;
	// li r4,6588
	ctx.r4.s64 = 6588;
	// stb r29,28(r3)
	REX_STORE_U8(ctx.r3.u32 + 28, r29.u8);
	// bl 0x82639238
	sub_82639238(ctx, base);
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// b 0x823518c8
	goto loc_823518C8;
loc_823517B8:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82351804
	if (cr0.eq) goto loc_82351804;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r3,9304(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9304);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,7167
	ctx.r4.s64 = 7167;
	// stb r29,28(r3)
	REX_STORE_U8(ctx.r3.u32 + 28, r29.u8);
	// bl 0x82639238
	sub_82639238(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// b 0x823518c8
	goto loc_823518C8;
loc_82351804:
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
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82351850
	if (cr0.eq) goto loc_82351850;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r3,9304(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9304);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,3050
	ctx.r4.s64 = 3050;
	// stb r29,28(r3)
	REX_STORE_U8(ctx.r3.u32 + 28, r29.u8);
	// bl 0x82639238
	sub_82639238(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// b 0x823518c8
	goto loc_823518C8;
loc_82351850:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8235189c
	if (cr0.eq) goto loc_8235189C;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r3,9304(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9304);
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// li r4,3051
	ctx.r4.s64 = 3051;
	// stb r29,28(r3)
	REX_STORE_U8(ctx.r3.u32 + 28, r29.u8);
	// bl 0x82639238
	sub_82639238(ctx, base);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// b 0x823518c8
	goto loc_823518C8;
loc_8235189C:
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r3,9304(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9304);
	// addi r5,r1,256
	ctx.r5.s64 = ctx.r1.s64 + 256;
	// li r4,3052
	ctx.r4.s64 = 3052;
	// stb r29,28(r3)
	REX_STORE_U8(ctx.r3.u32 + 28, r29.u8);
	// bl 0x82639238
	sub_82639238(ctx, base);
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
loc_823518C8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stw r25,0(r24)
	REX_STORE_U32(r24.u32 + 0, r25.u32);
	// stw r30,0(r23)
	REX_STORE_U32(r23.u32 + 0, r30.u32);
	// stw r26,4(r24)
	REX_STORE_U32(r24.u32 + 4, r26.u32);
	// stw r22,4(r23)
	REX_STORE_U32(r23.u32 + 4, r22.u32);
	// b 0x82351970
	goto loc_82351970;
loc_823518E8:
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r3,9304(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9304);
	// addi r5,r1,320
	ctx.r5.s64 = ctx.r1.s64 + 320;
	// li r4,3052
	ctx.r4.s64 = 3052;
	// stb r29,28(r3)
	REX_STORE_U8(ctx.r3.u32 + 28, r29.u8);
	// bl 0x82639238
	sub_82639238(ctx, base);
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// stw r11,0(r27)
	REX_STORE_U32(r27.u32 + 0, r11.u32);
	// stw r25,0(r24)
	REX_STORE_U32(r24.u32 + 0, r25.u32);
	// stw r30,0(r23)
	REX_STORE_U32(r23.u32 + 0, r30.u32);
	// beq cr6,0x82351940
	if (cr6.eq) goto loc_82351940;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82351940:
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x82351960
	if (cr6.eq) goto loc_82351960;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82351960:
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
loc_82351964:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82351970:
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
loc_82351990:
	// addi r1,r1,576
	ctx.r1.s64 = ctx.r1.s64 + 576;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_82399AE0) {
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
	// lwz r5,8(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// beq cr6,0x82399b88
	if (cr6.eq) goto loc_82399B88;
	// lwz r8,0(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
loc_82399B0C:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// beq cr6,0x82399b24
	if (cr6.eq) goto loc_82399B24;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// bne cr6,0x82399b0c
	if (!cr6.eq) goto loc_82399B0C;
loc_82399B24:
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// beq cr6,0x82399b88
	if (cr6.eq) goto loc_82399B88;
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// b 0x82399b50
	goto loc_82399B50;
loc_82399B34:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x82399b4c
	if (cr6.eq) goto loc_82399B4C;
	// mr r7,r11
	ctx.r7.u64 = r11.u64;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r9,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r9.u32);
loc_82399B4C:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
loc_82399B50:
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// bne cr6,0x82399b34
	if (!cr6.eq) goto loc_82399B34;
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// beq cr6,0x82399b88
	if (cr6.eq) goto loc_82399B88;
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
	// ble 0x82399b84
	if (!cr0.gt) goto loc_82399B84;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
loc_82399B84:
	// stw r31,8(r30)
	REX_STORE_U32(r30.u32 + 8, r31.u32);
loc_82399B88:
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

DEFINE_REX_FUNC(sub_823AA978) {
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
	// lis r30,-31964
	r30.s64 = -2094792704;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r11,9308(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 9308);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823aaacc
	if (cr6.eq) goto loc_823AAACC;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r31,10
	r31.s64 = 10;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x823aa9c8
	if (cr6.eq) goto loc_823AA9C8;
	// lwz r4,96(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 96);
	// b 0x823aa9cc
	goto loc_823AA9CC;
loc_823AA9C8:
	// li r4,-1
	ctx.r4.s64 = -1;
loc_823AA9CC:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x823bda20
	sub_823BDA20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x823aa9e0
	if (cr0.eq) goto loc_823AA9E0;
	// li r31,4
	r31.s64 = 4;
loc_823AA9E0:
	// clrlwi. r31,r31,16
	r31.u64 = r31.u32 & 0xFFFF;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x823aaa9c
	if (cr0.eq) goto loc_823AAA9C;
	// lis r5,16483
	ctx.r5.s64 = 1080229888;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// ori r5,r5,16830
	ctx.r5.u64 = ctx.r5.u64 | 16830;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x8263fd30
	sub_8263FD30(ctx, base);
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x823aaa3c
	if (cr6.eq) goto loc_823AAA3C;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82624550
	sub_82624550(ctx, base);
	// lbz r11,0(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823aaa28
	if (!cr0.eq) goto loc_823AAA28;
	// bl 0x82624828
	sub_82624828(ctx, base);
loc_823AAA28:
	// addi r4,r31,8
	ctx.r4.s64 = r31.s64 + 8;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r3,r1,168
	ctx.r3.s64 = ctx.r1.s64 + 168;
	// b 0x823aaa90
	goto loc_823AAA90;
loc_823AAA3C:
	// lwz r11,9308(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 9308);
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
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// ori r5,r5,41318
	ctx.r5.u64 = ctx.r5.u64 | 41318;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,-31988
	ctx.r4.s64 = r11.s64 + -31988;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261cf38
	sub_8261CF38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
loc_823AAA90:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_823AAA9C:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r29,1556
	ctx.r3.s64 = r29.s64 + 1556;
	// bl 0x82624710
	sub_82624710(ctx, base);
	// lwz r11,1544(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 1544);
	// addi r3,r29,1544
	ctx.r3.s64 = r29.s64 + 1544;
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
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_823AAACC:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_823BEFE8) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// li r29,0
	r29.s64 = 0;
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x823bf094
	if (cr0.eq) goto loc_823BF094;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,2580
	ctx.r3.s64 = r31.s64 + 2580;
	// bl 0x824f4858
	sub_824F4858(ctx, base);
	// lwz r11,2320(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2320);
	// lfs f31,36(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 36);
	f31.f64 = double(temp.f32);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// lbz r28,64(r10)
	r28.u64 = REX_LOAD_U8(ctx.r10.u32 + 64);
	// cmplwi r28,0
	cr0.compare<uint32_t>(r28.u32, 0, xer);
	// beq 0x823bf048
	if (cr0.eq) goto loc_823BF048;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x82530b58
	sub_82530B58(ctx, base);
loc_823BF048:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r29,468(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 468);
	// lwz r11,156(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 156);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r7,r31,304
	ctx.r7.s64 = r31.s64 + 304;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f31.f64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r27,2580
	ctx.r3.s64 = r27.s64 + 2580;
	// mr r10,r25
	ctx.r10.u64 = r25.u64;
	// bl 0x824f4a88
	sub_824F4A88(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x823bf094
	if (cr6.eq) goto loc_823BF094;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823c29b8
	sub_823C29B8(ctx, base);
loc_823BF094:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_823C5F88) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-56
	ctx.r3.s64 = ctx.r3.s64 + -56;
	// b 0x823a1dd8
	sub_823A1DD8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823C6088) {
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
	// lwz r11,2784(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 2784);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,52(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 52);
	// lwz r11,160(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 160);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x823c60b8
	if (!cr6.gt) goto loc_823C60B8;
loc_823C60B0:
	// li r11,1
	r11.s64 = 1;
	// b 0x823c60dc
	goto loc_823C60DC;
loc_823C60B8:
	// lwz r3,2768(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2768);
	// bl 0x823c6440
	sub_823C6440(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bgt 0x823c60b0
	if (cr0.gt) goto loc_823C60B0;
	// lwz r3,2784(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2784);
	// bl 0x823c6440
	sub_823C6440(ctx, base);
	// neg r11,r3
	r11.s64 = static_cast<int64_t>(-ctx.r3.u64);
	// andc r11,r11,r3
	r11.u64 = r11.u64 & ~ctx.r3.u64;
	// rlwinm r11,r11,1,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1;
loc_823C60DC:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x823c6110
	if (cr0.eq) goto loc_823C6110;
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
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x823c6110
	if (!cr6.eq) goto loc_823C6110;
	// lbz r11,191(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 191);
	// rlwinm. r11,r11,0,27,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// bne 0x823c6114
	if (!cr0.eq) goto loc_823C6114;
loc_823C6110:
	// li r11,0
	r11.s64 = 0;
loc_823C6114:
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

DEFINE_REX_FUNC(sub_823CC508) {
	REX_FUNC_PROLOGUE();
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x823d0e60
	sub_823D0E60(ctx, base);
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r11,0
	r11.s64 = 0;
	// beq 0x823cc568
	if (cr0.eq) goto loc_823CC568;
	// lis r9,-32234
	ctx.r9.s64 = -2112487424;
	// stw r11,16(r10)
	REX_STORE_U32(ctx.r10.u32 + 16, r11.u32);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// stw r11,20(r10)
	REX_STORE_U32(ctx.r10.u32 + 20, r11.u32);
	// lfs f0,-3140(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -3140);
	f0.f64 = double(temp.f32);
	// stfs f0,8(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// b 0x823cc56c
	goto loc_823CC56C;
loc_823CC568:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
loc_823CC56C:
	// stw r30,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r30.u32);
	// addi r3,r31,368
	ctx.r3.s64 = r31.s64 + 368;
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// stfs f31,8(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// stw r11,16(r10)
	REX_STORE_U32(ctx.r10.u32 + 16, r11.u32);
	// lwz r9,372(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 372);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// beq cr6,0x823cc5a0
	if (cr6.eq) goto loc_823CC5A0;
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// subf r11,r9,r11
	r11.u64 = r11.u64 - ctx.r9.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
loc_823CC5A0:
	// lwz r4,8(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// subf r9,r9,r4
	ctx.r9.u64 = ctx.r4.u64 - ctx.r9.u64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// bge cr6,0x823cc5c4
	if (!cr6.lt) goto loc_823CC5C4;
	// addi r11,r4,4
	r11.s64 = ctx.r4.s64 + 4;
	// stw r10,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// b 0x823cc5d0
	goto loc_823CC5D0;
loc_823CC5C4:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8226d6a8
	sub_8226D6A8(ctx, base);
loc_823CC5D0:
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

DEFINE_REX_FUNC(sub_823F0770) {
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
	// lhz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r3.u32 + 12);
	// clrlwi r11,r4,16
	r11.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// beq cr6,0x823f07b0
	if (cr6.eq) goto loc_823F07B0;
	// sth r4,12(r3)
	REX_STORE_U16(ctx.r3.u32 + 12, ctx.r4.u16);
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
loc_823F07B0:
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

DEFINE_REX_FUNC(sub_823F2188) {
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
	// beq 0x823f21d4
	if (cr0.eq) goto loc_823F21D4;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// addi r9,r11,-12908
	ctx.r9.s64 = r11.s64 + -12908;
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
	// b 0x823f21d8
	goto loc_823F21D8;
loc_823F21D4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823F21D8:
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

DEFINE_REX_FUNC(sub_823FB108) {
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
	// li r11,0
	r11.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8251e4a0
	sub_8251E4A0(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823fb154
	if (cr6.eq) goto loc_823FB154;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 72);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x823fb158
	goto loc_823FB158;
loc_823FB154:
	// li r4,0
	ctx.r4.s64 = 0;
loc_823FB158:
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// addi r3,r31,108
	ctx.r3.s64 = r31.s64 + 108;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823fb2f8
	sub_823FB2F8(ctx, base);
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

DEFINE_REX_FUNC(sub_82402090) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-24
	ctx.r3.s64 = ctx.r3.s64 + -24;
	// b 0x82401dd8
	sub_82401DD8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82402420) {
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
	// beq 0x8240246c
	if (cr0.eq) goto loc_8240246C;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r9,r11,-4956
	ctx.r9.s64 = r11.s64 + -4956;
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
	// b 0x82402470
	goto loc_82402470;
loc_8240246C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82402470:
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

DEFINE_REX_FUNC(sub_82409708) {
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
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r10,25
	ctx.r10.s64 = 25;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r11,280(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 280);
	// lwz r31,100(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 100);
	// bl 0x8269f830
	sub_8269F830(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8269f998
	sub_8269F998(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82409750
	if (!cr0.eq) goto loc_82409750;
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,84(r31)
	REX_STORE_U32(r31.u32 + 84, r11.u32);
loc_82409750:
	// li r3,1
	ctx.r3.s64 = 1;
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

DEFINE_REX_FUNC(sub_8240F758) {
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r11,-3444
	r11.s64 = r11.s64 + -3444;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// beq 0x8240f784
	if (cr0.eq) goto loc_8240F784;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8240F784:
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

DEFINE_REX_FUNC(sub_82410A58) {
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
	// addi r31,r11,2480
	r31.s64 = r11.s64 + 2480;
	// lwz r11,2476(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 2476);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82410aa4
	if (!cr0.eq) goto loc_82410AA4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// stw r11,2476(r10)
	REX_STORE_U32(ctx.r10.u32 + 2476, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r9,-3972
	ctx.r4.s64 = ctx.r9.s64 + -3972;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-12776
	ctx.r3.s64 = r11.s64 + -12776;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
loc_82410AA4:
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

DEFINE_REX_FUNC(sub_824169F0) {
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
	// beq 0x82416a2c
	if (cr0.eq) goto loc_82416A2C;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r9,r11,-1296
	ctx.r9.s64 = r11.s64 + -1296;
	// lwz r11,9040(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 9040);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,9040(r10)
	REX_STORE_U32(ctx.r10.u32 + 9040, r11.u32);
	// b 0x82416a30
	goto loc_82416A30;
loc_82416A2C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82416A30:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8241A780) {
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
	// beq 0x8241a7c4
	if (cr0.eq) goto loc_8241A7C4;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// li r11,0
	r11.s64 = 0;
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// addi r9,r9,160
	ctx.r9.s64 = ctx.r9.s64 + 160;
	// lwz r11,9040(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 9040);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,9040(r10)
	REX_STORE_U32(ctx.r10.u32 + 9040, r11.u32);
	// b 0x8241a7c8
	goto loc_8241A7C8;
loc_8241A7C4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8241A7C8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82422038) {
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,4068
	ctx.r4.s64 = r11.s64 + 4068;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,4092
	ctx.r4.s64 = r11.s64 + 4092;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,6
	ctx.r6.s64 = 6;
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
	// lis r11,-32232
	r11.s64 = -2112356352;
	// lis r8,-32231
	ctx.r8.s64 = -2112290816;
	// addi r11,r11,32592
	r11.s64 = r11.s64 + 32592;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// stw r11,196(r31)
	REX_STORE_U32(r31.u32 + 196, r11.u32);
	// addi r10,r10,4108
	ctx.r10.s64 = ctx.r10.s64 + 4108;
	// addi r9,r9,4140
	ctx.r9.s64 = ctx.r9.s64 + 4140;
	// addi r11,r8,4152
	r11.s64 = ctx.r8.s64 + 4152;
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// lis r7,-32231
	ctx.r7.s64 = -2112290816;
	// stw r9,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r9.u32);
	// lis r6,-32231
	ctx.r6.s64 = -2112290816;
	// stw r11,28(r31)
	REX_STORE_U32(r31.u32 + 28, r11.u32);
	// addi r10,r7,4244
	ctx.r10.s64 = ctx.r7.s64 + 4244;
	// addi r9,r6,4260
	ctx.r9.s64 = ctx.r6.s64 + 4260;
	// li r11,0
	r11.s64 = 0;
	// stw r10,32(r31)
	REX_STORE_U32(r31.u32 + 32, ctx.r10.u32);
	// stw r9,196(r31)
	REX_STORE_U32(r31.u32 + 196, ctx.r9.u32);
	// addi r30,r31,196
	r30.s64 = r31.s64 + 196;
	// stb r11,200(r31)
	REX_STORE_U8(r31.u32 + 200, r11.u8);
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,684(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 684);
	// bl 0x822b4448
	sub_822B4448(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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

DEFINE_REX_FUNC(sub_8242DAA0) {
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
	// lis r31,-31954
	r31.s64 = -2094137344;
	// lwz r11,8396(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8396);
	// lbz r11,640(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 640);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8242dae8
	if (cr0.eq) goto loc_8242DAE8;
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// bl 0x826cb7a8
	sub_826CB7A8(ctx, base);
	// lbz r11,304(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 304);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x8242dae8
	if (!cr0.eq) goto loc_8242DAE8;
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// bl 0x826cb7a8
	sub_826CB7A8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82713258
	sub_82713258(ctx, base);
loc_8242DAE8:
	// lwz r11,8396(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8396);
	// lbz r11,640(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 640);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x8242db18
	if (!cr0.eq) goto loc_8242DB18;
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// bl 0x826cb7a8
	sub_826CB7A8(ctx, base);
	// lbz r11,304(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 304);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8242db18
	if (cr0.eq) goto loc_8242DB18;
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// bl 0x826cb7a8
	sub_826CB7A8(ctx, base);
	// bl 0x82713380
	sub_82713380(ctx, base);
loc_8242DB18:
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

DEFINE_REX_FUNC(sub_82437B70) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// b 0x82433ed0
	sub_82433ED0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82437BE0) {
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
	// li r11,0
	r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,292(r3)
	REX_STORE_U32(ctx.r3.u32 + 292, r11.u32);
	// addi r3,r3,240
	ctx.r3.s64 = ctx.r3.s64 + 240;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,288(r31)
	REX_STORE_U32(r31.u32 + 288, r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,276(r31)
	REX_STORE_U32(r31.u32 + 276, r11.u32);
	// stw r11,68(r31)
	REX_STORE_U32(r31.u32 + 68, r11.u32);
	// stw r11,64(r31)
	REX_STORE_U32(r31.u32 + 64, r11.u32);
	// stw r11,60(r31)
	REX_STORE_U32(r31.u32 + 60, r11.u32);
	// stw r10,272(r31)
	REX_STORE_U32(r31.u32 + 272, ctx.r10.u32);
	// stw r11,280(r31)
	REX_STORE_U32(r31.u32 + 280, r11.u32);
	// stb r11,271(r31)
	REX_STORE_U8(r31.u32 + 271, r11.u8);
	// stb r11,270(r31)
	REX_STORE_U8(r31.u32 + 270, r11.u8);
	// stb r11,269(r31)
	REX_STORE_U8(r31.u32 + 269, r11.u8);
	// stb r11,268(r31)
	REX_STORE_U8(r31.u32 + 268, r11.u8);
	// stb r11,56(r31)
	REX_STORE_U8(r31.u32 + 56, r11.u8);
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r31,212
	ctx.r3.s64 = r31.s64 + 212;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r31,184
	ctx.r3.s64 = r31.s64 + 184;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r31,156
	ctx.r3.s64 = r31.s64 + 156;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r31,128
	ctx.r3.s64 = r31.s64 + 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r31,100
	ctx.r3.s64 = r31.s64 + 100;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r31,72
	ctx.r3.s64 = r31.s64 + 72;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r31,28
	ctx.r3.s64 = r31.s64 + 28;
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

DEFINE_REX_FUNC(sub_82447C88) {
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
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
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

DEFINE_REX_FUNC(sub_8244AC48) {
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
	// lwz r11,412(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 412);
	// lwz r10,416(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 416);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplwi cr6,r10,27
	cr6.compare<uint32_t>(ctx.r10.u32, 27, xer);
	// ble cr6,0x8244ac90
	if (!cr6.gt) goto loc_8244AC90;
	// lwz r10,108(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 108);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8244ac90
	if (cr6.eq) goto loc_8244AC90;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8244ac98
	goto loc_8244AC98;
loc_8244AC90:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lfs f1,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	ctx.f1.f64 = double(temp.f32);
loc_8244AC98:
	// fctiwz f0,f1
	ctx.fpscr.disableFlushMode();
	f0.s64 = rex::ppc::fctiwz(ctx.f1.f64);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82451AA0) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82451b18
	if (cr6.eq) goto loc_82451B18;
	// lwz r4,116(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 116);
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// beq cr6,0x82451b18
	if (cr6.eq) goto loc_82451B18;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lbz r5,5(r31)
	ctx.r5.u64 = REX_LOAD_U8(r31.u32 + 5);
	// lwz r11,68(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 68);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,-1
	r11.s64 = -1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,116(r30)
	REX_STORE_U32(r30.u32 + 116, r11.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq 0x82451b18
	if (cr0.eq) goto loc_82451B18;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82451bd8
	sub_82451BD8(ctx, base);
loc_82451B18:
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

DEFINE_REX_FUNC(sub_82457BF0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// stfs f1,36(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82458058) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82454520
	sub_82454520(ctx, base);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 28);
	// li r29,0
	r29.s64 = 0;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// beq cr6,0x824580a4
	if (cr6.eq) goto loc_824580A4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// bl 0x822a6898
	sub_822A6898(ctx, base);
	// stw r29,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r29.u32);
loc_824580A4:
	// stw r29,1416(r30)
	REX_STORE_U32(r30.u32 + 1416, r29.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8245C310) {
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
	// bl 0x8245c348
	sub_8245C348(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,92(r31)
	REX_STORE_U8(r31.u32 + 92, r11.u8);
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

DEFINE_REX_FUNC(sub_8245F110) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8239b4c8
	sub_8239B4C8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,12400
	ctx.r5.s64 = 12400;
	// bl 0x82462c10
	sub_82462C10(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8245f158
	if (cr6.eq) goto loc_8245F158;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// li r11,1
	r11.s64 = 1;
	// bne cr6,0x8245f15c
	if (!cr6.eq) goto loc_8245F15C;
loc_8245F158:
	// li r11,0
	r11.s64 = 0;
loc_8245F15C:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8245f170
	if (cr0.eq) goto loc_8245F170;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwzx r3,r11,r10
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// b 0x8245f174
	goto loc_8245F174;
loc_8245F170:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8245F174:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82465638) {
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
	// li r31,4
	r31.s64 = 4;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// li r4,16631
	ctx.r4.s64 = 16631;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16632
	ctx.r4.s64 = 16632;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16633
	ctx.r4.s64 = 16633;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16634
	ctx.r4.s64 = 16634;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16635
	ctx.r4.s64 = 16635;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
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

DEFINE_REX_FUNC(sub_8246CB28) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x8246ccbc
	if (cr6.eq) goto loc_8246CCBC;
	// lwz r28,4(r4)
	r28.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// li r31,-1
	r31.s64 = -1;
	// lwz r29,16(r5)
	r29.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x8246cb84
	if (cr6.eq) goto loc_8246CB84;
	// lwz r11,16(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8246cb84
	if (cr6.eq) goto loc_8246CB84;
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
	// beq 0x8246cb84
	if (cr0.eq) goto loc_8246CB84;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r31,0(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_8246CB84:
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246cb9c
	if (cr0.eq) goto loc_8246CB9C;
	// bl 0x823d1f30
	sub_823D1F30(ctx, base);
	// b 0x8246cba0
	goto loc_8246CBA0;
loc_8246CB9C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8246CBA0:
	// li r11,36
	r11.s64 = 36;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// stw r11,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r29,36(r11)
	REX_STORE_U32(r11.u32 + 36, r29.u32);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x8251fdb0
	sub_8251FDB0(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8251fdb0
	sub_8251FDB0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lbz r5,2(r30)
	ctx.r5.u64 = REX_LOAD_U8(r30.u32 + 2);
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r5,76(r26)
	ctx.r5.u64 = REX_LOAD_U32(r26.u32 + 76);
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// lbz r11,2(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 2);
	// cmplwi cr6,r11,25
	cr6.compare<uint32_t>(r11.u32, 25, xer);
	// bne cr6,0x8246cc3c
	if (!cr6.eq) goto loc_8246CC3C;
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8246cc2c
	if (cr6.eq) goto loc_8246CC2C;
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
	// beq 0x8246cc2c
	if (cr0.eq) goto loc_8246CC2C;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x8246cc30
	goto loc_8246CC30;
loc_8246CC2C:
	// li r5,0
	ctx.r5.s64 = 0;
loc_8246CC30:
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
loc_8246CC3C:
	// lwz r11,76(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 76);
	// cmpwi cr6,r11,-9
	cr6.compare<int32_t>(r11.s32, -9, xer);
	// bne cr6,0x8246cc78
	if (!cr6.eq) goto loc_8246CC78;
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246cc78
	if (cr0.eq) goto loc_8246CC78;
	// bl 0x823b5160
	sub_823B5160(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x8251fdb0
	sub_8251FDB0(ctx, base);
loc_8246CC78:
	// lwz r11,72(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 72);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x8246cc94
	if (!cr6.eq) goto loc_8246CC94;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x823cf9f0
	sub_823CF9F0(ctx, base);
	// b 0x8246ccbc
	goto loc_8246CCBC;
loc_8246CC94:
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r6,16(r27)
	ctx.r6.u64 = REX_LOAD_U32(r27.u32 + 16);
	// li r8,10
	ctx.r8.s64 = 10;
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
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
loc_8246CCBC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82485CA0) {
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
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 28);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82485cf8
	if (cr6.eq) goto loc_82485CF8;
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
	// beq 0x82485cf8
	if (cr0.eq) goto loc_82485CF8;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82485cfc
	goto loc_82485CFC;
loc_82485CF8:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82485CFC:
	// bl 0x822860d8
	sub_822860D8(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82485e78
	if (cr6.eq) goto loc_82485E78;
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
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82485e78
	if (cr6.eq) goto loc_82485E78;
	// addi r3,r31,116
	ctx.r3.s64 = r31.s64 + 116;
	// bl 0x825231c8
	sub_825231C8(ctx, base);
	// rlwinm. r11,r3,0,29,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82485d40
	if (cr0.eq) goto loc_82485D40;
	// li r3,-8
	ctx.r3.s64 = -8;
	// b 0x82485e7c
	goto loc_82485E7C;
loc_82485D40:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82485e70
	if (cr6.eq) goto loc_82485E70;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,288(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 288);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82485e70
	if (!cr0.gt) goto loc_82485E70;
	// lwz r11,28(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 28);
	// li r29,1
	r29.s64 = 1;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82485d9c
	if (cr6.eq) goto loc_82485D9C;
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
	// ble cr6,0x82485d9c
	if (!cr6.gt) goto loc_82485D9C;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r30,8(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 8);
	// b 0x82485da0
	goto loc_82485DA0;
loc_82485D9C:
	// li r30,0
	r30.s64 = 0;
loc_82485DA0:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bne cr6,0x82485e3c
	if (!cr6.eq) goto loc_82485E3C;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82485dc0
	if (cr0.eq) goto loc_82485DC0;
	// bl 0x823d1f30
	sub_823D1F30(ctx, base);
	// b 0x82485dc4
	goto loc_82485DC4;
loc_82485DC0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82485DC4:
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// li r10,35
	ctx.r10.s64 = 35;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,36(r3)
	REX_STORE_U32(ctx.r3.u32 + 36, r11.u32);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,32(r11)
	REX_STORE_U32(r11.u32 + 32, ctx.r10.u32);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r5,16(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 16);
	// bl 0x8251fdb0
	sub_8251FDB0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r5,16(r28)
	ctx.r5.u64 = REX_LOAD_U32(r28.u32 + 16);
	// bl 0x8251fdb0
	sub_8251FDB0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823cf9f0
	sub_823CF9F0(ctx, base);
	// lwz r11,632(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 632);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r29,r11,27,31,31
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// b 0x82485e4c
	goto loc_82485E4C;
loc_82485E3C:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,2624
	ctx.r3.s64 = r31.s64 + 2624;
	// bl 0x823cd9d8
	sub_823CD9D8(ctx, base);
	// stw r30,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r30.u32);
loc_82485E4C:
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82485e68
	if (cr0.eq) goto loc_82485E68;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8248e568
	sub_8248E568(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82485e7c
	goto loc_82485E7C;
loc_82485E68:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82485e7c
	goto loc_82485E7C;
loc_82485E70:
	// li r3,-7
	ctx.r3.s64 = -7;
	// b 0x82485e7c
	goto loc_82485E7C;
loc_82485E78:
	// li r3,-3
	ctx.r3.s64 = -3;
loc_82485E7C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_824A1A10) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// std r4,208(r1)
	REX_STORE_U64(ctx.r1.u32 + 208, ctx.r4.u64);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// std r5,216(r1)
	REX_STORE_U64(ctx.r1.u32 + 216, ctx.r5.u64);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lfs f3,216(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 216);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,212(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 212);
	ctx.f2.f64 = double(temp.f32);
	// lis r11,-32232
	r11.s64 = -2112356352;
	// lfs f1,208(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 208);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stfd f3,48(r1)
	REX_STORE_U64(ctx.r1.u32 + 48, ctx.f3.u64);
	// ld r7,48(r1)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r1.u32 + 48);
	// stfd f2,40(r1)
	REX_STORE_U64(ctx.r1.u32 + 40, ctx.f2.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r1.u32 + 40);
	// stfd f1,32(r1)
	REX_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r1.u32 + 32);
	// addi r4,r11,26268
	ctx.r4.s64 = r11.s64 + 26268;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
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
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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

DEFINE_REX_FUNC(sub_824A6EF8) {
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
	// beq 0x824a6f30
	if (cr0.eq) goto loc_824A6F30;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// extsh r4,r31
	ctx.r4.s64 = r31.s16;
	// lwz r11,292(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 292);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_824A6F30:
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

DEFINE_REX_FUNC(sub_824A91A0) {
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
	// li r31,0
	r31.s64 = 0;
	// bl 0x82285e58
	sub_82285E58(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824a91c4
	if (cr0.eq) goto loc_824A91C4;
	// lwz r31,932(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 932);
loc_824A91C4:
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

DEFINE_REX_FUNC(sub_824ABFA8) {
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
	// bl 0x822860d8
	sub_822860D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824ac074
	if (cr0.eq) goto loc_824AC074;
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
	// beq 0x824ac074
	if (cr0.eq) goto loc_824AC074;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824abff4
	if (cr6.eq) goto loc_824ABFF4;
	// lwz r29,92(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x824abff8
	goto loc_824ABFF8;
loc_824ABFF4:
	// li r29,0
	r29.s64 = 0;
loc_824ABFF8:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x824ac074
	if (cr6.eq) goto loc_824AC074;
	// lwz r11,592(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 592);
	// addi r31,r29,584
	r31.s64 = r29.s64 + 584;
	// lwz r10,588(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 588);
	// li r27,0
	r27.s64 = 0;
	// li r28,0
	r28.s64 = 0;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824ac06c
	if (cr0.eq) goto loc_824AC06C;
	// li r30,0
	r30.s64 = 0;
loc_824AC024:
	// lwz r11,588(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 588);
	// lwzx r3,r11,r30
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824ac044
	if (cr0.eq) goto loc_824AC044;
	// bl 0x823be998
	sub_823BE998(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x824ac068
	if (!cr0.eq) goto loc_824AC068;
loc_824AC044:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// blt cr6,0x824ac024
	if (cr6.lt) goto loc_824AC024;
	// b 0x824ac06c
	goto loc_824AC06C;
loc_824AC068:
	// li r27,1
	r27.s64 = 1;
loc_824AC06C:
	// clrlwi r3,r27,24
	ctx.r3.u64 = r27.u32 & 0xFF;
	// b 0x824ac078
	goto loc_824AC078;
loc_824AC074:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824AC078:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_824B4900) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x822860d8
	sub_822860D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824b4990
	if (cr0.eq) goto loc_824B4990;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x824b4990
	if (cr0.eq) goto loc_824B4990;
	// lbz r11,1628(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 1628);
	// addic r10,r30,-1
	xer.ca = r30.u32 > 0;
	ctx.r10.s64 = r30.s64 + -1;
	// rlwinm. r11,r11,0,0,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFF80;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// subfe r29,r10,r30
	temp.u8 = (~ctx.r10.u32 + r30.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r30.u32 + xer.ca < xer.ca);
	r29.u64 = ~ctx.r10.u64 + r30.u64 + xer.ca;
	xer.ca = temp.u8;
	// beq 0x824b4984
	if (cr0.eq) goto loc_824B4984;
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x824b4984
	if (!cr0.eq) goto loc_824B4984;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823aa650
	sub_823AA650(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824b4984
	if (cr0.eq) goto loc_824B4984;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823aa650
	sub_823AA650(ctx, base);
	// lwz r28,352(r3)
	r28.u64 = REX_LOAD_U32(ctx.r3.u32 + 352);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x8234abe0
	sub_8234ABE0(ctx, base);
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// bne cr6,0x824b4984
	if (!cr6.eq) goto loc_824B4984;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8234ab78
	sub_8234AB78(ctx, base);
loc_824B4984:
	// lbz r11,1628(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 1628);
	// rlwimi r11,r29,7,17,24
	r11.u64 = (__builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 7) & 0x7F80) | (r11.u64 & 0xFFFFFFFFFFFF807F);
	// stb r11,1628(r31)
	REX_STORE_U8(r31.u32 + 1628, r11.u8);
loc_824B4990:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_824C23C0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// bl 0x82a90f1c
	// stfd f29,-56(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -56, f29.u64);
	// stfd f30,-48(r1)
	REX_STORE_U64(ctx.r1.u32 + -48, f30.u64);
	// stfd f31,-40(r1)
	REX_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,548(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 548);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r10,544(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 544);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// rlwinm r11,r11,0,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(r11.s32, 12, xer);
	// beq cr6,0x824c2418
	if (cr6.eq) goto loc_824C2418;
	// lfs f0,176(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 176);
	f0.f64 = double(temp.f32);
	// lfs f13,180(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 180);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,184(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 184);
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
	// b 0x824c24a4
	goto loc_824C24A4;
loc_824C2418:
	// lwz r29,544(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 544);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// lwz r3,8(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 8);
	// bl 0x824bda00
	sub_824BDA00(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// lwz r3,4(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 4);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x824bda00
	sub_824BDA00(ctx, base);
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	f29.f64 = ctx.f1.f64;
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x824bda00
	sub_824BDA00(ctx, base);
	// stfs f1,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stfs f29,84(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r4,r31,576
	ctx.r4.s64 = r31.s64 + 576;
	// stfs f30,88(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x826252b8
	sub_826252B8(ctx, base);
	// li r11,560
	r11.s64 = 560;
	// lvx128 v63,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r31,192
	ctx.r4.s64 = r31.s64 + 192;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lvx128 v62,r31,r11
	ea = (r31.u32 + r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v63,v63,v62
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v63.f32, simde_mm_add_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bl 0x826252b8
	sub_826252B8(ctx, base);
	// li r10,176
	ctx.r10.s64 = 176;
	// lvx128 v63,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lvx128 v62,r31,r10
	ea = (r31.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v63,v63,v62
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v63.f32, simde_mm_add_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// stvx128 v63,r0,r30
	ea = (r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
loc_824C24A4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f29,-56(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f30,-48(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_824D7898) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-52
	ctx.r3.s64 = ctx.r3.s64 + -52;
	// b 0x824d6df8
	sub_824D6DF8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824D7A10) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r11,7992
	ctx.r3.s64 = r11.s64 + 7992;
	// lwz r11,4604(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4604);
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
	// stw r11,4604(r10)
	REX_STORE_U32(ctx.r10.u32 + 4604, r11.u32);
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824DA650) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// b 0x824d7ef8
	sub_824D7EF8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824DB7B8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCVRegister v63{};
	uint32_t ea{};
	// lwz r11,724(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 724);
	// lvx128 v63,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// li r11,320
	r11.s64 = 320;
	// stvx128 v63,r3,r11
	ea = (ctx.r3.u32 + r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,128(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 128);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctr 
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_v63 = ctx.v63; ctx.v63 = v63;
		const auto s_cr6 = ctx.cr6; ctx.cr6 = cr6;
		const auto s_ctr = ctx.ctr; ctx.ctr = ctr;
		const auto s_xer = ctx.xer; ctx.xer = xer;
		REX_CALL_INDIRECT_FUNC(ctr.u32);
		ctx.r11 = s_r11;
		ctx.v63 = s_v63;
		ctx.cr6 = s_cr6;
		ctx.ctr = s_ctr;
		ctx.xer = s_xer;
	}
	return;
}

DEFINE_REX_FUNC(sub_824E2010) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// bl 0x82289768
	sub_82289768(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r24,0
	r24.s64 = 0;
	// beq 0x824e2064
	if (cr0.eq) goto loc_824E2064;
	// lis r11,-32178
	r11.s64 = -2108817408;
	// stw r24,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r24.u32);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r11,r11,4504
	r11.s64 = r11.s64 + 4504;
	// addi r10,r10,-4912
	ctx.r10.s64 = ctx.r10.s64 + -4912;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// std r11,8(r3)
	REX_STORE_U64(ctx.r3.u32 + 8, r11.u64);
	// b 0x824e2068
	goto loc_824E2068;
loc_824E2064:
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
loc_824E2068:
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r25,r11,4728
	r25.s64 = r11.s64 + 4728;
	// addi r5,r9,8016
	ctx.r5.s64 = ctx.r9.s64 + 8016;
	// lwz r11,4680(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4680);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x824e2094
	if (!cr0.eq) goto loc_824E2094;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r25,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, r25.u32);
	// stw r11,4680(r10)
	REX_STORE_U32(ctx.r10.u32 + 4680, r11.u32);
loc_824E2094:
	// lis r27,-31953
	r27.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// addi r26,r11,4752
	r26.s64 = r11.s64 + 4752;
	// addi r28,r10,8048
	r28.s64 = ctx.r10.s64 + 8048;
	// lwz r11,4760(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4760);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824e20c0
	if (!cr0.eq) goto loc_824E20C0;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r26,4(r28)
	REX_STORE_U32(r28.u32 + 4, r26.u32);
	// stw r11,4760(r27)
	REX_STORE_U32(r27.u32 + 4760, r11.u32);
loc_824E20C0:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82640658
	sub_82640658(ctx, base);
	// bl 0x82289768
	sub_82289768(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824e2110
	if (cr0.eq) goto loc_824E2110;
	// stw r24,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r24.u32);
	// lis r11,-32178
	r11.s64 = -2108817408;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r11,r11,4624
	r11.s64 = r11.s64 + 4624;
	// addi r10,r10,-4912
	ctx.r10.s64 = ctx.r10.s64 + -4912;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,8(r3)
	REX_STORE_U64(ctx.r3.u32 + 8, r11.u64);
	// b 0x824e2114
	goto loc_824E2114;
loc_824E2110:
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
loc_824E2114:
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r5,r11,5256
	ctx.r5.s64 = r11.s64 + 5256;
	// lwz r11,-8016(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -8016);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x824e2138
	if (!cr0.eq) goto loc_824E2138;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r25,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, r25.u32);
	// stw r11,-8016(r10)
	REX_STORE_U32(ctx.r10.u32 + -8016, r11.u32);
loc_824E2138:
	// lwz r11,4760(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4760);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824e2150
	if (!cr0.eq) goto loc_824E2150;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r26,4(r28)
	REX_STORE_U32(r28.u32 + 4, r26.u32);
	// stw r11,4760(r27)
	REX_STORE_U32(r27.u32 + 4760, r11.u32);
loc_824E2150:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82640658
	sub_82640658(ctx, base);
	// bl 0x82289768
	sub_82289768(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824e21a0
	if (cr0.eq) goto loc_824E21A0;
	// lis r11,-32178
	r11.s64 = -2108817408;
	// stw r24,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r24.u32);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r11,r11,4888
	r11.s64 = r11.s64 + 4888;
	// addi r10,r10,-4912
	ctx.r10.s64 = ctx.r10.s64 + -4912;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,8(r3)
	REX_STORE_U64(ctx.r3.u32 + 8, r11.u64);
	// b 0x824e21a4
	goto loc_824E21A4;
loc_824E21A0:
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
loc_824E21A4:
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r5,r11,5264
	ctx.r5.s64 = r11.s64 + 5264;
	// lwz r11,-7980(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -7980);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x824e21c8
	if (!cr0.eq) goto loc_824E21C8;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r25,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, r25.u32);
	// stw r11,-7980(r10)
	REX_STORE_U32(ctx.r10.u32 + -7980, r11.u32);
loc_824E21C8:
	// lwz r11,4760(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4760);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824e21e0
	if (!cr0.eq) goto loc_824E21E0;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r26,4(r28)
	REX_STORE_U32(r28.u32 + 4, r26.u32);
	// stw r11,4760(r27)
	REX_STORE_U32(r27.u32 + 4760, r11.u32);
loc_824E21E0:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82640658
	sub_82640658(ctx, base);
	// bl 0x82289768
	sub_82289768(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824e2230
	if (cr0.eq) goto loc_824E2230;
	// lis r11,-32178
	r11.s64 = -2108817408;
	// stw r24,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r24.u32);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r11,r11,5152
	r11.s64 = r11.s64 + 5152;
	// addi r10,r10,-4912
	ctx.r10.s64 = ctx.r10.s64 + -4912;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,8(r3)
	REX_STORE_U64(ctx.r3.u32 + 8, r11.u64);
	// b 0x824e2234
	goto loc_824E2234;
loc_824E2230:
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
loc_824E2234:
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r5,r11,5272
	ctx.r5.s64 = r11.s64 + 5272;
	// lwz r11,-7944(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -7944);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x824e2258
	if (!cr0.eq) goto loc_824E2258;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r25,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, r25.u32);
	// stw r11,-7944(r10)
	REX_STORE_U32(ctx.r10.u32 + -7944, r11.u32);
loc_824E2258:
	// lwz r11,4760(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4760);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824e2270
	if (!cr0.eq) goto loc_824E2270;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r26,4(r28)
	REX_STORE_U32(r28.u32 + 4, r26.u32);
	// stw r11,4760(r27)
	REX_STORE_U32(r27.u32 + 4760, r11.u32);
loc_824E2270:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82640658
	sub_82640658(ctx, base);
	// bl 0x82289768
	sub_82289768(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824e22c0
	if (cr0.eq) goto loc_824E22C0;
	// lis r11,-32178
	r11.s64 = -2108817408;
	// stw r24,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r24.u32);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r11,r11,6392
	r11.s64 = r11.s64 + 6392;
	// addi r10,r10,-4912
	ctx.r10.s64 = ctx.r10.s64 + -4912;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,8(r3)
	REX_STORE_U64(ctx.r3.u32 + 8, r11.u64);
	// b 0x824e22c4
	goto loc_824E22C4;
loc_824E22C0:
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
loc_824E22C4:
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r5,r11,8024
	ctx.r5.s64 = r11.s64 + 8024;
	// lwz r11,4716(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4716);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x824e22e8
	if (!cr0.eq) goto loc_824E22E8;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r25,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, r25.u32);
	// stw r11,4716(r10)
	REX_STORE_U32(ctx.r10.u32 + 4716, r11.u32);
loc_824E22E8:
	// lwz r11,4760(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4760);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824e2300
	if (!cr0.eq) goto loc_824E2300;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r26,4(r28)
	REX_STORE_U32(r28.u32 + 4, r26.u32);
	// stw r11,4760(r27)
	REX_STORE_U32(r27.u32 + 4760, r11.u32);
loc_824E2300:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82640658
	sub_82640658(ctx, base);
	// bl 0x82289768
	sub_82289768(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824e2350
	if (cr0.eq) goto loc_824E2350;
	// lis r11,-32178
	r11.s64 = -2108817408;
	// stw r24,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r24.u32);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r11,r11,6432
	r11.s64 = r11.s64 + 6432;
	// addi r10,r10,-4912
	ctx.r10.s64 = ctx.r10.s64 + -4912;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,8(r3)
	REX_STORE_U64(ctx.r3.u32 + 8, r11.u64);
	// b 0x824e2354
	goto loc_824E2354;
loc_824E2350:
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
loc_824E2354:
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r5,r11,5280
	ctx.r5.s64 = r11.s64 + 5280;
	// lwz r11,-7908(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -7908);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x824e2378
	if (!cr0.eq) goto loc_824E2378;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r25,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, r25.u32);
	// stw r11,-7908(r10)
	REX_STORE_U32(ctx.r10.u32 + -7908, r11.u32);
loc_824E2378:
	// lwz r11,4760(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4760);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824e2390
	if (!cr0.eq) goto loc_824E2390;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r26,4(r28)
	REX_STORE_U32(r28.u32 + 4, r26.u32);
	// stw r11,4760(r27)
	REX_STORE_U32(r27.u32 + 4760, r11.u32);
loc_824E2390:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82640658
	sub_82640658(ctx, base);
	// bl 0x82289768
	sub_82289768(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824e23e0
	if (cr0.eq) goto loc_824E23E0;
	// lis r11,-32178
	r11.s64 = -2108817408;
	// stw r24,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r24.u32);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r11,r11,6560
	r11.s64 = r11.s64 + 6560;
	// addi r10,r10,-4912
	ctx.r10.s64 = ctx.r10.s64 + -4912;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,8(r3)
	REX_STORE_U64(ctx.r3.u32 + 8, r11.u64);
	// b 0x824e23e4
	goto loc_824E23E4;
loc_824E23E0:
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
loc_824E23E4:
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r30,r11,4736
	r30.s64 = r11.s64 + 4736;
	// addi r5,r9,8056
	ctx.r5.s64 = ctx.r9.s64 + 8056;
	// lwz r11,4764(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4764);
	// lis r31,-31953
	r31.s64 = -2094071808;
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x824e242c
	if (!cr0.eq) goto loc_824E242C;
	// lwz r9,-8848(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + -8848);
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// clrlwi. r8,r9,31
	ctx.r8.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// stw r11,4764(r10)
	REX_STORE_U32(ctx.r10.u32 + 4764, r11.u32);
	// bne 0x824e2428
	if (!cr0.eq) goto loc_824E2428;
	// ori r11,r9,1
	r11.u64 = ctx.r9.u64 | 1;
	// stw r25,4(r30)
	REX_STORE_U32(r30.u32 + 4, r25.u32);
	// stw r11,-8848(r31)
	REX_STORE_U32(r31.u32 + -8848, r11.u32);
loc_824E2428:
	// stw r30,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, r30.u32);
loc_824E242C:
	// lwz r11,4760(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4760);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824e2444
	if (!cr0.eq) goto loc_824E2444;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r26,4(r28)
	REX_STORE_U32(r28.u32 + 4, r26.u32);
	// stw r11,4760(r27)
	REX_STORE_U32(r27.u32 + 4760, r11.u32);
loc_824E2444:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82640658
	sub_82640658(ctx, base);
	// bl 0x82289768
	sub_82289768(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824e2494
	if (cr0.eq) goto loc_824E2494;
	// lis r11,-32178
	r11.s64 = -2108817408;
	// stw r24,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r24.u32);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r11,r11,6816
	r11.s64 = r11.s64 + 6816;
	// addi r10,r10,-4912
	ctx.r10.s64 = ctx.r10.s64 + -4912;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,8(r3)
	REX_STORE_U64(ctx.r3.u32 + 8, r11.u64);
	// b 0x824e2498
	goto loc_824E2498;
loc_824E2494:
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
loc_824E2498:
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r5,r11,8064
	ctx.r5.s64 = r11.s64 + 8064;
	// lwz r10,4768(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 4768);
	// clrlwi. r11,r10,31
	r11.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x824e24d4
	if (!cr0.eq) goto loc_824E24D4;
	// lwz r11,-8848(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + -8848);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// clrlwi. r8,r11,31
	ctx.r8.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// stw r10,4768(r9)
	REX_STORE_U32(ctx.r9.u32 + 4768, ctx.r10.u32);
	// bne 0x824e24d0
	if (!cr0.eq) goto loc_824E24D0;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r25,4(r30)
	REX_STORE_U32(r30.u32 + 4, r25.u32);
	// stw r11,-8848(r31)
	REX_STORE_U32(r31.u32 + -8848, r11.u32);
loc_824E24D0:
	// stw r30,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, r30.u32);
loc_824E24D4:
	// lwz r11,4760(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4760);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824e24ec
	if (!cr0.eq) goto loc_824E24EC;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r26,4(r28)
	REX_STORE_U32(r28.u32 + 4, r26.u32);
	// stw r11,4760(r27)
	REX_STORE_U32(r27.u32 + 4760, r11.u32);
loc_824E24EC:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82640658
	sub_82640658(ctx, base);
	// bl 0x82289768
	sub_82289768(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824e253c
	if (cr0.eq) goto loc_824E253C;
	// lis r11,-32178
	r11.s64 = -2108817408;
	// stw r24,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r24.u32);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r11,r11,6936
	r11.s64 = r11.s64 + 6936;
	// addi r10,r10,-4912
	ctx.r10.s64 = ctx.r10.s64 + -4912;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,8(r3)
	REX_STORE_U64(ctx.r3.u32 + 8, r11.u64);
	// b 0x824e2540
	goto loc_824E2540;
loc_824E253C:
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
loc_824E2540:
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r5,r11,8032
	ctx.r5.s64 = r11.s64 + 8032;
	// lwz r11,4752(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4752);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x824e2564
	if (!cr0.eq) goto loc_824E2564;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r25,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, r25.u32);
	// stw r11,4752(r10)
	REX_STORE_U32(ctx.r10.u32 + 4752, r11.u32);
loc_824E2564:
	// lwz r11,4760(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4760);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824e257c
	if (!cr0.eq) goto loc_824E257C;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r26,4(r28)
	REX_STORE_U32(r28.u32 + 4, r26.u32);
	// stw r11,4760(r27)
	REX_STORE_U32(r27.u32 + 4760, r11.u32);
loc_824E257C:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82640658
	sub_82640658(ctx, base);
	// bl 0x82289768
	sub_82289768(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824e25cc
	if (cr0.eq) goto loc_824E25CC;
	// lis r11,-32178
	r11.s64 = -2108817408;
	// stw r24,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r24.u32);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r11,r11,7600
	r11.s64 = r11.s64 + 7600;
	// addi r10,r10,-4912
	ctx.r10.s64 = ctx.r10.s64 + -4912;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,8(r3)
	REX_STORE_U64(ctx.r3.u32 + 8, r11.u64);
	// b 0x824e25d0
	goto loc_824E25D0;
loc_824E25CC:
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
loc_824E25D0:
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r5,r11,8040
	ctx.r5.s64 = r11.s64 + 8040;
	// lwz r11,4756(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4756);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x824e25f4
	if (!cr0.eq) goto loc_824E25F4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r25,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, r25.u32);
	// stw r11,4756(r10)
	REX_STORE_U32(ctx.r10.u32 + 4756, r11.u32);
loc_824E25F4:
	// lwz r11,4760(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4760);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824e260c
	if (!cr0.eq) goto loc_824E260C;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r26,4(r28)
	REX_STORE_U32(r28.u32 + 4, r26.u32);
	// stw r11,4760(r27)
	REX_STORE_U32(r27.u32 + 4760, r11.u32);
loc_824E260C:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82640658
	sub_82640658(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82538338) {
	REX_FUNC_PROLOGUE();
	// lwz r3,616(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 616);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825384E8) {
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
	// bl 0x82538538
	sub_82538538(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82538518
	if (cr0.eq) goto loc_82538518;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82538518:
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

DEFINE_REX_FUNC(sub_8253DB68) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,84(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// stw r4,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, ctx.r4.u32);
	// beq cr6,0x8253dc5c
	if (cr6.eq) goto loc_8253DC5C;
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// beq cr6,0x8253dc48
	if (cr6.eq) goto loc_8253DC48;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// beq cr6,0x8253dbfc
	if (cr6.eq) goto loc_8253DBFC;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// beq cr6,0x8253dbd4
	if (cr6.eq) goto loc_8253DBD4;
	// cmpwi cr6,r4,16
	cr6.compare<int32_t>(ctx.r4.s32, 16, xer);
	// bne cr6,0x8253dc98
	if (!cr6.eq) goto loc_8253DC98;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x8253dbbc
	if (cr6.eq) goto loc_8253DBBC;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(r11.s32, 16, xer);
	// bne cr6,0x8253dc98
	if (!cr6.eq) goto loc_8253DC98;
loc_8253DBBC:
	// lis r11,-32230
	r11.s64 = -2112225280;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f0,-10836(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -10836);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// bl 0x8253e790
	sub_8253E790(ctx, base);
	// b 0x8253dc98
	goto loc_8253DC98;
loc_8253DBD4:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// beq cr6,0x8253dbe4
	if (cr6.eq) goto loc_8253DBE4;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// bne cr6,0x8253dc98
	if (!cr6.eq) goto loc_8253DC98;
loc_8253DBE4:
	// lis r11,-32230
	r11.s64 = -2112225280;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f0,-10836(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -10836);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// bl 0x8253e430
	sub_8253E430(ctx, base);
	// b 0x8253dc98
	goto loc_8253DC98;
loc_8253DBFC:
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// stw r9,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r9.u32);
	// lfs f0,-27328(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -27328);
	f0.f64 = double(temp.f32);
	// stfs f0,100(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 100, temp.u32);
	// beq cr6,0x8253dc30
	if (cr6.eq) goto loc_8253DC30;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// beq cr6,0x8253dc30
	if (cr6.eq) goto loc_8253DC30;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(r11.s32, 8, xer);
	// beq cr6,0x8253dc30
	if (cr6.eq) goto loc_8253DC30;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(r11.s32, 16, xer);
	// bne cr6,0x8253dc98
	if (!cr6.eq) goto loc_8253DC98;
loc_8253DC30:
	// lis r11,-32230
	r11.s64 = -2112225280;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f0,-10836(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -10836);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// bl 0x8253e5a8
	sub_8253E5A8(ctx, base);
	// b 0x8253dc98
	goto loc_8253DC98;
loc_8253DC48:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8253dcb0
	sub_8253DCB0(ctx, base);
	// b 0x8253dc98
	goto loc_8253DC98;
loc_8253DC5C:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// beq cr6,0x8253dc7c
	if (cr6.eq) goto loc_8253DC7C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// beq cr6,0x8253dc7c
	if (cr6.eq) goto loc_8253DC7C;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(r11.s32, 8, xer);
	// beq cr6,0x8253dc7c
	if (cr6.eq) goto loc_8253DC7C;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(r11.s32, 16, xer);
	// bne cr6,0x8253dc90
	if (!cr6.eq) goto loc_8253DC90;
loc_8253DC7C:
	// lis r11,-32230
	r11.s64 = -2112225280;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f0,-10836(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -10836);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// bl 0x8253df30
	sub_8253DF30(ctx, base);
loc_8253DC90:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8253d578
	sub_8253D578(ctx, base);
loc_8253DC98:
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

DEFINE_REX_FUNC(sub_8254F210) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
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
	// stfs f1,16(r3)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stfs f2,20(r3)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	f30.f64 = ctx.f2.f64;
	// bl 0x8254f2d0
	sub_8254F2D0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8254f25c
	if (cr0.eq) goto loc_8254F25C;
	// lwz r3,184(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 184);
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82abc540
	sub_82ABC540(ctx, base);
loc_8254F25C:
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

DEFINE_REX_FUNC(sub_82555840) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,1
	r11.s64 = 1;
	// stb r11,240(r3)
	REX_STORE_U8(ctx.r3.u32 + 240, r11.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82556F80) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,180(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 180);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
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

DEFINE_REX_FUNC(sub_82558430) {
	REX_FUNC_PROLOGUE();
	// stb r4,203(r3)
	REX_STORE_U8(ctx.r3.u32 + 203, ctx.r4.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825592C0) {
	REX_FUNC_PROLOGUE();
	// lbz r3,205(r3)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r3.u32 + 205);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8255A480) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// li r30,0
	r30.s64 = 0;
	// addi r11,r31,28
	r11.s64 = r31.s64 + 28;
	// stw r30,28(r31)
	REX_STORE_U32(r31.u32 + 28, r30.u32);
	// stw r30,32(r31)
	REX_STORE_U32(r31.u32 + 32, r30.u32);
	// stw r30,36(r31)
	REX_STORE_U32(r31.u32 + 36, r30.u32);
	// stw r30,40(r31)
	REX_STORE_U32(r31.u32 + 40, r30.u32);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// stw r30,72(r31)
	REX_STORE_U32(r31.u32 + 72, r30.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r30,44(r31)
	REX_STORE_U32(r31.u32 + 44, r30.u32);
	// stw r30,48(r31)
	REX_STORE_U32(r31.u32 + 48, r30.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r30,28(r31)
	REX_STORE_U32(r31.u32 + 28, r30.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r30,32(r31)
	REX_STORE_U32(r31.u32 + 32, r30.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stw r30,36(r31)
	REX_STORE_U32(r31.u32 + 36, r30.u32);
	// stw r30,40(r31)
	REX_STORE_U32(r31.u32 + 40, r30.u32);
	// stw r30,52(r31)
	REX_STORE_U32(r31.u32 + 52, r30.u32);
	// stb r11,56(r31)
	REX_STORE_U8(r31.u32 + 56, r11.u8);
	// stw r10,60(r31)
	REX_STORE_U32(r31.u32 + 60, ctx.r10.u32);
	// stw r30,64(r31)
	REX_STORE_U32(r31.u32 + 64, r30.u32);
	// stw r30,68(r31)
	REX_STORE_U32(r31.u32 + 68, r30.u32);
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82564C30) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,64(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 64);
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

DEFINE_REX_FUNC(sub_82566648) {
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
	// bl 0x82a90f04
	// addi r12,r1,-80
	r12.s64 = ctx.r1.s64 + -80;
	// bl 0x82a95b44
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// lfs f31,48(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 48);
	f31.f64 = double(temp.f32);
	// stfs f31,96(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lfs f30,52(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + 52);
	f30.f64 = double(temp.f32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lfs f29,56(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + 56);
	f29.f64 = double(temp.f32);
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// lfs f28,60(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + 60);
	f28.f64 = double(temp.f32);
	// stfs f30,100(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f29,104(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f28,108(r1)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lfs f0,32(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + 32);
	f0.f64 = double(temp.f32);
	// lfs f13,36(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,40(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,112(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x826252b8
	sub_826252B8(ctx, base);
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// lis r8,-32234
	ctx.r8.s64 = -2112487424;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v63,v63,v62
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v63.f32, simde_mm_add_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// lfs f27,-3140(r8)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -3140);
	f27.f64 = double(temp.f32);
	// stfs f27,108(r1)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f13,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	f0.f64 = double(temp.f32);
	// stfs f0,104(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f12,100(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// bl 0x8256b3d8
	sub_8256B3D8(ctx, base);
	// lfs f0,24(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	f0.f64 = double(temp.f32);
	// lfs f11,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f12,f0,f30
	ctx.f12.f64 = double(float(f0.f64 * f30.f64));
	// lfs f13,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f10,f0,f31
	ctx.f10.f64 = double(float(f0.f64 * f31.f64));
	// fmuls f9,f11,f31
	ctx.f9.f64 = double(float(ctx.f11.f64 * f31.f64));
	// lfs f8,28(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 28);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f13,f31
	ctx.f7.f64 = double(float(ctx.f13.f64 * f31.f64));
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmadds f12,f13,f28,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f13.f64, f28.f64, ctx.f12.f64)));
	// fmsubs f10,f11,f28,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f11.f64, f28.f64, -ctx.f10.f64)));
	// fmadds f9,f0,f28,f9
	ctx.f9.f64 = double(float(std::fma(f0.f64, f28.f64, ctx.f9.f64)));
	// fmsubs f7,f8,f28,f7
	ctx.f7.f64 = double(float(std::fma(ctx.f8.f64, f28.f64, -ctx.f7.f64)));
	// fmadds f12,f8,f31,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f8.f64, f31.f64, ctx.f12.f64)));
	// fmadds f10,f13,f29,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f13.f64, f29.f64, ctx.f10.f64)));
	// fnmsubs f13,f13,f30,f9
	ctx.f13.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, f30.f64, ctx.f9.f64)));
	// fnmsubs f9,f11,f30,f7
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, f30.f64, ctx.f7.f64)));
	// fnmsubs f12,f11,f29,f12
	ctx.f12.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, f29.f64, ctx.f12.f64)));
	// stfs f12,96(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmadds f12,f8,f30,f10
	ctx.f12.f64 = double(float(std::fma(ctx.f8.f64, f30.f64, ctx.f10.f64)));
	// stfs f12,100(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmadds f13,f8,f29,f13
	ctx.f13.f64 = double(float(std::fma(ctx.f8.f64, f29.f64, ctx.f13.f64)));
	// stfs f13,104(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fnmsubs f0,f0,f29,f9
	f0.f64 = double(float(rex::ppc::fnmsub(f0.f64, f29.f64, ctx.f9.f64)));
	// stfs f0,108(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// bl 0x8256b4f8
	sub_8256B4F8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lfs f1,32(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 32);
	ctx.f1.f64 = double(temp.f32);
	// addi r26,r11,-27328
	r26.s64 = r11.s64 + -27328;
	// lfs f31,-27328(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f31.f64 = double(temp.f32);
	// fcmpu cr6,f1,f31
	cr6.compare(ctx.f1.f64, f31.f64);
	// ble cr6,0x8256678c
	if (!cr6.gt) goto loc_8256678C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825685e8
	sub_825685E8(ctx, base);
loc_8256678C:
	// lwz r10,56(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 56);
	// lwz r11,620(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 620);
	// addic r9,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// not r11,r11
	r11.u64 = ~r11.u64;
	// subfe r29,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	r29.u64 = ~ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm. r11,r11,24,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825667b8
	if (cr0.eq) goto loc_825667B8;
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x825667b8
	if (!cr0.eq) goto loc_825667B8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8256c078
	sub_8256C078(ctx, base);
loc_825667B8:
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r29,0
	r29.s64 = 0;
	// beq 0x825668a4
	if (cr0.eq) goto loc_825668A4;
	// bl 0x8227aca8
	sub_8227ACA8(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r28,r30,64
	r28.s64 = r30.s64 + 64;
	// addi r5,r11,-29256
	ctx.r5.s64 = r11.s64 + -29256;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r27,0(r23)
	r27.u64 = REX_LOAD_U32(r23.u32 + 0);
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// lwz r11,24(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 24);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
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
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825668a0
	if (cr6.eq) goto loc_825668A0;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_82566824:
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
	// bne 0x82566824
	if (!cr0.eq) goto loc_82566824;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82569670
	sub_82569670(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82566890
	if (cr0.eq) goto loc_82566890;
	// addi r27,r30,36
	r27.s64 = r30.s64 + 36;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f31.f64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// fmr f1,f27
	ctx.f1.f64 = f27.f64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82569a70
	sub_82569A70(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82566890
	if (cr0.eq) goto loc_82566890;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// lfs f2,8(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r26.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// fmr f1,f27
	ctx.f1.f64 = f27.f64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8256a0a0
	sub_8256A0A0(ctx, base);
loc_82566890:
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825668a0
	if (cr6.eq) goto loc_825668A0;
	// bl 0x8225a810
	sub_8225A810(ctx, base);
loc_825668A0:
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
loc_825668A4:
	// lbz r11,332(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 332);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x825668ec
	if (!cr6.eq) goto loc_825668EC;
	// lwz r11,296(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 296);
	// lwz r10,292(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 292);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825668e0
	if (cr0.eq) goto loc_825668E0;
	// mtctr r11
	ctr.u64 = r11.u64;
	// mr r11,r29
	r11.u64 = r29.u64;
loc_825668CC:
	// lwz r10,292(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 292);
	// lwzx r10,r11,r10
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stb r29,149(r10)
	REX_STORE_U8(ctx.r10.u32 + 149, r29.u8);
	// bdnz 0x825668cc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825668CC;
loc_825668E0:
	// lwz r11,620(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 620);
	// rlwinm r11,r11,0,29,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// b 0x82566930
	goto loc_82566930;
loc_825668EC:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, xer);
	// bne cr6,0x82566934
	if (!cr6.eq) goto loc_82566934;
	// lwz r11,296(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 296);
	// lwz r10,292(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 292);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82566928
	if (cr0.eq) goto loc_82566928;
	// mtctr r11
	ctr.u64 = r11.u64;
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82566910:
	// lwz r10,292(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 292);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwzx r10,r11,r10
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stb r9,149(r10)
	REX_STORE_U8(ctx.r10.u32 + 149, ctx.r9.u8);
	// bdnz 0x82566910
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82566910;
loc_82566928:
	// lwz r11,620(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 620);
	// ori r11,r11,8
	r11.u64 = r11.u64 | 8;
loc_82566930:
	// stw r11,620(r31)
	REX_STORE_U32(r31.u32 + 620, r11.u32);
loc_82566934:
	// lwz r11,168(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 168);
	// lwz r10,164(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 164);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82566978
	if (cr0.eq) goto loc_82566978;
	// addi r28,r30,96
	r28.s64 = r30.s64 + 96;
	// mr r30,r11
	r30.u64 = r11.u64;
loc_82566950:
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwzx r3,r29,r11
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + r11.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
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
	// bne 0x82566950
	if (!cr0.eq) goto loc_82566950;
loc_82566978:
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82567e50
	sub_82567E50(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82565c08
	sub_82565C08(ctx, base);
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-80
	r12.s64 = ctx.r1.s64 + -80;
	// bl 0x82a95b90
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_825A4278) {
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
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x825a429c
	if (cr6.eq) goto loc_825A429C;
	// li r11,-1
	r11.s64 = -1;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r11.u32);
loc_825A429C:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r28,0
	r28.s64 = 0;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x825a4380
	if (cr6.eq) goto loc_825A4380;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r30,r3,4
	r30.s64 = ctx.r3.s64 + 4;
	// addi r29,r11,8952
	r29.s64 = r11.s64 + 8952;
loc_825A42B8:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// bne cr6,0x825a42e4
	if (!cr6.eq) goto loc_825A42E4;
	// clrlwi. r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x825a4370
	if (!cr0.eq) goto loc_825A4370;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x825a42dc
	if (cr6.eq) goto loc_825A42DC;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// stw r11,0(r27)
	REX_STORE_U32(r27.u32 + 0, r11.u32);
loc_825A42DC:
	// li r28,1
	r28.s64 = 1;
	// b 0x825a4370
	goto loc_825A4370;
loc_825A42E4:
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(r11.s32, 5, xer);
	// bne cr6,0x825a4370
	if (!cr6.eq) goto loc_825A4370;
	// lwz r11,-4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + -4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x825a4370
	if (!cr6.eq) goto loc_825A4370;
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// lwzx r10,r9,r29
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + r29.u32);
	// stw r10,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// bne cr6,0x825a4324
	if (!cr6.eq) goto loc_825A4324;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x825a4330
	goto loc_825A4330;
loc_825A4324:
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
loc_825A4330:
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r11,r11,r4
	r11.u64 = ctx.r4.u64 - r11.u64;
	// srawi r11,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	r11.s64 = r11.s32 >> 3;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x825a4360
	if (!cr6.lt) goto loc_825A4360;
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x825a4354
	if (cr0.eq) goto loc_825A4354;
	// ld r11,88(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// std r11,0(r4)
	REX_STORE_U64(ctx.r4.u32 + 0, r11.u64);
loc_825A4354:
	// addi r11,r4,8
	r11.s64 = ctx.r4.s64 + 8;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x825a4370
	goto loc_825A4370;
loc_825A4360:
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826a4050
	sub_826A4050(ctx, base);
loc_825A4370:
	// addi r30,r30,24
	r30.s64 = r30.s64 + 24;
	// lwz r11,-4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + -4);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x825a42b8
	if (!cr6.eq) goto loc_825A42B8;
loc_825A4380:
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r11,r3,r4
	r11.u64 = ctx.r4.u64 - ctx.r3.u64;
	// srawi. r11,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	r11.s64 = r11.s32 >> 3;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825a445c
	if (cr0.eq) goto loc_825A445C;
	// subf r11,r3,r4
	r11.u64 = ctx.r4.u64 - ctx.r3.u64;
	// lbz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// srawi r5,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	ctx.r5.s64 = r11.s32 >> 3;
	// bl 0x825a4678
	sub_825A4678(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r7,0
	ctx.r7.s64 = 0;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	r11.s64 = r11.s32 >> 3;
	// addic. r6,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r6.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// ble 0x825a445c
	if (!cr0.gt) goto loc_825A445C;
	// li r8,0
	ctx.r8.s64 = 0;
loc_825A43C4:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r5,8(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 8);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x825a444c
	if (!cr6.eq) goto loc_825A444C;
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r5,r7,1
	ctx.r5.s64 = ctx.r7.s64 + 1;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r10,r11,r9
	ctx.r10.u64 = ctx.r9.u64 - r11.u64;
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bge cr6,0x825a444c
	if (!cr6.lt) goto loc_825A444C;
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// addi r10,r11,8
	ctx.r10.s64 = r11.s64 + 8;
	// addi r11,r10,8
	r11.s64 = ctx.r10.s64 + 8;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// beq cr6,0x825a444c
	if (cr6.eq) goto loc_825A444C;
	// b 0x825a4440
	goto loc_825A4440;
loc_825A4428:
	// lwz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r5,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r5.u32);
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// stw r5,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r5.u32);
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
loc_825A4440:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x825a4428
	if (!cr6.eq) goto loc_825A4428;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
loc_825A444C:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r8,r8,8
	ctx.r8.s64 = ctx.r8.s64 + 8;
	// cmpw cr6,r7,r6
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r6.s32, xer);
	// blt cr6,0x825a43c4
	if (cr6.lt) goto loc_825A43C4;
loc_825A445C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_825C8EA0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stfd f29,-48(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -48, f29.u64);
	// stfd f30,-40(r1)
	REX_STORE_U64(ctx.r1.u32 + -40, f30.u64);
	// stfd f31,-32(r1)
	REX_STORE_U64(ctx.r1.u32 + -32, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lfs f0,104(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 104);
	f0.f64 = double(temp.f32);
	// lbz r10,81(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 81);
	// fsubs f0,f0,f1
	f0.f64 = double(float(f0.f64 - ctx.f1.f64));
	// stfs f0,104(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 104, temp.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// addi r30,r11,-27328
	r30.s64 = r11.s64 + -27328;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lfs f31,-27328(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f31.f64 = double(temp.f32);
	// bne 0x825c8f04
	if (!cr0.eq) goto loc_825C8F04;
	// lbz r11,82(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 82);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x825c8f04
	if (!cr0.eq) goto loc_825C8F04;
	// lbz r11,80(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x825c8f2c
	if (cr0.eq) goto loc_825C8F2C;
loc_825C8F04:
	// lfs f0,92(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 92);
	f0.f64 = double(temp.f32);
	// fsubs f0,f0,f30
	f0.f64 = double(float(f0.f64 - f30.f64));
	// stfs f0,92(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 92, temp.u32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bge cr6,0x825c8f2c
	if (!cr6.lt) goto loc_825C8F2C;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825c9378
	sub_825C9378(ctx, base);
	// lfs f0,84(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	f0.f64 = double(temp.f32);
	// stfs f0,92(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 92, temp.u32);
loc_825C8F2C:
	// lfs f0,104(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 104);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bge cr6,0x825c92f0
	if (!cr6.lt) goto loc_825C92F0;
	// lbz r11,108(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 108);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// lis r11,3
	r11.s64 = 196608;
	// beq 0x825c8fc4
	if (cr0.eq) goto loc_825C8FC4;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lfs f0,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// ori r9,r11,17405
	ctx.r9.u64 = r11.u64 | 17405;
	// lfs f13,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,144(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 144, temp.u32);
	// stfs f12,176(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 176, temp.u32);
	// lwz r11,-24864(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -24864);
	// stfs f13,160(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 160, temp.u32);
	// stfs f31,100(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 100, temp.u32);
	// mullw r11,r11,r9
	r11.s64 = int64_t(r11.s32) * int64_t(ctx.r9.s32);
	// stfs f31,112(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 112, temp.u32);
	// stfs f31,116(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 116, temp.u32);
	// stfs f31,120(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 120, temp.u32);
	// lfs f13,44(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,48(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 48);
	f0.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// addis r11,r11,39
	r11.s64 = r11.s64 + 2555904;
	// lfs f0,224(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 224);
	f0.f64 = double(temp.f32);
	// addi r11,r11,-24893
	r11.s64 = r11.s64 + -24893;
	// rlwinm r9,r11,16,17,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0x7FFF;
	// stw r11,-24864(r10)
	REX_STORE_U32(ctx.r10.u32 + -24864, r11.u32);
	// std r9,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fmuls f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// fmadds f0,f12,f0,f13
	f0.f64 = double(float(std::fma(ctx.f12.f64, f0.f64, ctx.f13.f64)));
	// stfs f0,104(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 104, temp.u32);
	// b 0x825c92e0
	goto loc_825C92E0;
loc_825C8FC4:
	// lis r8,-31958
	ctx.r8.s64 = -2094399488;
	// lfs f11,28(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f11.f64 = double(temp.f32);
	// lis r9,38
	ctx.r9.s64 = 2490368;
	// lfs f0,32(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	f0.f64 = double(temp.f32);
	// ori r10,r11,17405
	ctx.r10.u64 = r11.u64 | 17405;
	// lfs f10,36(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	ctx.f10.f64 = double(temp.f32);
	// ori r11,r9,40643
	r11.u64 = ctx.r9.u64 | 40643;
	// lfs f13,40(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f9,f0,f11
	ctx.f9.f64 = double(float(f0.f64 - ctx.f11.f64));
	// lis r7,-32234
	ctx.r7.s64 = -2112487424;
	// lwz r9,-24864(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + -24864);
	// fsubs f8,f13,f10
	ctx.f8.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// addi r6,r7,-2400
	ctx.r6.s64 = ctx.r7.s64 + -2400;
	// lfs f0,24(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	f0.f64 = double(temp.f32);
	// mullw r9,r9,r10
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// lfs f12,224(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 224);
	ctx.f12.f64 = double(temp.f32);
	// lfs f7,72(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 72);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,68(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 68);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,64(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 64);
	ctx.f5.f64 = double(temp.f32);
	// lfs f13,-740(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -740);
	ctx.f13.f64 = double(temp.f32);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + r11.u64;
	// mullw r5,r9,r10
	ctx.r5.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// add r5,r5,r11
	ctx.r5.u64 = ctx.r5.u64 + r11.u64;
	// rlwinm r9,r9,16,17,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 16) & 0x7FFF;
	// mullw r4,r5,r10
	ctx.r4.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r10.s32);
	// rlwinm r5,r5,16,17,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 16) & 0x7FFF;
	// add r4,r4,r11
	ctx.r4.u64 = ctx.r4.u64 + r11.u64;
	// std r5,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r5.u64);
	// mullw r3,r4,r10
	ctx.r3.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r10.s32);
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + r11.u64;
	// rlwinm r4,r4,16,17,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 16) & 0x7FFF;
	// mullw r10,r3,r10
	ctx.r10.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r10.s32);
	// lfd f4,80(r1)
	ctx.f4.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f4,f4
	ctx.f4.f64 = double(ctx.f4.s64);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r11,r3,16,17,31
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 16) & 0x7FFF;
	// rlwinm r3,r10,16,17,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0x7FFF;
	// stw r10,-24864(r8)
	REX_STORE_U32(ctx.r8.u32 + -24864, ctx.r10.u32);
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f3,80(r1)
	ctx.f3.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r3,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r3.u64);
	// lfd f2,80(r1)
	ctx.f2.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r4,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r4.u64);
	// lfd f1,80(r1)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r9,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f29,80(r1)
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f3,f3
	ctx.f3.f64 = double(ctx.f3.s64);
	// addi r11,r31,112
	r11.s64 = r31.s64 + 112;
	// fcfid f2,f2
	ctx.f2.f64 = double(ctx.f2.s64);
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// fcfid f1,f1
	ctx.f1.f64 = double(ctx.f1.s64);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// fcfid f29,f29
	f29.f64 = double(f29.s64);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// frsp f4,f4
	ctx.f4.f64 = double(float(ctx.f4.f64));
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// frsp f3,f3
	ctx.f3.f64 = double(float(ctx.f3.f64));
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// lis r9,-32234
	ctx.r9.s64 = -2112487424;
	// frsp f2,f2
	ctx.f2.f64 = double(float(ctx.f2.f64));
	// frsp f1,f1
	ctx.f1.f64 = double(float(ctx.f1.f64));
	// frsp f29,f29
	f29.f64 = double(float(f29.f64));
	// fmuls f8,f8,f4
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// fmsubs f3,f3,f0,f13
	ctx.f3.f64 = double(float(std::fma(ctx.f3.f64, f0.f64, -ctx.f13.f64)));
	// fmsubs f4,f1,f0,f13
	ctx.f4.f64 = double(float(std::fma(ctx.f1.f64, f0.f64, -ctx.f13.f64)));
	// fmuls f9,f9,f29
	ctx.f9.f64 = double(float(ctx.f9.f64 * f29.f64));
	// fmsubs f0,f2,f0,f13
	f0.f64 = double(float(std::fma(ctx.f2.f64, f0.f64, -ctx.f13.f64)));
	// fmadds f11,f9,f12,f11
	ctx.f11.f64 = double(float(std::fma(ctx.f9.f64, ctx.f12.f64, ctx.f11.f64)));
	// stfs f11,100(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 100, temp.u32);
	// fmadds f12,f8,f12,f10
	ctx.f12.f64 = double(float(std::fma(ctx.f8.f64, ctx.f12.f64, ctx.f10.f64)));
	// stfs f12,104(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 104, temp.u32);
	// fmuls f12,f4,f7
	ctx.f12.f64 = double(float(ctx.f4.f64 * ctx.f7.f64));
	// stfs f12,120(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 120, temp.u32);
	// fmuls f12,f3,f6
	ctx.f12.f64 = double(float(ctx.f3.f64 * ctx.f6.f64));
	// stfs f12,116(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 116, temp.u32);
	// fmuls f0,f0,f5
	f0.f64 = double(float(f0.f64 * ctx.f5.f64));
	// stfs f0,112(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 112, temp.u32);
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum3fp128 v63,v63,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r8,-31953
	ctx.r8.s64 = -2094071808;
	// lfs f8,-4284(r9)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -4284);
	ctx.f8.f64 = double(temp.f32);
	// lfs f0,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f0.f64 = double(temp.f32);
	// addi r10,r10,-8576
	ctx.r10.s64 = ctx.r10.s64 + -8576;
	// lfs f10,-4(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -4);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f0,f8
	cr6.compare(f0.f64, ctx.f8.f64);
	// lfs f9,-2400(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -2400);
	ctx.f9.f64 = double(temp.f32);
	// lwz r9,-8584(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + -8584);
	// bgt cr6,0x825c916c
	if (cr6.gt) goto loc_825C916C;
	// clrlwi. r7,r9,31
	ctx.r7.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x825c9158
	if (!cr0.eq) goto loc_825C9158;
	// ori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 | 1;
	// stfs f13,0(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// stfs f31,4(r10)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// fmr f11,f13
	ctx.f11.f64 = ctx.f13.f64;
	// stfs f31,8(r10)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// fmr f12,f31
	ctx.f12.f64 = f31.f64;
	// fmr f0,f31
	f0.f64 = f31.f64;
	// stw r9,-8584(r8)
	REX_STORE_U32(ctx.r8.u32 + -8584, ctx.r9.u32);
	// b 0x825c9164
	goto loc_825C9164;
loc_825C9158:
	// lfs f0,8(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f12,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
loc_825C9164:
	// stfs f11,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// b 0x825c91c0
	goto loc_825C91C0;
loc_825C916C:
	// frsqrte f12,f0
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = rex::ppc::frsqrte(f0.f64);
	// lfs f11,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f7,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f5,f0,f12
	ctx.f5.f64 = double(float(f0.f64 * ctx.f12.f64));
	// fnmsubs f5,f5,f12,f10
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(ctx.f5.f64, ctx.f12.f64, ctx.f10.f64)));
	// fmuls f5,f5,f9
	ctx.f5.f64 = double(float(ctx.f5.f64 * ctx.f9.f64));
	// fmuls f12,f5,f12
	ctx.f12.f64 = double(float(ctx.f5.f64 * ctx.f12.f64));
	// fmuls f5,f0,f12
	ctx.f5.f64 = double(float(f0.f64 * ctx.f12.f64));
	// fnmsubs f5,f5,f12,f10
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(ctx.f5.f64, ctx.f12.f64, ctx.f10.f64)));
	// fmuls f5,f5,f9
	ctx.f5.f64 = double(float(ctx.f5.f64 * ctx.f9.f64));
	// fmuls f12,f5,f12
	ctx.f12.f64 = double(float(ctx.f5.f64 * ctx.f12.f64));
	// fmuls f0,f0,f12
	f0.f64 = double(float(f0.f64 * ctx.f12.f64));
	// fnmsubs f0,f0,f12,f10
	f0.f64 = double(float(rex::ppc::fnmsub(f0.f64, ctx.f12.f64, ctx.f10.f64)));
	// fmuls f0,f0,f9
	f0.f64 = double(float(f0.f64 * ctx.f9.f64));
	// fmuls f0,f0,f12
	f0.f64 = double(float(f0.f64 * ctx.f12.f64));
	// fmuls f12,f11,f0
	ctx.f12.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f12,f7,f0
	ctx.f12.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fmuls f0,f6,f0
	f0.f64 = double(float(ctx.f6.f64 * f0.f64));
loc_825C91C0:
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// stfs f0,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f12,84(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lvx128 v63,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f0,52(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 52);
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
	// lvx128 v62,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmulfp128 v63,v63,v62
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, simde_mm_mul_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// stvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v62,r0,r31
	ea = (r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v63,v62,v63
	simde_mm_store_ps(v63.f32, simde_mm_add_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v63.f32)));
	// vmsum3fp128 v62,v63,v63
	simde_mm_store_ps(v62.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v63,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v62,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f8
	cr6.compare(f0.f64, ctx.f8.f64);
	// bgt cr6,0x825c925c
	if (cr6.gt) goto loc_825C925C;
	// clrlwi. r11,r9,31
	r11.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x825c9244
	if (!cr0.eq) goto loc_825C9244;
	// ori r11,r9,1
	r11.u64 = ctx.r9.u64 | 1;
	// stfs f13,0(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// stfs f31,4(r10)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// fmr f12,f31
	ctx.f12.f64 = f31.f64;
	// stfs f31,8(r10)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// fmr f0,f31
	f0.f64 = f31.f64;
	// stw r11,-8584(r8)
	REX_STORE_U32(ctx.r8.u32 + -8584, r11.u32);
	// b 0x825c9250
	goto loc_825C9250;
loc_825C9244:
	// lfs f0,8(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f12,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
loc_825C9250:
	// stfs f13,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f12,100(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// b 0x825c92b4
	goto loc_825C92B4;
loc_825C925C:
	// frsqrte f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = rex::ppc::frsqrte(f0.f64);
	// lfs f12,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// lfs f8,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f8.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f7,f0,f13
	ctx.f7.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fnmsubs f7,f7,f13,f10
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, ctx.f13.f64, ctx.f10.f64)));
	// fmuls f7,f7,f9
	ctx.f7.f64 = double(float(ctx.f7.f64 * ctx.f9.f64));
	// fmuls f13,f7,f13
	ctx.f13.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// fmuls f7,f0,f13
	ctx.f7.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fnmsubs f7,f7,f13,f10
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, ctx.f13.f64, ctx.f10.f64)));
	// fmuls f7,f7,f9
	ctx.f7.f64 = double(float(ctx.f7.f64 * ctx.f9.f64));
	// fmuls f13,f7,f13
	ctx.f13.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// fmuls f0,f0,f13
	f0.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fnmsubs f0,f0,f13,f10
	f0.f64 = double(float(rex::ppc::fnmsub(f0.f64, ctx.f13.f64, ctx.f10.f64)));
	// fmuls f0,f0,f9
	f0.f64 = double(float(f0.f64 * ctx.f9.f64));
	// fmuls f0,f0,f13
	f0.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fmuls f13,f0,f12
	ctx.f13.f64 = double(float(f0.f64 * ctx.f12.f64));
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f13,f0,f11
	ctx.f13.f64 = double(float(f0.f64 * ctx.f11.f64));
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmuls f0,f0,f8
	f0.f64 = double(float(f0.f64 * ctx.f8.f64));
loc_825C92B4:
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stfs f0,104(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f0,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	f0.f64 = double(temp.f32);
	// lfs f13,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,160(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 160, temp.u32);
	// stfs f13,144(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 144, temp.u32);
	// stfs f12,176(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 176, temp.u32);
loc_825C92E0:
	// lbz r11,108(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 108);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// stb r11,108(r31)
	REX_STORE_U8(r31.u32 + 108, r11.u8);
loc_825C92F0:
	// lfs f0,100(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 100);
	f0.f64 = double(temp.f32);
	// addi r3,r31,128
	ctx.r3.s64 = r31.s64 + 128;
	// lfs f13,96(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// fadds f0,f0,f13
	f0.f64 = double(float(f0.f64 + ctx.f13.f64));
	// stfs f0,128(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 128, temp.u32);
	// lfs f3,20(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x825c8cb0
	sub_825C8CB0(ctx, base);
	// addi r3,r31,144
	ctx.r3.s64 = r31.s64 + 144;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// lfs f3,20(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x825c8cb0
	sub_825C8CB0(ctx, base);
	// addi r3,r31,160
	ctx.r3.s64 = r31.s64 + 160;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// lfs f3,20(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x825c8cb0
	sub_825C8CB0(ctx, base);
	// addi r3,r31,176
	ctx.r3.s64 = r31.s64 + 176;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// lfs f3,20(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x825c8cb0
	sub_825C8CB0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f29,-48(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f30,-40(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// lfd f31,-32(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8261D028) {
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
	// bne cr6,0x8261d054
	if (!cr6.eq) goto loc_8261D054;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r31,r11,8992
	r31.s64 = r11.s64 + 8992;
loc_8261D054:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a937f8
	sub_82A937F8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825e90b8
	sub_825E90B8(ctx, base);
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

DEFINE_REX_FUNC(sub_826233EC) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826233F0) {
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
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x8262348c
	if (cr6.eq) goto loc_8262348C;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r30,0
	r30.s64 = 0;
	// lwz r11,8996(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8996);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82623438
	if (cr6.eq) goto loc_82623438;
	// bl 0x8261f770
	sub_8261F770(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_82623438:
	// li r11,0
	r11.s64 = 0;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mullw r6,r28,r27
	ctx.r6.s64 = int64_t(r28.s32) * int64_t(r27.s32);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82623560
	sub_82623560(ctx, base);
	// cmpldi cr6,r30,0
	cr6.compare<uint64_t>(r30.u64, 0, xer);
	// beq cr6,0x82623478
	if (cr6.eq) goto loc_82623478;
	// bl 0x8261f770
	sub_8261F770(ctx, base);
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// ld r11,9016(r10)
	r11.u64 = REX_LOAD_U64(ctx.r10.u32 + 9016);
	// subf r11,r30,r11
	r11.u64 = r11.u64 - r30.u64;
	// add r11,r3,r11
	r11.u64 = ctx.r3.u64 + r11.u64;
	// std r11,9016(r10)
	REX_STORE_U64(ctx.r10.u32 + 9016, r11.u64);
loc_82623478:
	// lis r9,-31954
	ctx.r9.s64 = -2094137344;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// ld r11,9008(r9)
	r11.u64 = REX_LOAD_U64(ctx.r9.u32 + 9008);
	// add r11,r3,r11
	r11.u64 = ctx.r3.u64 + r11.u64;
	// std r11,9008(r9)
	REX_STORE_U64(ctx.r9.u32 + 9008, r11.u64);
loc_8262348C:
	// ld r11,16(r31)
	r11.u64 = REX_LOAD_U64(r31.u32 + 16);
	// clrldi r10,r3,32
	ctx.r10.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// std r11,16(r31)
	REX_STORE_U64(r31.u32 + 16, r11.u64);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8262DA28) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r4,r31,12
	ctx.r4.s64 = r31.s64 + 12;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253220
	sub_82253220(ctx, base);
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8262da68
	if (!cr6.lt) goto loc_8262DA68;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8262DA68:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x8262da78
	if (!cr6.eq) goto loc_8262DA78;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r4,r11,8992
	ctx.r4.s64 = r11.s64 + 8992;
loc_8262DA78:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261bdb0
	sub_8261BDB0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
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

DEFINE_REX_FUNC(sub_82635220) {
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
	// lwz r31,92(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 92);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82635284
	if (cr6.eq) goto loc_82635284;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,52
	ctx.r3.s64 = r31.s64 + 52;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,92(r30)
	REX_STORE_U32(r30.u32 + 92, r11.u32);
loc_82635284:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r30,112
	ctx.r3.s64 = r30.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r30,8
	ctx.r3.s64 = r30.s64 + 8;
	// bl 0x82253348
	sub_82253348(ctx, base);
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

DEFINE_REX_FUNC(sub_8263C6E8) {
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, r11.s32, xer);
	// bge cr6,0x8263c754
	if (!cr6.lt) goto loc_8263C754;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(r11.s32, ctx.r4.s32, xer);
	// blt cr6,0x8263c750
	if (cr6.lt) goto loc_8263C750;
	// subf r10,r4,r11
	ctx.r10.u64 = r11.u64 - ctx.r4.u64;
	// rlwinm r31,r11,2,0,29
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r30,r10,1
	r30.s64 = ctx.r10.s64 + 1;
loc_8263C720:
	// lwz r10,12(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 12);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,16(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 16);
	// add r5,r11,r31
	ctx.r5.u64 = r11.u64 + r31.u64;
	// lwzx r4,r10,r31
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + r31.u32);
	// bl 0x8263c298
	sub_8263C298(ctx, base);
	// lwz r10,12(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 12);
	// li r11,0
	r11.s64 = 0;
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// stwx r11,r10,r31
	REX_STORE_U32(ctx.r10.u32 + r31.u32, r11.u32);
	// addi r31,r31,-4
	r31.s64 = r31.s64 + -4;
	// bne 0x8263c720
	if (!cr0.eq) goto loc_8263C720;
loc_8263C750:
	// stw r28,0(r29)
	REX_STORE_U32(r29.u32 + 0, r28.u32);
loc_8263C754:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82645128) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// mr r23,r5
	r23.u64 = ctx.r5.u64;
	// mr r22,r6
	r22.u64 = ctx.r6.u64;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
	// li r30,0
	r30.s64 = 0;
	// rlwinm. r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82645220
	if (!cr0.eq) goto loc_82645220;
	// rlwinm. r8,r11,3,31,31
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82645174
	if (cr0.eq) goto loc_82645174;
	// clrlwi r9,r11,16
	ctx.r9.u64 = r11.u32 & 0xFFFF;
	// cmplwi cr6,r9,65535
	cr6.compare<uint32_t>(ctx.r9.u32, 65535, xer);
	// li r9,1
	ctx.r9.s64 = 1;
	// beq cr6,0x82645178
	if (cr6.eq) goto loc_82645178;
loc_82645174:
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
loc_82645178:
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82645220
	if (!cr0.eq) goto loc_82645220;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82645220
	if (!cr6.eq) goto loc_82645220;
	// rlwinm. r10,r11,2,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x826452f0
	if (cr0.eq) goto loc_826452F0;
	// lwz r10,40(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 40);
	// rlwinm r11,r11,5,11,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0x1FFFE0;
	// li r9,12
	ctx.r9.s64 = 12;
	// add r31,r11,r10
	r31.u64 = r11.u64 + ctx.r10.u64;
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r28,4(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// divw r10,r10,r9
	ctx.r10.u64 = uint32_t((ctx.r9.s32 && !(ctx.r10.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? ctx.r10.s32 / ctx.r9.s32 : 0);
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - ctx.r10.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r29,r10,r11
	r29.u64 = ctx.r10.u64 & r11.u64;
	// beq cr6,0x826452f0
	if (cr6.eq) goto loc_826452F0;
loc_826451C8:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
	// subfc r11,r11,r30
	xer.ca = r30.u32 >= r11.u32;
	r11.u64 = r30.u64 - r11.u64;
	// mr r6,r22
	ctx.r6.u64 = r22.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// and r11,r11,r29
	r11.u64 = r11.u64 & r29.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// add r8,r11,r27
	ctx.r8.u64 = r11.u64 + r27.u64;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x82645128
	sub_82645128(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826452f8
	if (cr0.eq) goto loc_826452F8;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r29,r29,12
	r29.s64 = r29.s64 + 12;
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(r30.u32, r28.u32, xer);
	// blt cr6,0x826451c8
	if (cr6.lt) goto loc_826451C8;
	// b 0x826452f0
	goto loc_826452F0;
loc_82645220:
	// mr r31,r27
	r31.u64 = r27.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82645284
	if (!cr6.eq) goto loc_82645284;
	// rlwinm. r9,r11,3,31,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82645244
	if (cr0.eq) goto loc_82645244;
	// clrlwi r10,r11,16
	ctx.r10.u64 = r11.u32 & 0xFFFF;
	// cmplwi cr6,r10,65535
	cr6.compare<uint32_t>(ctx.r10.u32, 65535, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq cr6,0x82645248
	if (cr6.eq) goto loc_82645248;
loc_82645244:
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
loc_82645248:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82645278
	if (cr0.eq) goto loc_82645278;
	// lwz r11,12(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 12);
	// addi r10,r27,4
	ctx.r10.s64 = r27.s64 + 4;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bgt cr6,0x8264526c
	if (cr6.gt) goto loc_8264526C;
	// lwz r11,8(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 8);
	// lwzx r11,r11,r27
	r11.u64 = REX_LOAD_U32(r11.u32 + r27.u32);
	// b 0x82645270
	goto loc_82645270;
loc_8264526C:
	// mr r11,r30
	r11.u64 = r30.u64;
loc_82645270:
	// mr r31,r10
	r31.u64 = ctx.r10.u64;
	// b 0x82645284
	goto loc_82645284;
loc_82645278:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x826452f8
	if (cr6.eq) goto loc_826452F8;
	// rlwinm r11,r11,0,3,1
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFDFFFFFFF;
loc_82645284:
	// lwz r10,12(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 12);
	// addi r9,r31,4
	ctx.r9.s64 = r31.s64 + 4;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bgt cr6,0x826452a0
	if (cr6.gt) goto loc_826452A0;
	// lwz r10,8(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 8);
	// lwzx r7,r10,r31
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + r31.u32);
	// b 0x826452a4
	goto loc_826452A4;
loc_826452A0:
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
loc_826452A4:
	// cmpwi cr6,r7,-1
	cr6.compare<int32_t>(ctx.r7.s32, -1, xer);
	// beq cr6,0x826452f0
	if (cr6.eq) goto loc_826452F0;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// mr r6,r22
	ctx.r6.u64 = r22.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82644d40
	sub_82644D40(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826452f8
	if (cr0.eq) goto loc_826452F8;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82643560
	sub_82643560(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826452f8
	if (cr0.eq) goto loc_826452F8;
loc_826452F0:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x826452fc
	goto loc_826452FC;
loc_826452F8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_826452FC:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_82660440) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r9,0(r13)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,140
	ctx.r10.s64 = 140;
	// lwzx r11,r10,r9
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stwx r11,r10,r9
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82662770) {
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
	// bl 0x82660c70
	sub_82660C70(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82662914
	if (cr0.eq) goto loc_82662914;
	// li r26,0
	r26.s64 = 0;
	// lwz r7,236(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 236);
	// lis r11,32767
	r11.s64 = 2147418112;
	// lwz r4,300(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 300);
	// stb r26,256(r31)
	REX_STORE_U8(r31.u32 + 256, r26.u8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r30,r11,65535
	r30.u64 = r11.u64 | 65535;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x82660db8
	sub_82660DB8(ctx, base);
	// lwz r11,228(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 228);
	// li r10,10
	ctx.r10.s64 = 10;
	// lwz r9,-16(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + -16);
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// twllei r9,0
	if (ctx.r9.s32 == 0 || ctx.r9.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r11,r11,r10
	r11.u64 = uint32_t(ctx.r10.u32 ? r11.u32 / ctx.r10.u32 : 0);
	// divwu r29,r11,r9
	r29.u64 = uint32_t(ctx.r9.u32 ? r11.u32 / ctx.r9.u32 : 0);
loc_826627D0:
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r7,236(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 236);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r4,300(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 300);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82660db8
	sub_82660DB8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82662818
	if (cr0.eq) goto loc_82662818;
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// bne 0x826627d0
	if (!cr0.eq) goto loc_826627D0;
loc_826627F8:
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r7,236(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 236);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r4,304(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 304);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82660db8
	sub_82660DB8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x826627f8
	if (!cr0.eq) goto loc_826627F8;
loc_82662818:
	// lis r29,-31954
	r29.s64 = -2094137344;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,9060(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 9060);
	// bl 0x8261ed38
	sub_8261ED38(ctx, base);
	// li r27,-1
	r27.s64 = -1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x8261edc0
	sub_8261EDC0(ctx, base);
	// lis r28,-31964
	r28.s64 = -2094792704;
	// mr r11,r26
	r11.u64 = r26.u64;
	// stb r26,-5983(r28)
	REX_STORE_U8(r28.u32 + -5983, r26.u8);
	// lbz r11,80(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x8266286c
	if (!cr6.eq) goto loc_8266286C;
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
loc_8266286C:
	// lwz r30,224(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 224);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x826628b8
	if (cr6.eq) goto loc_826628B8;
loc_82662878:
	// lbz r11,7(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 7);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// beq 0x82662898
	if (cr0.eq) goto loc_82662898;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// b 0x8266289c
	goto loc_8266289C;
loc_82662898:
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
loc_8266289C:
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82662240
	sub_82662240(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// bne 0x82662878
	if (!cr0.eq) goto loc_82662878;
loc_826628B8:
	// li r11,1
	r11.s64 = 1;
	// stw r26,244(r31)
	REX_STORE_U32(r31.u32 + 244, r26.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,9060(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 9060);
	// stb r11,256(r31)
	REX_STORE_U8(r31.u32 + 256, r11.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261ed38
	sub_8261ED38(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261edc0
	sub_8261EDC0(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stb r11,-5983(r28)
	REX_STORE_U8(r28.u32 + -5983, r11.u8);
	// lbz r11,80(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x8266290c
	if (!cr6.eq) goto loc_8266290C;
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
loc_8266290C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82662918
	goto loc_82662918;
loc_82662914:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82662918:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_8267C9C8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,488(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 488);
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

DEFINE_REX_FUNC(sub_8267D140) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,172(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 172);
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

DEFINE_REX_FUNC(sub_8267DDD8) {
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
	// bl 0x82aafe90
	sub_82AAFE90(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
loc_8267DDFC:
	// lwz r11,8988(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8988);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// bne cr6,0x8267de24
	if (!cr6.eq) goto loc_8267DE24;
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,84(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 84);
	// mtctr r11
	ctr.u64 = r11.u64;
loc_8267DE1C:
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8267de9c
	goto loc_8267DE9C;
loc_8267DE24:
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// bl 0x8267ca10
	sub_8267CA10(ctx, base);
	// lwz r6,16(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lis r11,8
	r11.s64 = 524288;
	// li r8,29
	ctx.r8.s64 = 29;
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + r11.u64;
	// mr r7,r11
	ctx.r7.u64 = r11.u64;
loc_8267DE44:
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
loc_8267DE6C:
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
loc_8267DE80:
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
	// bne 0x8267de80
	if (!cr0.eq) goto loc_8267DE80;
loc_8267DE9C:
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
loc_8267DEB0:
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8268AE00) {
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
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(r11.s32, 10, xer);
	// beq cr6,0x8268afac
	if (cr6.eq) goto loc_8268AFAC;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(r11.s32, 11, xer);
	// beq cr6,0x8268afac
	if (cr6.eq) goto loc_8268AFAC;
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r11,-26460
	ctx.r4.s64 = r11.s64 + -26460;
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8268ae78
	if (!cr0.eq) goto loc_8268AE78;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x8268af98
	if (!cr6.eq) goto loc_8268AF98;
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8268af98
	if (!cr6.eq) goto loc_8268AF98;
	// li r4,1
	ctx.r4.s64 = 1;
loc_8268AE60:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8268a9d8
	sub_8268A9D8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8268b6d0
	sub_8268B6D0(ctx, base);
	// b 0x8268afac
	goto loc_8268AFAC;
loc_8268AE78:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r11,-11596
	ctx.r4.s64 = r11.s64 + -11596;
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8268aeb4
	if (!cr0.eq) goto loc_8268AEB4;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x8268af98
	if (!cr6.eq) goto loc_8268AF98;
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8268af98
	if (cr6.eq) goto loc_8268AF98;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x8268aee0
	goto loc_8268AEE0;
loc_8268AEB4:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r11,-11576
	ctx.r4.s64 = r11.s64 + -11576;
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8268aee8
	if (!cr0.eq) goto loc_8268AEE8;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x8268af9c
	if (!cr6.eq) goto loc_8268AF9C;
	// li r4,5
	ctx.r4.s64 = 5;
loc_8268AEE0:
	// bl 0x8268a9d8
	sub_8268A9D8(ctx, base);
	// b 0x8268afac
	goto loc_8268AFAC;
loc_8268AEE8:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r11,-11544
	ctx.r4.s64 = r11.s64 + -11544;
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8268af20
	if (!cr0.eq) goto loc_8268AF20;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(r11.s32, 5, xer);
	// bne cr6,0x8268af98
	if (!cr6.eq) goto loc_8268AF98;
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8268af98
	if (!cr6.eq) goto loc_8268AF98;
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x8268ae60
	goto loc_8268AE60;
loc_8268AF20:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r11,-15044
	ctx.r4.s64 = r11.s64 + -15044;
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8268af58
	if (!cr0.eq) goto loc_8268AF58;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, xer);
	// bne cr6,0x8268af98
	if (!cr6.eq) goto loc_8268AF98;
	// lwz r11,52(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 52);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8268af98
	if (!cr6.eq) goto loc_8268AF98;
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x8268ae60
	goto loc_8268AE60;
loc_8268AF58:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// bne cr6,0x8268afac
	if (!cr6.eq) goto loc_8268AFAC;
	// lwz r11,44(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8268af98
	if (!cr6.eq) goto loc_8268AF98;
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8268af98
	if (cr6.eq) goto loc_8268AF98;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8268a9d8
	sub_8268A9D8(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8268b2d0
	sub_8268B2D0(ctx, base);
	// b 0x8268afac
	goto loc_8268AFAC;
loc_8268AF98:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_8268AF9C:
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x8268a9d8
	sub_8268A9D8(ctx, base);
	// li r11,2
	r11.s64 = 2;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
loc_8268AFAC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8269F348) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x8269f3a0
	if (cr6.eq) goto loc_8269F3A0;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8269a560
	sub_8269A560(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8269a660
	sub_8269A660(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8269a660
	sub_8269A660(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
loc_8269F3A0:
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

DEFINE_REX_FUNC(sub_826AAF70) {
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
	// lwz r31,352(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 352);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r30,r31,80
	r30.s64 = r31.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aa938
	sub_826AA938(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826aafa8
	if (cr0.eq) goto loc_826AAFA8;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aaa40
	sub_826AAA40(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// bne 0x826aafb0
	if (!cr0.eq) goto loc_826AAFB0;
loc_826AAFA8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x826ab004
	goto loc_826AB004;
loc_826AAFB0:
	// li r5,24
	ctx.r5.s64 = 24;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r31,20
	ctx.r3.s64 = r31.s64 + 20;
	// bl 0x826aa3c8
	sub_826AA3C8(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x826aafa8
	if (cr0.eq) goto loc_826AAFA8;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// beq cr6,0x826aafe0
	if (cr6.eq) goto loc_826AAFE0;
	// lwz r11,96(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 96);
	// stw r11,92(r31)
	REX_STORE_U32(r31.u32 + 92, r11.u32);
	// b 0x826ab000
	goto loc_826AB000;
loc_826AAFE0:
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// stw r11,96(r31)
	REX_STORE_U32(r31.u32 + 96, r11.u32);
	// bl 0x826a96f0
	sub_826A96F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x826ab004
	if (cr0.eq) goto loc_826AB004;
loc_826AB000:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_826AB004:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_826B5878) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x826b5958
	if (cr6.lt) goto loc_826B5958;
	// cmpwi cr6,r3,128
	cr6.compare<int32_t>(ctx.r3.s32, 128, xer);
	// bge cr6,0x826b5898
	if (!cr6.lt) goto loc_826B5898;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,0(r4)
	REX_STORE_U8(ctx.r4.u32 + 0, r11.u8);
	// blr 
	return;
loc_826B5898:
	// cmpwi cr6,r3,2048
	cr6.compare<int32_t>(ctx.r3.s32, 2048, xer);
	// bge cr6,0x826b58cc
	if (!cr6.lt) goto loc_826B58CC;
	// lis r11,511
	r11.s64 = 33488896;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// ori r11,r11,65535
	r11.u64 = r11.u64 | 65535;
	// srawi r9,r3,6
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x3F) != 0);
	ctx.r9.s64 = ctx.r3.s32 >> 6;
	// li r8,-64
	ctx.r8.s64 = -64;
	// rlwimi r10,r11,7,0,25
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 7) & 0xFFFFFFC0) | (ctx.r10.u64 & 0xFFFFFFFF0000003F);
	// or r11,r9,r8
	r11.u64 = ctx.r9.u64 | ctx.r8.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// stb r10,1(r4)
	REX_STORE_U8(ctx.r4.u32 + 1, ctx.r10.u8);
	// stb r11,0(r4)
	REX_STORE_U8(ctx.r4.u32 + 0, r11.u8);
	// blr 
	return;
loc_826B58CC:
	// lis r11,1
	r11.s64 = 65536;
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, r11.s32, xer);
	// bge cr6,0x826b590c
	if (!cr6.lt) goto loc_826B590C;
	// lis r11,511
	r11.s64 = 33488896;
	// srawi r10,r3,12
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xFFF) != 0);
	ctx.r10.s64 = ctx.r3.s32 >> 12;
	// srawi r9,r3,6
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x3F) != 0);
	ctx.r9.s64 = ctx.r3.s32 >> 6;
	// ori r11,r11,65535
	r11.u64 = r11.u64 | 65535;
	// li r8,-32
	ctx.r8.s64 = -32;
	// rlwimi r3,r11,7,0,25
	ctx.r3.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 7) & 0xFFFFFFC0) | (ctx.r3.u64 & 0xFFFFFFFF0000003F);
	// rlwimi r9,r11,7,0,25
	ctx.r9.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 7) & 0xFFFFFFC0) | (ctx.r9.u64 & 0xFFFFFFFF0000003F);
	// or r11,r10,r8
	r11.u64 = ctx.r10.u64 | ctx.r8.u64;
	// stb r3,2(r4)
	REX_STORE_U8(ctx.r4.u32 + 2, ctx.r3.u8);
	// li r3,3
	ctx.r3.s64 = 3;
	// stb r9,1(r4)
	REX_STORE_U8(ctx.r4.u32 + 1, ctx.r9.u8);
	// stb r11,0(r4)
	REX_STORE_U8(ctx.r4.u32 + 0, r11.u8);
	// blr 
	return;
loc_826B590C:
	// lis r11,17
	r11.s64 = 1114112;
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, r11.s32, xer);
	// bge cr6,0x826b5958
	if (!cr6.lt) goto loc_826B5958;
	// lis r11,511
	r11.s64 = 33488896;
	// srawi r10,r3,18
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x3FFFF) != 0);
	ctx.r10.s64 = ctx.r3.s32 >> 18;
	// srawi r9,r3,12
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xFFF) != 0);
	ctx.r9.s64 = ctx.r3.s32 >> 12;
	// ori r11,r11,65535
	r11.u64 = r11.u64 | 65535;
	// srawi r8,r3,6
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x3F) != 0);
	ctx.r8.s64 = ctx.r3.s32 >> 6;
	// li r7,-16
	ctx.r7.s64 = -16;
	// rlwimi r3,r11,7,0,25
	ctx.r3.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 7) & 0xFFFFFFC0) | (ctx.r3.u64 & 0xFFFFFFFF0000003F);
	// rlwimi r9,r11,7,0,25
	ctx.r9.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 7) & 0xFFFFFFC0) | (ctx.r9.u64 & 0xFFFFFFFF0000003F);
	// rlwimi r8,r11,7,0,25
	ctx.r8.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 7) & 0xFFFFFFC0) | (ctx.r8.u64 & 0xFFFFFFFF0000003F);
	// stb r3,3(r4)
	REX_STORE_U8(ctx.r4.u32 + 3, ctx.r3.u8);
	// or r11,r10,r7
	r11.u64 = ctx.r10.u64 | ctx.r7.u64;
	// stb r9,1(r4)
	REX_STORE_U8(ctx.r4.u32 + 1, ctx.r9.u8);
	// li r3,4
	ctx.r3.s64 = 4;
	// stb r8,2(r4)
	REX_STORE_U8(ctx.r4.u32 + 2, ctx.r8.u8);
	// stb r11,0(r4)
	REX_STORE_U8(ctx.r4.u32 + 0, r11.u8);
	// blr 
	return;
loc_826B5958:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826C7080) {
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
	// bl 0x826c70d0
	sub_826C70D0(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826c70b0
	if (cr0.eq) goto loc_826C70B0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_826C70B0:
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

DEFINE_REX_FUNC(sub_826CB6C0) {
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
	// lis r11,-31964
	r11.s64 = -2094792704;
	// lwz r4,9312(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 9312);
	// bl 0x823442c0
	sub_823442C0(ctx, base);
	// bl 0x82618ce0
	sub_82618CE0(ctx, base);
	// bl 0x82618dd8
	ctx.lr = 0x826CB6E0;
	sub_82618DD8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826CCE08) {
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
	// bl 0x826ccbc0
	sub_826CCBC0(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826cce38
	if (cr0.eq) goto loc_826CCE38;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_826CCE38:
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

DEFINE_REX_FUNC(sub_826D0E80) {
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
	// cmpwi cr6,r3,10
	cr6.compare<int32_t>(ctx.r3.s32, 10, xer);
	// bne cr6,0x826d0ec8
	if (!cr6.eq) goto loc_826D0EC8;
	// addi r11,r4,3
	r11.s64 = ctx.r4.s64 + 3;
	// rlwinm r11,r11,30,2,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bge cr6,0x826d0ea8
	if (!cr6.lt) goto loc_826D0EA8;
	// li r11,1
	r11.s64 = 1;
loc_826D0EA8:
	// addi r10,r5,3
	ctx.r10.s64 = ctx.r5.s64 + 3;
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bge cr6,0x826d0ebc
	if (!cr6.lt) goto loc_826D0EBC;
	// li r10,1
	ctx.r10.s64 = 1;
loc_826D0EBC:
	// mullw r11,r11,r10
	r11.s64 = int64_t(r11.s32) * int64_t(ctx.r10.s32);
	// rlwinm r3,r11,3,0,28
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// b 0x826d0f14
	goto loc_826D0F14;
loc_826D0EC8:
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// blt cr6,0x826d0f0c
	if (cr6.lt) goto loc_826D0F0C;
	// cmpwi cr6,r3,12
	cr6.compare<int32_t>(ctx.r3.s32, 12, xer);
	// bgt cr6,0x826d0f0c
	if (cr6.gt) goto loc_826D0F0C;
	// addi r11,r4,3
	r11.s64 = ctx.r4.s64 + 3;
	// rlwinm r11,r11,30,2,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bge cr6,0x826d0eec
	if (!cr6.lt) goto loc_826D0EEC;
	// li r11,1
	r11.s64 = 1;
loc_826D0EEC:
	// addi r10,r5,3
	ctx.r10.s64 = ctx.r5.s64 + 3;
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bge cr6,0x826d0f00
	if (!cr6.lt) goto loc_826D0F00;
	// li r10,1
	ctx.r10.s64 = 1;
loc_826D0F00:
	// mullw r11,r10,r11
	r11.s64 = int64_t(ctx.r10.s32) * int64_t(r11.s32);
	// rlwinm r3,r11,4,0,27
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// b 0x826d0f14
	goto loc_826D0F14;
loc_826D0F0C:
	// bl 0x826d06d0
	sub_826D06D0(ctx, base);
	// mullw r3,r3,r5
	ctx.r3.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r5.s32);
loc_826D0F14:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826D98B8) {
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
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
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpdi cr6,r30,-1
	cr6.compare<int64_t>(r30.s64, -1, xer);
	// beq cr6,0x826d9920
	if (cr6.eq) goto loc_826D9920;
	// cmpdi cr6,r3,-1
	cr6.compare<int64_t>(ctx.r3.s64, -1, xer);
	// beq cr6,0x826d9920
	if (cr6.eq) goto loc_826D9920;
	// li r11,0
	r11.s64 = 0;
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// extsw r9,r30
	ctx.r9.s64 = r30.s32;
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// subf r3,r9,r10
	ctx.r3.u64 = ctx.r10.u64 - ctx.r9.u64;
	// b 0x826d992c
	goto loc_826D992C;
loc_826D9920:
	// bl 0x826d93e8
	sub_826D93E8(ctx, base);
	// stw r3,32(r31)
	REX_STORE_U32(r31.u32 + 32, ctx.r3.u32);
	// li r3,0
	ctx.r3.s64 = 0;
loc_826D992C:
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

DEFINE_REX_FUNC(sub_826E1850) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x826e18a0
	if (!cr6.eq) goto loc_826E18A0;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x826e186c
	if (!cr6.eq) goto loc_826E186C;
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_826E186C:
	// li r11,1
	r11.s64 = 1;
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, xer);
	// ble cr6,0x826e18ec
	if (!cr6.gt) goto loc_826E18EC;
loc_826E1878:
	// lbz r10,0(r6)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r6.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x826e18ec
	if (cr0.eq) goto loc_826E18EC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stb r10,0(r4)
	REX_STORE_U8(ctx.r4.u32 + 0, ctx.r10.u8);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(r11.s32, ctx.r5.s32, xer);
	// blt cr6,0x826e1878
	if (cr6.lt) goto loc_826E1878;
	// b 0x826e18ec
	goto loc_826E18EC;
loc_826E18A0:
	// li r9,33
	ctx.r9.s64 = 33;
	// li r11,1
	r11.s64 = 1;
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, xer);
	// ble cr6,0x826e18ec
	if (!cr6.gt) goto loc_826E18EC;
loc_826E18B0:
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// clrlwi r6,r9,24
	ctx.r6.u64 = ctx.r9.u32 & 0xFF;
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// blt cr6,0x826e18ec
	if (cr6.lt) goto loc_826E18EC;
	// addi r7,r7,-34
	ctx.r7.s64 = ctx.r7.s64 + -34;
	// stb r8,0(r4)
	REX_STORE_U8(ctx.r4.u32 + 0, ctx.r8.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cntlzw r8,r7
	ctx.r8.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// xor r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(r11.s32, ctx.r5.s32, xer);
	// blt cr6,0x826e18b0
	if (cr6.lt) goto loc_826E18B0;
loc_826E18EC:
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r3,r11,-1
	ctx.r3.s64 = r11.s64 + -1;
	// stb r10,0(r4)
	REX_STORE_U8(ctx.r4.u32 + 0, ctx.r10.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826EA7B0) {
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
	// bl 0x826ea4d0
	sub_826EA4D0(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x826ea7dc
	if (!cr0.eq) goto loc_826EA7DC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x826ea844
	goto loc_826EA844;
loc_826EA7DC:
	// lis r4,25455
	ctx.r4.s64 = 1668218880;
	// lwz r3,12(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 12);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,25701
	ctx.r4.u64 = ctx.r4.u64 | 25701;
	// bl 0x826e05b8
	sub_826E05B8(ctx, base);
	// cmpwi cr6,r3,200
	cr6.compare<int32_t>(ctx.r3.s32, 200, xer);
	// beq cr6,0x826ea840
	if (cr6.eq) goto loc_826EA840;
	// cmpwi cr6,r3,500
	cr6.compare<int32_t>(ctx.r3.s32, 500, xer);
	// bne cr6,0x826ea83c
	if (!cr6.eq) goto loc_826EA83C;
	// lis r11,-31967
	r11.s64 = -2094989312;
	// addi r3,r30,4425
	ctx.r3.s64 = r30.s64 + 4425;
	// addi r31,r11,12304
	r31.s64 = r11.s64 + 12304;
	// addi r4,r31,-48
	ctx.r4.s64 = r31.s64 + -48;
	// bl 0x826f6c78
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_r12 = ctx.r12; ctx.r12 = r12;
		sub_826F6C78(ctx, base);
		r11 = ctx.r11;
		ctx.r11 = s_r11;
		r12 = ctx.r12;
		ctx.r12 = s_r12;
	}
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826ea83c
	if (cr0.eq) goto loc_826EA83C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x826f6c78
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_r12 = ctx.r12; ctx.r12 = r12;
		sub_826F6C78(ctx, base);
		r11 = ctx.r11;
		ctx.r11 = s_r11;
		r12 = ctx.r12;
		ctx.r12 = s_r12;
	}
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826ea83c
	if (cr0.eq) goto loc_826EA83C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x826f70f8
	sub_826F70F8(ctx, base);
	// stw r3,2284(r30)
	REX_STORE_U32(r30.u32 + 2284, ctx.r3.u32);
loc_826EA83C:
	// li r31,-1
	r31.s64 = -1;
loc_826EA840:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_826EA844:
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

DEFINE_REX_FUNC(sub_826F4FA8) {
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
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x826f4fd8
	if (cr6.eq) goto loc_826F4FD8;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// bl 0x826f7d10
	sub_826F7D10(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
loc_826F4FD8:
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

DEFINE_REX_FUNC(sub_826F8C68) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// lwz r11,64(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 64);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x826f8d30
	if (cr6.eq) goto loc_826F8D30;
	// lwz r10,328(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 328);
	// subf r10,r10,r30
	ctx.r10.u64 = r30.u64 - ctx.r10.u64;
	// cmplwi cr6,r10,500
	cr6.compare<uint32_t>(ctx.r10.u32, 500, xer);
	// ble cr6,0x826f8cb8
	if (!cr6.gt) goto loc_826F8CB8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bne cr6,0x826f8cb4
	if (!cr6.eq) goto loc_826F8CB4;
	// bl 0x826f7e78
	sub_826F7E78(ctx, base);
	// b 0x826f8cb8
	goto loc_826F8CB8;
loc_826F8CB4:
	// bl 0x826f8048
	sub_826F8048(ctx, base);
loc_826F8CB8:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826f80e8
	sub_826F80E8(ctx, base);
	// lwz r11,64(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 64);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// bne cr6,0x826f8ce0
	if (!cr6.eq) goto loc_826F8CE0;
	// lwz r11,132(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 132);
	// b 0x826f8ce4
	goto loc_826F8CE4;
loc_826F8CE0:
	// li r11,10000
	r11.s64 = 10000;
loc_826F8CE4:
	// lwz r10,332(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 332);
	// subf r10,r10,r30
	ctx.r10.u64 = r30.u64 - ctx.r10.u64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, xer);
	// ble cr6,0x826f8d00
	if (!cr6.gt) goto loc_826F8D00;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826f8798
	sub_826F8798(ctx, base);
loc_826F8D00:
	// lwz r11,356(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 356);
	// cmpwi cr6,r11,-5
	cr6.compare<int32_t>(r11.s32, -5, xer);
	// bne cr6,0x826f8d18
	if (!cr6.eq) goto loc_826F8D18;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826f8798
	sub_826F8798(ctx, base);
loc_826F8D18:
	// lwz r11,60(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 60);
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826f8d30
	if (cr0.eq) goto loc_826F8D30;
	// li r11,1
	r11.s64 = 1;
	// slw r3,r11,r28
	ctx.r3.u64 = r28.u8 & 0x20 ? 0 : (r11.u32 << (r28.u8 & 0x3F));
	// b 0x826f8d34
	goto loc_826F8D34;
loc_826F8D30:
	// li r3,0
	ctx.r3.s64 = 0;
loc_826F8D34:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82707298) {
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
	// bl 0x82a95b40
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r9,4(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// li r11,8
	r11.s64 = 8;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f27,112(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 112);
	f27.f64 = double(temp.f32);
	// rlwinm r8,r9,0,28,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x8;
	// lfs f28,108(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 108);
	f28.f64 = double(temp.f32);
	// rlwinm r7,r11,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1;
	// lfs f31,44(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 44);
	f31.f64 = double(temp.f32);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// lfs f30,60(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 60);
	f30.f64 = double(temp.f32);
	// addi r28,r10,26168
	r28.s64 = ctx.r10.s64 + 26168;
	// lfs f29,48(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 48);
	f29.f64 = double(temp.f32);
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= r11.u32;
	r11.u64 = ctx.r9.u64 - r11.u64;
	// lfs f26,64(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 64);
	f26.f64 = double(temp.f32);
	// rlwinm r10,r9,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// subfe r11,r10,r7
	temp.u8 = (~ctx.r10.u32 + ctx.r7.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// and r11,r11,r9
	r11.u64 = r11.u64 & ctx.r9.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r31,r6,8
	r31.s64 = ctx.r6.s64 + 8;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// lfsx f0,r11,r28
	temp.u32 = REX_LOAD_U32(r11.u32 + r28.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,12(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 12, temp.u32);
	// bne cr6,0x8270731c
	if (!cr6.eq) goto loc_8270731C;
	// stfs f27,4(r6)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// b 0x82707320
	goto loc_82707320;
loc_8270731C:
	// stfs f0,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
loc_82707320:
	// lwa r11,8(r29)
	r11.s64 = int32_t(REX_LOAD_U32(r29.u32 + 8));
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lfs f0,26536(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26536);
	f0.f64 = double(temp.f32);
	// lfs f13,26532(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26532);
	ctx.f13.f64 = double(temp.f32);
	// fnmsubs f1,f12,f0,f13
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, f0.f64, ctx.f13.f64)));
	// bl 0x82a95ba8
	sub_82A95BA8(ctx, base);
	// frsp f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f0,26140(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26140);
	f0.f64 = double(temp.f32);
	// lfs f13,27380(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 27380);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f12,f0,f12
	ctx.f12.f64 = double(float(f0.f64 / ctx.f12.f64));
	// fmuls f12,f12,f30
	ctx.f12.f64 = double(float(ctx.f12.f64 * f30.f64));
	// fmadds f12,f12,f31,f29
	ctx.f12.f64 = double(float(std::fma(ctx.f12.f64, f31.f64, f29.f64)));
	// fdivs f0,f0,f12
	f0.f64 = double(float(f0.f64 / ctx.f12.f64));
	// stfs f0,0(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82707380
	if (!cr6.lt) goto loc_82707380;
	// stfs f13,0(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
loc_82707380:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,26528(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26528);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82707398
	if (!cr6.gt) goto loc_82707398;
	// stfs f0,0(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
loc_82707398:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,6268(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 6268);
	f0.f64 = double(temp.f32);
	// fmuls f0,f28,f0
	f0.f64 = double(float(f28.f64 * f0.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bgt cr6,0x827073dc
	if (cr6.gt) goto loc_827073DC;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,26524(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26524);
	f0.f64 = double(temp.f32);
	// fmuls f0,f28,f0
	f0.f64 = double(float(f28.f64 * f0.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x827073dc
	if (cr6.lt) goto loc_827073DC;
	// fadds f13,f13,f28
	ctx.f13.f64 = double(float(ctx.f13.f64 + f28.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,26152(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26152);
	f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// b 0x82707438
	goto loc_82707438;
loc_827073DC:
	// fcmpu cr6,f27,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(f27.f64, ctx.f12.f64);
	// ble cr6,0x827073f0
	if (!cr6.gt) goto loc_827073F0;
	// fmr f0,f28
	f0.f64 = f28.f64;
	// fmr f12,f27
	ctx.f12.f64 = f27.f64;
	// b 0x827073f4
	goto loc_827073F4;
loc_827073F0:
	// fmr f0,f13
	ctx.fpscr.disableFlushMode();
	f0.f64 = ctx.f13.f64;
loc_827073F4:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f11,3696(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3696);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f0,f11
	cr6.compare(f0.f64, ctx.f11.f64);
	// bge cr6,0x82707438
	if (!cr6.lt) goto loc_82707438;
	// fmuls f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f12,26152(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26152);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,3840(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f12,f10,f12
	ctx.f12.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fcmpu cr6,f12,f11
	cr6.compare(ctx.f12.f64, ctx.f11.f64);
	// bge cr6,0x82707438
	if (!cr6.lt) goto loc_82707438;
	// fcmpu cr6,f13,f28
	cr6.compare(ctx.f13.f64, f28.f64);
	// ble cr6,0x82707434
	if (!cr6.gt) goto loc_82707434;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// b 0x82707438
	goto loc_82707438;
loc_82707434:
	// fmr f0,f28
	ctx.fpscr.disableFlushMode();
	f0.f64 = f28.f64;
loc_82707438:
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// li r11,64
	r11.s64 = 64;
	// addi r9,r28,32
	ctx.r9.s64 = r28.s64 + 32;
	// stfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// subfc r8,r11,r10
	xer.ca = ctx.r10.u32 >= r11.u32;
	ctx.r8.u64 = ctx.r10.u64 - r11.u64;
	// rlwinm r11,r11,1,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1;
	// rlwinm r6,r10,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// subfe r11,r6,r11
	temp.u8 = (~ctx.r6.u32 + r11.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r6.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r5,12
	ctx.r5.s64 = 12;
	// and r11,r11,r10
	r11.u64 = r11.u64 & ctx.r10.u64;
	// addi r4,r30,20
	ctx.r4.s64 = r30.s64 + 20;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r29,12
	ctx.r3.s64 = r29.s64 + 12;
	// lfsx f0,r11,r9
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,16(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 16, temp.u32);
	// lfs f1,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8270af40
	sub_8270AF40(ctx, base);
	// lfs f0,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	f0.f64 = double(temp.f32);
	// fmuls f0,f0,f26
	f0.f64 = double(float(f0.f64 * f26.f64));
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82a95b8c
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8272E538) {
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
	// b 0x8272e558
	goto loc_8272E558;
loc_8272E54C:
	// lwz r6,80(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// addi r5,r6,4
	ctx.r5.s64 = ctx.r6.s64 + 4;
	// stw r5,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r5.u32);
loc_8272E558:
	// lwz r4,80(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// lwz r3,132(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 132);
	// cmplw cr6,r4,r3
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x8272e56c
	if (ctx.cr6.eq) goto loc_8272E56C;
	// b 0x8272e54c
	goto loc_8272E54C;
loc_8272E56C:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a9b2c8
	sub_82A9B2C8(ctx, base);
	// lis r3,-32141
	ctx.r3.s64 = -2106392576;
	// addi r3,r3,-6884
	ctx.r3.s64 = ctx.r3.s64 + -6884;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82732998) {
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
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x8272fb98
	sub_8272FB98(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82733D14) {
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
	// addi r3,r11,212
	ctx.r3.s64 = ctx.r11.s64 + 212;
	// bl 0x826575a8
	sub_826575A8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82735968) {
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
	// addi r31,r1,-112
	r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,132(r31)
	REX_STORE_U32(r31.u32 + 132, ctx.r3.u32);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r10,r11,16552
	ctx.r10.s64 = r11.s64 + 16552;
	// lwz r9,132(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 132);
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// lwz r8,132(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 132);
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// addi r6,r7,16540
	ctx.r6.s64 = ctx.r7.s64 + 16540;
	// stw r6,8(r8)
	REX_STORE_U32(ctx.r8.u32 + 8, ctx.r6.u32);
	// lwz r5,132(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 132);
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// addi r3,r4,16448
	ctx.r3.s64 = ctx.r4.s64 + 16448;
	// stw r3,28(r5)
	REX_STORE_U32(ctx.r5.u32 + 28, ctx.r3.u32);
	// lwz r11,132(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 132);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r9,r10,16432
	ctx.r9.s64 = ctx.r10.s64 + 16432;
	// stw r9,32(r11)
	REX_STORE_U32(r11.u32 + 32, ctx.r9.u32);
	// lwz r8,132(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 132);
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// addi r6,r7,16424
	ctx.r6.s64 = ctx.r7.s64 + 16424;
	// stw r6,92(r8)
	REX_STORE_U32(ctx.r8.u32 + 92, ctx.r6.u32);
	// lis r5,-31963
	ctx.r5.s64 = -2094727168;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r4,8888(r5)
	REX_STORE_U32(ctx.r5.u32 + 8888, ctx.r4.u32);
	// lwz r3,132(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 132);
	// lwz r11,124(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 124);
	// stw r11,84(r31)
	REX_STORE_U32(r31.u32 + 84, r11.u32);
	// lwz r10,84(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 84);
	// stw r10,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r10.u32);
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82735a20
	if (cr6.eq) goto loc_82735A20;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r8,80(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 80);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,88(r31)
	REX_STORE_U32(r31.u32 + 88, ctx.r3.u32);
	// b 0x82735a28
	goto loc_82735A28;
loc_82735A20:
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r5,88(r31)
	REX_STORE_U32(r31.u32 + 88, ctx.r5.u32);
loc_82735A28:
	// lwz r3,132(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 132);
	// bl 0x82735b58
	sub_82735B58(ctx, base);
	// lwz r4,132(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 132);
	// addi r3,r4,144
	ctx.r3.s64 = ctx.r4.s64 + 144;
	// bl 0x827331c0
	sub_827331C0(ctx, base);
	// lwz r3,132(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 132);
	// addi r3,r3,128
	ctx.r3.s64 = ctx.r3.s64 + 128;
	// bl 0x8271efd0
	sub_8271EFD0(ctx, base);
	// lwz r11,132(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 132);
	// addi r3,r11,96
	ctx.r3.s64 = r11.s64 + 96;
	// bl 0x827382e8
	sub_827382E8(ctx, base);
	// lwz r10,132(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 132);
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// addi r8,r9,-22372
	ctx.r8.s64 = ctx.r9.s64 + -22372;
	// stw r8,92(r10)
	REX_STORE_U32(ctx.r10.u32 + 92, ctx.r8.u32);
	// lwz r3,132(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 132);
	// bl 0x8224db60
	sub_8224DB60(ctx, base);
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

DEFINE_REX_FUNC(sub_8274C2D0) {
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

DEFINE_REX_FUNC(sub_8274E944) {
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

DEFINE_REX_FUNC(sub_82750960) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-1584
	ctx.r31.s64 = ctx.r12.s64 + -1584;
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
	// bl 0x8278cc28
	sub_8278CC28(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827524E8) {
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
	// stw r5,148(r31)
	REX_STORE_U32(r31.u32 + 148, ctx.r5.u32);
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
	// lwz r5,148(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 148);
	// lwz r4,140(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 140);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x827b2988
	sub_827B2988(ctx, base);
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

DEFINE_REX_FUNC(sub_8275D7F0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// stw r3,20(r1)
	REX_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// stw r4,28(r1)
	REX_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// stw r5,36(r1)
	REX_STORE_U32(ctx.r1.u32 + 36, ctx.r5.u32);
	// lwz r11,20(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r10,28(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stw r9,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// lwz r8,28(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// lwz r7,20(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r6,4(r8)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// stw r6,8(r7)
	REX_STORE_U32(ctx.r7.u32 + 8, ctx.r6.u32);
	// lwz r5,28(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// lwz r4,20(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lfs f0,8(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,12(r4)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 12, temp.u32);
	// lwz r3,28(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// lwz r11,20(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// stw r10,16(r11)
	REX_STORE_U32(r11.u32 + 16, ctx.r10.u32);
	// lwz r9,28(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// lwz r8,20(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r7,16(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// stw r7,20(r8)
	REX_STORE_U32(ctx.r8.u32 + 20, ctx.r7.u32);
	// lwz r6,28(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// lwz r5,20(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lfs f13,24(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 24);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,24(r5)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r5.u32 + 24, temp.u32);
	// lwz r4,28(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// lwz r3,20(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r11,20(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// stw r11,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82766BB0) {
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
	// lwz r4,132(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x8278ffd8
	sub_8278FFD8(ctx, base);
	// lwz r5,148(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// li r4,40
	ctx.r4.s64 = 40;
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x8278ce08
	sub_8278CE08(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82766e20
	if (cr6.eq) goto loc_82766E20;
	// li r6,0
	ctx.r6.s64 = 0;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r5,r10,428
	ctx.r5.s64 = ctx.r10.s64 + 428;
	// lwz r9,132(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r4,r9,112
	ctx.r4.s64 = ctx.r9.s64 + 112;
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x8278ebe0
	sub_8278EBE0(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r5,r8,436
	ctx.r5.s64 = ctx.r8.s64 + 436;
	// lwz r7,132(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r4,r7,116
	ctx.r4.s64 = ctx.r7.s64 + 116;
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x8278ebe0
	sub_8278EBE0(ctx, base);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r6,456
	ctx.r5.s64 = ctx.r6.s64 + 456;
	// lwz r4,140(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r3,r3,120
	ctx.r3.s64 = ctx.r3.s64 + 120;
	// bl 0x82761bb0
	sub_82761BB0(ctx, base);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r5,r11,468
	ctx.r5.s64 = r11.s64 + 468;
	// lwz r4,140(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r3,r10,136
	ctx.r3.s64 = ctx.r10.s64 + 136;
	// bl 0x82763a08
	sub_82763A08(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r9,496
	ctx.r5.s64 = ctx.r9.s64 + 496;
	// lwz r4,140(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r8,132(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r3,r8,160
	ctx.r3.s64 = ctx.r8.s64 + 160;
	// bl 0x82763a08
	sub_82763A08(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r5,r7,524
	ctx.r5.s64 = ctx.r7.s64 + 524;
	// lwz r4,132(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r4,r4,184
	ctx.r4.s64 = ctx.r4.s64 + 184;
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x8278ebe0
	sub_8278EBE0(ctx, base);
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x82782f18
	sub_82782F18(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82766cc8
	if (cr6.eq) goto loc_82766CC8;
	// li r6,0
	ctx.r6.s64 = 0;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r5,r11,544
	ctx.r5.s64 = r11.s64 + 544;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x8278eb48
	sub_8278EB48(ctx, base);
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r9,188(r10)
	REX_STORE_U32(ctx.r10.u32 + 188, ctx.r9.u32);
	// b 0x82766db4
	goto loc_82766DB4;
loc_82766CC8:
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r5,r8,556
	ctx.r5.s64 = ctx.r8.s64 + 556;
	// li r4,31
	ctx.r4.s64 = 31;
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x8278ce08
	sub_8278CE08(ctx, base);
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x82766db4
	if (cr6.eq) goto loc_82766DB4;
	// lwz r6,132(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r5,188(r6)
	REX_STORE_U32(ctx.r6.u32 + 188, ctx.r5.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r4,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r4.u32);
	// b 0x82766d0c
	goto loc_82766D0C;
loc_82766D00:
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_82766D0C:
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r10,32
	cr6.compare<int32_t>(ctx.r10.s32, 32, xer);
	// bge cr6,0x82766dac
	if (!cr6.lt) goto loc_82766DAC;
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// li r8,1
	ctx.r8.s64 = 1;
	// slw r7,r8,r9
	ctx.r7.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r9.u8 & 0x3F));
	// stw r7,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r7.u32);
	// lwz r3,100(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// bl 0x82757b28
	sub_82757B28(ctx, base);
	// stw r3,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// lwz r6,96(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x82766d44
	if (!cr6.eq) goto loc_82766D44;
	// b 0x82766dac
	goto loc_82766DAC;
loc_82766D44:
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r4,r5,568
	ctx.r4.s64 = ctx.r5.s64 + 568;
	// lwz r3,96(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// bl 0x82a94550
	sub_82A94550(ctx, base);
	// stw r3,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r3.u32);
	// lwz r4,92(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82766d68
	if (cr6.eq) goto loc_82766D68;
	// b 0x82766d00
	goto loc_82766D00;
loc_82766D68:
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r3,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r5,96(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x8278e800
	sub_8278E800(ctx, base);
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82766da8
	if (cr6.eq) goto loc_82766DA8;
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r9,188(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 188);
	// lwz r8,100(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// or r7,r9,r8
	ctx.r7.u64 = ctx.r9.u64 | ctx.r8.u64;
	// lwz r6,132(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// stw r7,188(r6)
	REX_STORE_U32(ctx.r6.u32 + 188, ctx.r7.u32);
loc_82766DA8:
	// b 0x82766d00
	goto loc_82766D00;
loc_82766DAC:
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x8278d1d8
	sub_8278D1D8(ctx, base);
loc_82766DB4:
	// li r6,0
	ctx.r6.s64 = 0;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r5,r5,576
	ctx.r5.s64 = ctx.r5.s64 + 576;
	// lwz r4,132(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r4,r4,192
	ctx.r4.s64 = ctx.r4.s64 + 192;
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x8278ebe0
	sub_8278EBE0(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r3,588
	ctx.r5.s64 = ctx.r3.s64 + 588;
	// lwz r11,132(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r4,r11,196
	ctx.r4.s64 = r11.s64 + 196;
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x8278ebe0
	sub_8278EBE0(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r5,r10,600
	ctx.r5.s64 = ctx.r10.s64 + 600;
	// lwz r9,132(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r4,r9,200
	ctx.r4.s64 = ctx.r9.s64 + 200;
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x8278ebe0
	sub_8278EBE0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,140(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x82764360
	sub_82764360(ctx, base);
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x8278d1d8
	sub_8278D1D8(ctx, base);
loc_82766E20:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8278FFC0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// stw r3,20(r1)
	REX_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// stw r4,28(r1)
	REX_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// lwz r11,20(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r10,28(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// stw r10,704(r11)
	REX_STORE_U32(r11.u32 + 704, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827910C8) {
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
	// lbz r10,159(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 159);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82791134
	if (cr6.eq) goto loc_82791134;
	// lwz r9,124(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// stw r9,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lwz r8,80(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r8,3
	ctx.r4.s64 = ctx.r8.s64 + 3;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82790f00
	sub_82790F00(ctx, base);
	// lwz r7,80(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r7,2
	ctx.r4.s64 = ctx.r7.s64 + 2;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82790f00
	sub_82790F00(ctx, base);
	// lwz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r6,1
	ctx.r4.s64 = ctx.r6.s64 + 1;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82790f00
	sub_82790F00(ctx, base);
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82790f00
	sub_82790F00(ctx, base);
	// b 0x82791144
	goto loc_82791144;
loc_82791134:
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x8278d420
	sub_8278D420(ctx, base);
loc_82791144:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82796AA0) {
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
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,0(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82786870
	sub_82786870(ctx, base);
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,0(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x827867a0
	sub_827867A0(ctx, base);
	// lwz r8,116(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r7.u32);
	// lwz r6,116(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r5,4(r6)
	REX_STORE_U32(ctx.r6.u32 + 4, ctx.r5.u32);
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r3,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8279AEC0) {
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
	// lwz r3,88(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 88);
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

DEFINE_REX_FUNC(sub_8279E868) {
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
	// bl 0x8279e840
	sub_8279E840(ctx, base);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8279e89c
	if (cr6.eq) goto loc_8279E89C;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8279E89C:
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

DEFINE_REX_FUNC(sub_827A1F34) {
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

DEFINE_REX_FUNC(sub_827A3998) {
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
	// addi r10,r11,-16740
	ctx.r10.s64 = r11.s64 + -16740;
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

DEFINE_REX_FUNC(sub_827AB910) {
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
	// addi r31,r1,-208
	r31.s64 = ctx.r1.s64 + -208;
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,228(r31)
	REX_STORE_U32(r31.u32 + 228, ctx.r3.u32);
	// stw r4,236(r31)
	REX_STORE_U32(r31.u32 + 236, ctx.r4.u32);
	// stw r5,244(r31)
	REX_STORE_U32(r31.u32 + 244, ctx.r5.u32);
	// stw r6,252(r31)
	REX_STORE_U32(r31.u32 + 252, ctx.r6.u32);
	// stw r7,260(r31)
	REX_STORE_U32(r31.u32 + 260, ctx.r7.u32);
	// stw r8,268(r31)
	REX_STORE_U32(r31.u32 + 268, ctx.r8.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r11,128(r31)
	REX_STORE_U32(r31.u32 + 128, r11.u32);
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x82b870b0
	sub_82B870B0(ctx, base);
	// lwz r10,244(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 244);
	// stw r10,88(r31)
	REX_STORE_U32(r31.u32 + 88, ctx.r10.u32);
	// lwz r5,268(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 268);
	// addi r4,r31,96
	ctx.r4.s64 = r31.s64 + 96;
	// lwz r3,88(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 88);
	// bl 0x8275e430
	sub_8275E430(ctx, base);
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r9,124(r31)
	REX_STORE_U8(r31.u32 + 124, ctx.r9.u8);
	// lwz r8,260(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 260);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x827ab9a0
	if (cr6.eq) goto loc_827AB9A0;
	// lwz r7,88(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 88);
	// lwz r5,4(r7)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// addi r4,r31,96
	ctx.r4.s64 = r31.s64 + 96;
	// lwz r6,260(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 260);
	// lwz r11,0(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r3,260(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 260);
	// lwz r10,112(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 112);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r3,124(r31)
	REX_STORE_U8(r31.u32 + 124, ctx.r3.u8);
loc_827AB9A0:
	// lbz r9,124(r31)
	ctx.r9.u64 = REX_LOAD_U8(r31.u32 + 124);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x827abb08
	if (cr6.eq) goto loc_827ABB08;
	// lwz r8,88(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 88);
	// lwz r7,44(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 44);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne cr6,0x827aba3c
	if (!cr6.eq) goto loc_827ABA3C;
	// li r6,1
	ctx.r6.s64 = 1;
	// stb r6,160(r31)
	REX_STORE_U8(r31.u32 + 160, ctx.r6.u8);
	// bl 0x827d2930
	sub_827D2930(ctx, base);
	// addi r3,r31,144
	ctx.r3.s64 = r31.s64 + 144;
	// bl 0x827d1fe8
	sub_827D1FE8(ctx, base);
	// addi r4,r31,144
	ctx.r4.s64 = r31.s64 + 144;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x827d2870
	sub_827D2870(ctx, base);
	// stb r3,160(r31)
	REX_STORE_U8(r31.u32 + 160, ctx.r3.u8);
	// bl 0x827d2958
	sub_827D2958(ctx, base);
	// lbz r5,160(r31)
	ctx.r5.u64 = REX_LOAD_U8(r31.u32 + 160);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq cr6,0x827aba30
	if (cr6.eq) goto loc_827ABA30;
	// lwz r4,156(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 156);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x827d2370
	sub_827D2370(ctx, base);
	// stw r3,176(r31)
	REX_STORE_U32(r31.u32 + 176, ctx.r3.u32);
	// lwz r4,176(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 176);
	// stw r4,180(r31)
	REX_STORE_U32(r31.u32 + 180, ctx.r4.u32);
	// lwz r4,180(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 180);
	// lwz r3,236(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 236);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,236(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 236);
	// lwz r10,72(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 72);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,128(r31)
	REX_STORE_U32(r31.u32 + 128, ctx.r3.u32);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x827d23c0
	sub_827D23C0(ctx, base);
loc_827ABA30:
	// addi r3,r31,144
	ctx.r3.s64 = r31.s64 + 144;
	// bl 0x827d2050
	sub_827D2050(ctx, base);
	// b 0x827aba80
	goto loc_827ABA80;
loc_827ABA3C:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r9,88(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 88);
	// addi r3,r9,48
	ctx.r3.s64 = ctx.r9.s64 + 48;
	// bl 0x82796b30
	sub_82796B30(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,168
	ctx.r3.s64 = r31.s64 + 168;
	// bl 0x827d2370
	sub_827D2370(ctx, base);
	// addi r4,r31,168
	ctx.r4.s64 = r31.s64 + 168;
	// lwz r8,236(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 236);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r3,236(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 236);
	// lwz r6,72(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 72);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,128(r31)
	REX_STORE_U32(r31.u32 + 128, ctx.r3.u32);
	// addi r3,r31,168
	ctx.r3.s64 = r31.s64 + 168;
	// bl 0x827d23c0
	sub_827D23C0(ctx, base);
loc_827ABA80:
	// lwz r5,128(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 128);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x827abacc
	if (cr6.eq) goto loc_827ABACC;
	// lwz r4,260(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 260);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x827ababc
	if (cr6.eq) goto loc_827ABABC;
	// lwz r3,88(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 88);
	// lwz r5,4(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r4,128(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 128);
	// lwz r11,260(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 260);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r3,260(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 260);
	// lwz r9,44(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 44);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827ABABC:
	// lwz r4,128(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 128);
	// lwz r3,252(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 252);
	// bl 0x82786d00
	sub_82786D00(ctx, base);
	// b 0x827abb08
	goto loc_827ABB08;
loc_827ABACC:
	// lwz r8,260(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 260);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x827abafc
	if (cr6.eq) goto loc_827ABAFC;
	// lwz r7,88(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 88);
	// lwz r5,4(r7)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// addi r4,r31,96
	ctx.r4.s64 = r31.s64 + 96;
	// lwz r6,260(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 260);
	// lwz r11,0(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r3,260(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 260);
	// lwz r10,180(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 180);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827ABAFC:
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r3,r9,-15176
	ctx.r3.s64 = ctx.r9.s64 + -15176;
	// bl 0x82786ed8
	sub_82786ED8(ctx, base);
loc_827ABB08:
	// lwz r3,128(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 128);
	// addi r1,r31,208
	ctx.r1.s64 = r31.s64 + 208;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827C78B0) {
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
	// addi r31,r1,-736
	r31.s64 = ctx.r1.s64 + -736;
	// stwu r1,-736(r1)
	ea = -736 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,88(r31)
	REX_STORE_U32(r31.u32 + 88, ctx.r3.u32);
	// lwz r11,88(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x827c78fc
	if (cr6.eq) goto loc_827C78FC;
	// li r6,6
	ctx.r6.s64 = 6;
	// li r5,24
	ctx.r5.s64 = 24;
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r3,88(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 88);
	// bl 0x827c6d48
	sub_827C6D48(ctx, base);
	// stw r3,508(r31)
	REX_STORE_U32(r31.u32 + 508, ctx.r3.u32);
	// b 0x827c7904
	goto loc_827C7904;
loc_827C78FC:
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,508(r31)
	REX_STORE_U32(r31.u32 + 508, ctx.r10.u32);
loc_827C7904:
	// lwz r9,508(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 508);
	// stw r9,84(r31)
	REX_STORE_U32(r31.u32 + 84, ctx.r9.u32);
	// lwz r8,84(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 84);
	// stw r8,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r8.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// bl 0x827d0660
	sub_827D0660(ctx, base);
	// stw r3,512(r31)
	REX_STORE_U32(r31.u32 + 512, ctx.r3.u32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfs f3,3844(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f2,3844(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 3844);
	ctx.f2.f64 = double(temp.f32);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lfs f1,3844(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x827cf960
	sub_827CF960(ctx, base);
	// lwz r4,512(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 512);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r10,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, ctx.r10.u32);
	// lwz r9,8(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// stw r9,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r9.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// bl 0x827d0660
	sub_827D0660(ctx, base);
	// stw r3,516(r31)
	REX_STORE_U32(r31.u32 + 516, ctx.r3.u32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f3,3840(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3840);
	ctx.f3.f64 = double(temp.f32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfs f2,3844(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 3844);
	ctx.f2.f64 = double(temp.f32);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f1,3844(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r31,112
	ctx.r3.s64 = r31.s64 + 112;
	// bl 0x827cf960
	sub_827CF960(ctx, base);
	// lwz r5,516(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 516);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r4,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r4.u32);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r11,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, r11.u32);
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// stw r10,8(r5)
	REX_STORE_U32(ctx.r5.u32 + 8, ctx.r10.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// bl 0x827d0660
	sub_827D0660(ctx, base);
	// stw r3,520(r31)
	REX_STORE_U32(r31.u32 + 520, ctx.r3.u32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f3,3844(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f2,3840(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3840);
	ctx.f2.f64 = double(temp.f32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfs f1,3844(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r31,128
	ctx.r3.s64 = r31.s64 + 128;
	// bl 0x827cf960
	sub_827CF960(ctx, base);
	// lwz r6,520(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 520);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r5,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r5.u32);
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r4,4(r6)
	REX_STORE_U32(ctx.r6.u32 + 4, ctx.r4.u32);
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// stw r3,8(r6)
	REX_STORE_U32(ctx.r6.u32 + 8, ctx.r3.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// bl 0x827d0660
	sub_827D0660(ctx, base);
	// stw r3,524(r31)
	REX_STORE_U32(r31.u32 + 524, ctx.r3.u32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f3,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	ctx.f3.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f2,3840(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	ctx.f2.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f1,3844(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r31,144
	ctx.r3.s64 = r31.s64 + 144;
	// bl 0x827cf960
	sub_827CF960(ctx, base);
	// lwz r8,524(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 524);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r7,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r7.u32);
	// lwz r6,4(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r6,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, ctx.r6.u32);
	// lwz r5,8(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// stw r5,8(r8)
	REX_STORE_U32(ctx.r8.u32 + 8, ctx.r5.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// bl 0x827d0660
	sub_827D0660(ctx, base);
	// stw r3,528(r31)
	REX_STORE_U32(r31.u32 + 528, ctx.r3.u32);
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// lfs f3,3844(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// lfs f2,3844(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 3844);
	ctx.f2.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f1,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r31,160
	ctx.r3.s64 = r31.s64 + 160;
	// bl 0x827cf960
	sub_827CF960(ctx, base);
	// lwz r10,528(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 528);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r8,4(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r8,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// lwz r7,8(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// stw r7,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r7.u32);
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// bl 0x827d0660
	sub_827D0660(ctx, base);
	// stw r3,532(r31)
	REX_STORE_U32(r31.u32 + 532, ctx.r3.u32);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f3,3840(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 3840);
	ctx.f3.f64 = double(temp.f32);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lfs f2,3844(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 3844);
	ctx.f2.f64 = double(temp.f32);
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// lfs f1,3840(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 3840);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r31,176
	ctx.r3.s64 = r31.s64 + 176;
	// bl 0x827cf960
	sub_827CF960(ctx, base);
	// lwz r11,532(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 532);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r9,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// lwz r8,8(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// stw r8,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r8.u32);
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// bl 0x827d0660
	sub_827D0660(ctx, base);
	// stw r3,536(r31)
	REX_STORE_U32(r31.u32 + 536, ctx.r3.u32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfs f3,3844(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f2,3840(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 3840);
	ctx.f2.f64 = double(temp.f32);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lfs f1,3840(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 3840);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r31,192
	ctx.r3.s64 = r31.s64 + 192;
	// bl 0x827cf960
	sub_827CF960(ctx, base);
	// lwz r4,536(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 536);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r10,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, ctx.r10.u32);
	// lwz r9,8(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// stw r9,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r9.u32);
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// bl 0x827d0660
	sub_827D0660(ctx, base);
	// stw r3,540(r31)
	REX_STORE_U32(r31.u32 + 540, ctx.r3.u32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f3,3840(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3840);
	ctx.f3.f64 = double(temp.f32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfs f2,3840(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 3840);
	ctx.f2.f64 = double(temp.f32);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f1,3840(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 3840);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r31,208
	ctx.r3.s64 = r31.s64 + 208;
	// bl 0x827cf960
	sub_827CF960(ctx, base);
	// lwz r5,540(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 540);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r4,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r4.u32);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r11,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, r11.u32);
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// stw r10,8(r5)
	REX_STORE_U32(ctx.r5.u32 + 8, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r9,24
	ctx.r3.s64 = ctx.r9.s64 + 24;
	// bl 0x827d0680
	sub_827D0680(ctx, base);
	// stw r3,544(r31)
	REX_STORE_U32(r31.u32 + 544, ctx.r3.u32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f31,3844(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3844);
	f31.f64 = double(temp.f32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfs f3,3844(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f2,3844(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 3844);
	ctx.f2.f64 = double(temp.f32);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lfs f1,22524(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 22524);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// bl 0x827cf960
	sub_827CF960(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,224
	ctx.r3.s64 = r31.s64 + 224;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x827d01f0
	sub_827D01F0(ctx, base);
	// lwz r4,544(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 544);
	// stw r4,548(r31)
	REX_STORE_U32(r31.u32 + 548, ctx.r4.u32);
	// stw r3,552(r31)
	REX_STORE_U32(r31.u32 + 552, ctx.r3.u32);
	// lwz r3,552(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 552);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,548(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 548);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// lwz r9,552(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 552);
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r7,548(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 548);
	// stw r8,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r8.u32);
	// lwz r6,552(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 552);
	// lwz r5,8(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// lwz r4,548(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 548);
	// stw r5,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r5.u32);
	// lwz r3,552(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 552);
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r10,548(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 548);
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r9,24
	ctx.r3.s64 = ctx.r9.s64 + 24;
	// bl 0x827d0680
	sub_827D0680(ctx, base);
	// stw r3,556(r31)
	REX_STORE_U32(r31.u32 + 556, ctx.r3.u32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f31,22524(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 22524);
	f31.f64 = double(temp.f32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfs f3,3844(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f2,3844(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 3844);
	ctx.f2.f64 = double(temp.f32);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lfs f1,3840(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 3840);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r31,272
	ctx.r3.s64 = r31.s64 + 272;
	// bl 0x827cf960
	sub_827CF960(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,256
	ctx.r3.s64 = r31.s64 + 256;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x827d01f0
	sub_827D01F0(ctx, base);
	// lwz r4,556(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 556);
	// stw r4,560(r31)
	REX_STORE_U32(r31.u32 + 560, ctx.r4.u32);
	// stw r3,564(r31)
	REX_STORE_U32(r31.u32 + 564, ctx.r3.u32);
	// lwz r3,564(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,560(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 560);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// lwz r9,564(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r7,560(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 560);
	// stw r8,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r8.u32);
	// lwz r6,564(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r5,8(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// lwz r4,560(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 560);
	// stw r5,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r5.u32);
	// lwz r3,564(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r10,560(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 560);
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r9,24
	ctx.r3.s64 = ctx.r9.s64 + 24;
	// bl 0x827d0680
	sub_827D0680(ctx, base);
	// stw r3,568(r31)
	REX_STORE_U32(r31.u32 + 568, ctx.r3.u32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f31,3844(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3844);
	f31.f64 = double(temp.f32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfs f3,3844(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f2,22524(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 22524);
	ctx.f2.f64 = double(temp.f32);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lfs f1,3844(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r31,304
	ctx.r3.s64 = r31.s64 + 304;
	// bl 0x827cf960
	sub_827CF960(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,288
	ctx.r3.s64 = r31.s64 + 288;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x827d01f0
	sub_827D01F0(ctx, base);
	// lwz r4,568(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 568);
	// stw r4,572(r31)
	REX_STORE_U32(r31.u32 + 572, ctx.r4.u32);
	// stw r3,576(r31)
	REX_STORE_U32(r31.u32 + 576, ctx.r3.u32);
	// lwz r3,576(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 576);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,572(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 572);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// lwz r9,576(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 576);
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r7,572(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 572);
	// stw r8,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r8.u32);
	// lwz r6,576(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 576);
	// lwz r5,8(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// lwz r4,572(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 572);
	// stw r5,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r5.u32);
	// lwz r3,576(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 576);
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r10,572(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 572);
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r9,24
	ctx.r3.s64 = ctx.r9.s64 + 24;
	// bl 0x827d0680
	sub_827D0680(ctx, base);
	// stw r3,580(r31)
	REX_STORE_U32(r31.u32 + 580, ctx.r3.u32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f31,22524(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 22524);
	f31.f64 = double(temp.f32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfs f3,3844(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f2,3840(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 3840);
	ctx.f2.f64 = double(temp.f32);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lfs f1,3844(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r31,336
	ctx.r3.s64 = r31.s64 + 336;
	// bl 0x827cf960
	sub_827CF960(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,320
	ctx.r3.s64 = r31.s64 + 320;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x827d01f0
	sub_827D01F0(ctx, base);
	// lwz r4,580(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 580);
	// stw r4,584(r31)
	REX_STORE_U32(r31.u32 + 584, ctx.r4.u32);
	// stw r3,588(r31)
	REX_STORE_U32(r31.u32 + 588, ctx.r3.u32);
	// lwz r3,588(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 588);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,584(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 584);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// lwz r9,588(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 588);
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r7,584(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 584);
	// stw r8,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r8.u32);
	// lwz r6,588(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 588);
	// lwz r5,8(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// lwz r4,584(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 584);
	// stw r5,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r5.u32);
	// lwz r3,588(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 588);
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r10,584(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 584);
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r9,24
	ctx.r3.s64 = ctx.r9.s64 + 24;
	// bl 0x827d0680
	sub_827D0680(ctx, base);
	// stw r3,592(r31)
	REX_STORE_U32(r31.u32 + 592, ctx.r3.u32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f31,3844(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3844);
	f31.f64 = double(temp.f32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfs f3,22524(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 22524);
	ctx.f3.f64 = double(temp.f32);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f2,3844(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 3844);
	ctx.f2.f64 = double(temp.f32);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lfs f1,3844(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r31,368
	ctx.r3.s64 = r31.s64 + 368;
	// bl 0x827cf960
	sub_827CF960(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,352
	ctx.r3.s64 = r31.s64 + 352;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x827d01f0
	sub_827D01F0(ctx, base);
	// lwz r4,592(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 592);
	// stw r4,596(r31)
	REX_STORE_U32(r31.u32 + 596, ctx.r4.u32);
	// stw r3,600(r31)
	REX_STORE_U32(r31.u32 + 600, ctx.r3.u32);
	// lwz r3,600(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 600);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,596(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 596);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// lwz r9,600(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 600);
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r7,596(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 596);
	// stw r8,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r8.u32);
	// lwz r6,600(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 600);
	// lwz r5,8(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// lwz r4,596(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 596);
	// stw r5,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r5.u32);
	// lwz r3,600(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 600);
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r10,596(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 596);
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r9,24
	ctx.r3.s64 = ctx.r9.s64 + 24;
	// bl 0x827d0680
	sub_827D0680(ctx, base);
	// stw r3,604(r31)
	REX_STORE_U32(r31.u32 + 604, ctx.r3.u32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f31,22524(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 22524);
	f31.f64 = double(temp.f32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfs f3,3840(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 3840);
	ctx.f3.f64 = double(temp.f32);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f2,3844(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 3844);
	ctx.f2.f64 = double(temp.f32);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lfs f1,3844(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r31,400
	ctx.r3.s64 = r31.s64 + 400;
	// bl 0x827cf960
	sub_827CF960(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,384
	ctx.r3.s64 = r31.s64 + 384;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x827d01f0
	sub_827D01F0(ctx, base);
	// lwz r4,604(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 604);
	// stw r4,608(r31)
	REX_STORE_U32(r31.u32 + 608, ctx.r4.u32);
	// stw r3,612(r31)
	REX_STORE_U32(r31.u32 + 612, ctx.r3.u32);
	// lwz r3,612(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 612);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,608(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 608);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// lwz r9,612(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 612);
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r7,608(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 608);
	// stw r8,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r8.u32);
	// lwz r6,612(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 612);
	// lwz r5,8(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// lwz r4,608(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 608);
	// stw r5,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r5.u32);
	// lwz r3,612(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 612);
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r10,608(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 608);
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r9,12
	ctx.r3.s64 = ctx.r9.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,616(r31)
	REX_STORE_U32(r31.u32 + 616, ctx.r3.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,11
	ctx.r4.s64 = 11;
	// addi r3,r31,412
	ctx.r3.s64 = r31.s64 + 412;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r7,616(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 616);
	// stw r8,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r8.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r6,80(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r6,12
	ctx.r3.s64 = ctx.r6.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,620(r31)
	REX_STORE_U32(r31.u32 + 620, ctx.r3.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,23
	ctx.r4.s64 = 23;
	// addi r3,r31,416
	ctx.r3.s64 = r31.s64 + 416;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,620(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 620);
	// stw r5,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r5.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,624(r31)
	REX_STORE_U32(r31.u32 + 624, ctx.r3.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,15
	ctx.r4.s64 = 15;
	// addi r3,r31,420
	ctx.r3.s64 = r31.s64 + 420;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,624(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 624);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r9,12
	ctx.r3.s64 = ctx.r9.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,628(r31)
	REX_STORE_U32(r31.u32 + 628, ctx.r3.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,16
	ctx.r4.s64 = 16;
	// addi r3,r31,424
	ctx.r3.s64 = r31.s64 + 424;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r7,628(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 628);
	// stw r8,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r8.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r6,80(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r6,12
	ctx.r3.s64 = ctx.r6.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,632(r31)
	REX_STORE_U32(r31.u32 + 632, ctx.r3.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,6
	ctx.r5.s64 = 6;
	// li r4,13
	ctx.r4.s64 = 13;
	// addi r3,r31,428
	ctx.r3.s64 = r31.s64 + 428;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,632(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 632);
	// stw r5,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r5.u32);
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,636(r31)
	REX_STORE_U32(r31.u32 + 636, ctx.r3.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,21
	ctx.r4.s64 = 21;
	// addi r3,r31,432
	ctx.r3.s64 = r31.s64 + 432;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,636(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 636);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r9,12
	ctx.r3.s64 = ctx.r9.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,640(r31)
	REX_STORE_U32(r31.u32 + 640, ctx.r3.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,5
	ctx.r5.s64 = 5;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r31,436
	ctx.r3.s64 = r31.s64 + 436;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r7,640(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 640);
	// stw r8,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r8.u32);
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r6,80(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r6,12
	ctx.r3.s64 = ctx.r6.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,644(r31)
	REX_STORE_U32(r31.u32 + 644, ctx.r3.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,18
	ctx.r4.s64 = 18;
	// addi r3,r31,440
	ctx.r3.s64 = r31.s64 + 440;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,644(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 644);
	// stw r5,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r5.u32);
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,648(r31)
	REX_STORE_U32(r31.u32 + 648, ctx.r3.u32);
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,19
	ctx.r4.s64 = 19;
	// addi r3,r31,444
	ctx.r3.s64 = r31.s64 + 444;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,648(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 648);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// li r4,9
	ctx.r4.s64 = 9;
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r9,12
	ctx.r3.s64 = ctx.r9.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,652(r31)
	REX_STORE_U32(r31.u32 + 652, ctx.r3.u32);
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r31,448
	ctx.r3.s64 = r31.s64 + 448;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r7,652(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 652);
	// stw r8,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r8.u32);
	// li r4,10
	ctx.r4.s64 = 10;
	// lwz r6,80(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r6,12
	ctx.r3.s64 = ctx.r6.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,656(r31)
	REX_STORE_U32(r31.u32 + 656, ctx.r3.u32);
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,5
	ctx.r5.s64 = 5;
	// li r4,20
	ctx.r4.s64 = 20;
	// addi r3,r31,452
	ctx.r3.s64 = r31.s64 + 452;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,656(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 656);
	// stw r5,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r5.u32);
	// li r4,11
	ctx.r4.s64 = 11;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,660(r31)
	REX_STORE_U32(r31.u32 + 660, ctx.r3.u32);
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,456
	ctx.r3.s64 = r31.s64 + 456;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,660(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 660);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r9,12
	ctx.r3.s64 = ctx.r9.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,664(r31)
	REX_STORE_U32(r31.u32 + 664, ctx.r3.u32);
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,22
	ctx.r4.s64 = 22;
	// addi r3,r31,460
	ctx.r3.s64 = r31.s64 + 460;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r7,664(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 664);
	// stw r8,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r8.u32);
	// li r4,13
	ctx.r4.s64 = 13;
	// lwz r6,80(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r6,12
	ctx.r3.s64 = ctx.r6.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,668(r31)
	REX_STORE_U32(r31.u32 + 668, ctx.r3.u32);
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r31,464
	ctx.r3.s64 = r31.s64 + 464;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,668(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 668);
	// stw r5,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r5.u32);
	// li r4,14
	ctx.r4.s64 = 14;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,672(r31)
	REX_STORE_U32(r31.u32 + 672, ctx.r3.u32);
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,6
	ctx.r5.s64 = 6;
	// li r4,17
	ctx.r4.s64 = 17;
	// addi r3,r31,468
	ctx.r3.s64 = r31.s64 + 468;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,672(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 672);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r9,12
	ctx.r3.s64 = ctx.r9.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,676(r31)
	REX_STORE_U32(r31.u32 + 676, ctx.r3.u32);
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r31,472
	ctx.r3.s64 = r31.s64 + 472;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r7,676(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 676);
	// stw r8,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r8.u32);
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r6,80(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r6,12
	ctx.r3.s64 = ctx.r6.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,680(r31)
	REX_STORE_U32(r31.u32 + 680, ctx.r3.u32);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r31,476
	ctx.r3.s64 = r31.s64 + 476;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,680(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 680);
	// stw r5,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r5.u32);
	// li r4,17
	ctx.r4.s64 = 17;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,684(r31)
	REX_STORE_U32(r31.u32 + 684, ctx.r3.u32);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,14
	ctx.r4.s64 = 14;
	// addi r3,r31,480
	ctx.r3.s64 = r31.s64 + 480;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,684(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 684);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// li r4,18
	ctx.r4.s64 = 18;
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r9,12
	ctx.r3.s64 = ctx.r9.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,688(r31)
	REX_STORE_U32(r31.u32 + 688, ctx.r3.u32);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,6
	ctx.r5.s64 = 6;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r31,484
	ctx.r3.s64 = r31.s64 + 484;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r7,688(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 688);
	// stw r8,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r8.u32);
	// li r4,19
	ctx.r4.s64 = 19;
	// lwz r6,80(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r6,12
	ctx.r3.s64 = ctx.r6.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,692(r31)
	REX_STORE_U32(r31.u32 + 692, ctx.r3.u32);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r31,488
	ctx.r3.s64 = r31.s64 + 488;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,692(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 692);
	// stw r5,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r5.u32);
	// li r4,20
	ctx.r4.s64 = 20;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,696(r31)
	REX_STORE_U32(r31.u32 + 696, ctx.r3.u32);
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r31,492
	ctx.r3.s64 = r31.s64 + 492;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,696(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 696);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// li r4,21
	ctx.r4.s64 = 21;
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r9,12
	ctx.r3.s64 = ctx.r9.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,700(r31)
	REX_STORE_U32(r31.u32 + 700, ctx.r3.u32);
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,5
	ctx.r5.s64 = 5;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r31,496
	ctx.r3.s64 = r31.s64 + 496;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r7,700(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 700);
	// stw r8,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r8.u32);
	// li r4,22
	ctx.r4.s64 = 22;
	// lwz r6,80(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r6,12
	ctx.r3.s64 = ctx.r6.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,704(r31)
	REX_STORE_U32(r31.u32 + 704, ctx.r3.u32);
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r31,500
	ctx.r3.s64 = r31.s64 + 500;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,704(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 704);
	// stw r5,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r5.u32);
	// li r4,23
	ctx.r4.s64 = 23;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// stw r3,708(r31)
	REX_STORE_U32(r31.u32 + 708, ctx.r3.u32);
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,504
	ctx.r3.s64 = r31.s64 + 504;
	// bl 0x827d0230
	sub_827D0230(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,708(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 708);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r1,r31,736
	ctx.r1.s64 = r31.s64 + 736;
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

DEFINE_REX_FUNC(sub_828A70D0) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -64, f31.u64);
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
	// cmpwi cr6,r3,14
	cr6.compare<int32_t>(ctx.r3.s32, 14, xer);
	// bne cr6,0x828a7250
	if (!cr6.eq) goto loc_828A7250;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,31
	ctx.r4.s64 = 31;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82a5c398
	sub_82A5C398(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// ble 0x828a714c
	if (!cr0.gt) goto loc_828A714C;
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_828A7128:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a89c8
	sub_824A89C8(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x828a7128
	if (cr6.lt) goto loc_828A7128;
loc_828A714C:
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,30
	ctx.r4.s64 = 30;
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
	// ble 0x828a7210
	if (!cr0.gt) goto loc_828A7210;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r29,r11,27664
	r29.s64 = r11.s64 + 27664;
	// lfs f31,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	f31.f64 = double(temp.f32);
loc_828A7188:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r27,0(r3)
	r27.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x824ad248
	sub_824AD248(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0c2c0
	sub_82A0C2C0(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f31.f64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x824af1e0
	sub_824AF1E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,-1
	ctx.r7.s64 = -1;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82a2beb8
	sub_82A2BEB8(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x828a7188
	if (cr6.lt) goto loc_828A7188;
loc_828A7210:
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,27620
	ctx.r4.s64 = r11.s64 + 27620;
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
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
loc_828A7250:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r4,r11,-28436
	ctx.r4.s64 = r11.s64 + -28436;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_828C5C00) {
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
	// stwu r1,-1568(r1)
	ea = -1568 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bbf8
	sub_8236BBF8(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x824b8d50
	sub_824B8D50(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8236bbf8
	sub_8236BBF8(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r4,r11,1500
	ctx.r4.s64 = r11.s64 + 1500;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// addi r3,r1,1440
	ctx.r3.s64 = ctx.r1.s64 + 1440;
	// bl 0x8249fcb8
	sub_8249FCB8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1440
	ctx.r3.s64 = ctx.r1.s64 + 1440;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// addi r30,r11,1456
	r30.s64 = r11.s64 + 1456;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r26,0
	r26.s64 = 0;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// addi r4,r1,1120
	ctx.r4.s64 = ctx.r1.s64 + 1120;
	// stw r26,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r26.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r11,25
	r11.s64 = 25;
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// stw r26,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r26.u32);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,1344
	ctx.r3.s64 = ctx.r1.s64 + 1344;
	// addi r4,r11,1400
	ctx.r4.s64 = r11.s64 + 1400;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r26,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r26.u32);
	// addi r4,r1,1344
	ctx.r4.s64 = ctx.r1.s64 + 1344;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1344
	ctx.r3.s64 = ctx.r1.s64 + 1344;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r31,1
	r31.s64 = 1;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r11,19
	r11.s64 = 19;
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// addi r4,r11,1368
	ctx.r4.s64 = r11.s64 + 1368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r4,r1,1184
	ctx.r4.s64 = ctx.r1.s64 + 1184;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r31,2
	r31.s64 = 2;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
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
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// li r29,18
	r29.s64 = 18;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r29,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r29.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// addi r4,r11,1324
	ctx.r4.s64 = r11.s64 + 1324;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r4,r1,928
	ctx.r4.s64 = ctx.r1.s64 + 928;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r31,3
	r31.s64 = 3;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// stw r26,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r26.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,1408
	ctx.r3.s64 = ctx.r1.s64 + 1408;
	// addi r4,r11,1260
	ctx.r4.s64 = r11.s64 + 1260;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r4,r1,1408
	ctx.r4.s64 = ctx.r1.s64 + 1408;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1408
	ctx.r3.s64 = ctx.r1.s64 + 1408;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// addi r28,r11,1236
	r28.s64 = r11.s64 + 1236;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r30,4
	r30.s64 = 4;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,480
	ctx.r4.s64 = ctx.r1.s64 + 480;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// addi r4,r11,1180
	ctx.r4.s64 = r11.s64 + 1180;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r4,r1,992
	ctx.r4.s64 = ctx.r1.s64 + 992;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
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
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r31,5
	r31.s64 = 5;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,544
	ctx.r4.s64 = ctx.r1.s64 + 544;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r11,34
	r11.s64 = 34;
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// addi r4,r11,1144
	ctx.r4.s64 = r11.s64 + 1144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r4,r1,1248
	ctx.r4.s64 = ctx.r1.s64 + 1248;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// addi r4,r11,1116
	ctx.r4.s64 = r11.s64 + 1116;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r28,6
	r28.s64 = 6;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,608
	ctx.r4.s64 = ctx.r1.s64 + 608;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// li r30,12
	r30.s64 = 12;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// addi r4,r11,1084
	ctx.r4.s64 = r11.s64 + 1084;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// addi r4,r1,1056
	ctx.r4.s64 = ctx.r1.s64 + 1056;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// addi r4,r11,1048
	ctx.r4.s64 = r11.s64 + 1048;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r27,7
	r27.s64 = 7;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,672
	ctx.r4.s64 = ctx.r1.s64 + 672;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// li r31,14
	r31.s64 = 14;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,1376
	ctx.r3.s64 = ctx.r1.s64 + 1376;
	// addi r4,r11,996
	ctx.r4.s64 = r11.s64 + 996;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// addi r4,r1,1376
	ctx.r4.s64 = ctx.r1.s64 + 1376;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1376
	ctx.r3.s64 = ctx.r1.s64 + 1376;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// addi r4,r11,948
	ctx.r4.s64 = r11.s64 + 948;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r27,8
	r27.s64 = 8;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,736
	ctx.r4.s64 = ctx.r1.s64 + 736;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r11,53
	r11.s64 = 53;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r4,r11,916
	ctx.r4.s64 = r11.s64 + 916;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// addi r4,r11,876
	ctx.r4.s64 = r11.s64 + 876;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r27,9
	r27.s64 = 9;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,800
	ctx.r4.s64 = ctx.r1.s64 + 800;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// addi r4,r11,836
	ctx.r4.s64 = r11.s64 + 836;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// addi r4,r1,1312
	ctx.r4.s64 = ctx.r1.s64 + 1312;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// addi r25,r11,796
	r25.s64 = r11.s64 + 796;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r27,10
	r27.s64 = 10;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,864
	ctx.r4.s64 = ctx.r1.s64 + 864;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// stw r28,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r28.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r4,r11,772
	ctx.r4.s64 = r11.s64 + 772;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r28,11
	r28.s64 = 11;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r11,24
	r11.s64 = 24;
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// addi r4,r11,712
	ctx.r4.s64 = r11.s64 + 712;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// addi r4,r11,664
	ctx.r4.s64 = r11.s64 + 664;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// addi r4,r11,628
	ctx.r4.s64 = r11.s64 + 628;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r4,r1,512
	ctx.r4.s64 = ctx.r1.s64 + 512;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r27,13
	r27.s64 = 13;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,576
	ctx.r4.s64 = ctx.r1.s64 + 576;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// li r28,15
	r28.s64 = 15;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r28,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r28.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// addi r4,r11,552
	ctx.r4.s64 = r11.s64 + 552;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// addi r4,r1,640
	ctx.r4.s64 = ctx.r1.s64 + 640;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r4,r1,704
	ctx.r4.s64 = ctx.r1.s64 + 704;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// stw r29,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r29.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// addi r4,r11,496
	ctx.r4.s64 = r11.s64 + 496;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r4,r1,768
	ctx.r4.s64 = ctx.r1.s64 + 768;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// addi r25,r11,468
	r25.s64 = r11.s64 + 468;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// addi r4,r1,832
	ctx.r4.s64 = ctx.r1.s64 + 832;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// li r30,16
	r30.s64 = 16;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// addi r4,r11,428
	ctx.r4.s64 = r11.s64 + 428;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// addi r4,r1,896
	ctx.r4.s64 = ctx.r1.s64 + 896;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r4,r1,960
	ctx.r4.s64 = ctx.r1.s64 + 960;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// li r31,17
	r31.s64 = 17;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// addi r4,r11,396
	ctx.r4.s64 = r11.s64 + 396;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r4,r1,1024
	ctx.r4.s64 = ctx.r1.s64 + 1024;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r4,r1,1088
	ctx.r4.s64 = ctx.r1.s64 + 1088;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r11,20
	r11.s64 = 20;
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
	// addi r4,r11,372
	ctx.r4.s64 = r11.s64 + 372;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r4,r1,1152
	ctx.r4.s64 = ctx.r1.s64 + 1152;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,1216
	ctx.r3.s64 = ctx.r1.s64 + 1216;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r4,r1,1216
	ctx.r4.s64 = ctx.r1.s64 + 1216;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1216
	ctx.r3.s64 = ctx.r1.s64 + 1216;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// stw r27,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r27.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,1280
	ctx.r3.s64 = ctx.r1.s64 + 1280;
	// addi r4,r11,316
	ctx.r4.s64 = r11.s64 + 316;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r4,r1,1280
	ctx.r4.s64 = ctx.r1.s64 + 1280;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1280
	ctx.r3.s64 = ctx.r1.s64 + 1280;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x828c6778
	if (!cr0.gt) goto loc_828C6778;
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_828C6718:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8236c660
	sub_8236C660(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1472
	ctx.r3.s64 = ctx.r1.s64 + 1472;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r26,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r26.u32);
	// bl 0x8236c660
	sub_8236C660(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827f9a50
	sub_827F9A50(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r5,r1,1472
	ctx.r5.s64 = ctx.r1.s64 + 1472;
	// bl 0x82a46b50
	sub_82A46B50(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// cmpw cr6,r26,r3
	cr6.compare<int32_t>(r26.s32, ctx.r3.s32, xer);
	// blt cr6,0x828c6718
	if (cr6.lt) goto loc_828C6718;
loc_828C6778:
	// bl 0x828c3bb8
	sub_828C3BB8(ctx, base);
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// addi r31,r11,26296
	r31.s64 = r11.s64 + 26296;
	// stw r31,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r31.u32);
	// bl 0x82249580
	sub_82249580(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r11,r11,-3444
	r11.s64 = r11.s64 + -3444;
	// stw r11,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// stw r31,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r31.u32);
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// bl 0x82249580
	sub_82249580(ctx, base);
	// addi r1,r1,1568
	ctx.r1.s64 = ctx.r1.s64 + 1568;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82992008) {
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
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824a3f68
	sub_824A3F68(ctx, base);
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
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,13796
	ctx.r4.s64 = r11.s64 + 13796;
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
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a6b170
	sub_82A6B170(ctx, base);
	// cmpwi cr6,r28,27
	cr6.compare<int32_t>(r28.s32, 27, xer);
	// bne cr6,0x829920f8
	if (!cr6.eq) goto loc_829920F8;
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
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// beq cr6,0x829920bc
	if (cr6.eq) goto loc_829920BC;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(r30.s32, 3, xer);
loc_829920B4:
	// beq cr6,0x829920f0
	if (cr6.eq) goto loc_829920F0;
	// b 0x829920f8
	goto loc_829920F8;
loc_829920BC:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-28608
	ctx.r4.s64 = r11.s64 + -28608;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a1c7a0
	sub_82A1C7A0(ctx, base);
loc_829920F0:
	// li r3,243
	ctx.r3.s64 = 243;
	// bl 0x830b49f0
	sub_830B49F0(ctx, base);
loc_829920F8:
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
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8299FF18) {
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
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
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
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r27,0
	r27.s64 = 0;
	// bl 0x824a3f68
	sub_824A3F68(ctx, base);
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
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,14024
	ctx.r4.s64 = r11.s64 + 14024;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,18
	ctx.r4.s64 = 18;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a6b170
	sub_82A6B170(ctx, base);
	// cmpwi cr6,r26,27
	cr6.compare<int32_t>(r26.s32, 27, xer);
	// bne cr6,0x829a0114
	if (!cr6.eq) goto loc_829A0114;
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
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// beq cr6,0x829a0094
	if (cr6.eq) goto loc_829A0094;
	// cmpwi cr6,r30,5
	cr6.compare<int32_t>(r30.s32, 5, xer);
	// beq cr6,0x829a0050
	if (cr6.eq) goto loc_829A0050;
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(r30.s32, 6, xer);
	// beq cr6,0x829a0018
	if (cr6.eq) goto loc_829A0018;
	// cmpwi cr6,r30,7
	cr6.compare<int32_t>(r30.s32, 7, xer);
	// bne cr6,0x829a024c
	if (!cr6.eq) goto loc_829A024C;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,30
	ctx.r5.s64 = 30;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a10128
	sub_82A10128(ctx, base);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// beq cr6,0x829a024c
	if (cr6.eq) goto loc_829A024C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,12024
	ctx.r4.s64 = r11.s64 + 12024;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x829a0084
	goto loc_829A0084;
loc_829A0018:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,10
	ctx.r5.s64 = 10;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a10128
	sub_82A10128(ctx, base);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// beq cr6,0x829a024c
	if (cr6.eq) goto loc_829A024C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,12024
	ctx.r4.s64 = r11.s64 + 12024;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// b 0x829a0084
	goto loc_829A0084;
loc_829A0050:
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a10128
	sub_82A10128(ctx, base);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// beq cr6,0x829a024c
	if (cr6.eq) goto loc_829A024C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,12024
	ctx.r4.s64 = r11.s64 + 12024;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
loc_829A0084:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// b 0x829a024c
	goto loc_829A024C;
loc_829A0094:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a60690
	sub_82A60690(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r31,r11,-4624
	r31.s64 = r11.s64 + -4624;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,14
	ctx.r4.s64 = 14;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,-4076
	ctx.r4.s64 = r11.s64 + -4076;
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
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824a89c8
	sub_824A89C8(ctx, base);
	// b 0x829a024c
	goto loc_829A024C;
loc_829A0114:
	// cmpwi cr6,r30,256
	cr6.compare<int32_t>(r30.s32, 256, xer);
	// beq cr6,0x829a022c
	if (cr6.eq) goto loc_829A022C;
	// cmpwi cr6,r30,257
	cr6.compare<int32_t>(r30.s32, 257, xer);
	// beq cr6,0x829a0224
	if (cr6.eq) goto loc_829A0224;
	// cmpwi cr6,r30,258
	cr6.compare<int32_t>(r30.s32, 258, xer);
	// beq cr6,0x829a0218
	if (cr6.eq) goto loc_829A0218;
	// cmpwi cr6,r30,259
	cr6.compare<int32_t>(r30.s32, 259, xer);
	// bne cr6,0x829a024c
	if (!cr6.eq) goto loc_829A024C;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r31,r11,-27728
	r31.s64 = r11.s64 + -27728;
	// beq 0x829a0188
	if (cr0.eq) goto loc_829A0188;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,287
	ctx.r4.s64 = 287;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x829a0188
	if (cr0.eq) goto loc_829A0188;
	// li r27,1
	r27.s64 = 1;
loc_829A0188:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x829a01d4
	if (cr0.eq) goto loc_829A01D4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,288
	ctx.r4.s64 = 288;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x829a01d4
	if (cr0.eq) goto loc_829A01D4;
	// li r27,1
	r27.s64 = 1;
loc_829A01D4:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
loc_829A01DC:
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x829a024c
	if (cr0.eq) goto loc_829A024C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,289
	ctx.r4.s64 = 289;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// b 0x829a0240
	goto loc_829A0240;
loc_829A0218:
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x829a0234
	goto loc_829A0234;
loc_829A0224:
	// li r5,30
	ctx.r5.s64 = 30;
	// b 0x829a0230
	goto loc_829A0230;
loc_829A022C:
	// li r5,10
	ctx.r5.s64 = 10;
loc_829A0230:
	// li r6,0
	ctx.r6.s64 = 0;
loc_829A0234:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a0e0b8
	sub_82A0E0B8(ctx, base);
loc_829A0240:
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x829a024c
	if (cr0.eq) goto loc_829A024C;
	// li r27,1
	r27.s64 = 1;
loc_829A024C:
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
loc_829A0260:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_829DC760) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stwu r1,-800(r1)
	ea = -800 + ctx.r1.u32;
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
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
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
	// bne cr6,0x829dcb2c
	if (!cr6.eq) goto loc_829DCB2C;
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
	// addi r11,r30,-1
	r11.s64 = r30.s64 + -1;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(r11.u32, 12, xer);
	// bgt cr6,0x829dcb2c
	if (cr6.gt) goto loc_829DCB2C;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r30,r10,288
	r30.s64 = ctx.r10.s64 + 288;
	// lis r12,-32247
	r12.s64 = -2113339392;
	// addi r12,r12,-112
	r12.s64 = r12.s64 + -112;
	// lbzx r0,r12,r11
	r0.u64 = REX_LOAD_U8(r12.u32 + r11.u32);
	// rlwinm r0,r0,2,0,29
	r0.u64 = __builtin_rotateleft64(r0.u32 | (r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32098
	r12.s64 = -2103574528;
	// nop 
	// addi r12,r12,-14312
	r12.s64 = r12.s64 + -14312;
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_829DC818;
	case 1:
		goto loc_829DC9AC;
	case 2:
		goto loc_829DCB2C;
	case 3:
		goto loc_829DCB2C;
	case 4:
		goto loc_829DCB2C;
	case 5:
		goto loc_829DC8AC;
	case 6:
		goto loc_829DC924;
	case 7:
		goto loc_829DC960;
	case 8:
		goto loc_829DCAC8;
	case 9:
		goto loc_829DCA44;
	case 10:
		goto loc_829DCA74;
	case 11:
		goto loc_829DCB2C;
	case 12:
		goto loc_829DCB10;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_829DC818:
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824ad338
	sub_824AD338(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r30,0
	r30.s64 = 0;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x829dc880
	if (!cr0.gt) goto loc_829DC880;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_829DC854:
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a5ec0
	sub_824A5EC0(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// cmpw cr6,r30,r3
	cr6.compare<int32_t>(r30.s32, ctx.r3.s32, xer);
	// blt cr6,0x829dc854
	if (cr6.lt) goto loc_829DC854;
loc_829DC880:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// addi r4,r11,224
	ctx.r4.s64 = r11.s64 + 224;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,576
	ctx.r5.s64 = ctx.r1.s64 + 576;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a5e668
	sub_82A5E668(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// b 0x829dcb2c
	goto loc_829DCB2C;
loc_829DC8AC:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r4,r11,288
	ctx.r4.s64 = r11.s64 + 288;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// addi r4,r11,30120
	ctx.r4.s64 = r11.s64 + 30120;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r4,r11,164
	ctx.r4.s64 = r11.s64 + 164;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
loc_829DC908:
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
	// b 0x829dcb2c
	goto loc_829DCB2C;
loc_829DC924:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// addi r4,r11,288
	ctx.r4.s64 = r11.s64 + 288;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// addi r4,r11,164
	ctx.r4.s64 = r11.s64 + 164;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// b 0x829dc908
	goto loc_829DC908;
loc_829DC960:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// addi r4,r11,164
	ctx.r4.s64 = r11.s64 + 164;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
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
loc_829DC9AC:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,-13572
	ctx.r4.s64 = r11.s64 + -13572;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,448
	ctx.r6.s64 = ctx.r1.s64 + 448;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82a2db80
	sub_82A2DB80(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r4,r11,-25792
	ctx.r4.s64 = r11.s64 + -25792;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-20784
	ctx.r4.s64 = r11.s64 + -20784;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// b 0x829dcb2c
	goto loc_829DCB2C;
loc_829DCA44:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// addi r4,r11,96
	ctx.r4.s64 = r11.s64 + 96;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// li r3,5
	ctx.r3.s64 = 5;
	// lfs f1,-24256(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -24256);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a5cfc8
	sub_82A5CFC8(ctx, base);
	// b 0x829dcb2c
	goto loc_829DCB2C;
loc_829DCA74:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// addi r4,r11,32
	ctx.r4.s64 = r11.s64 + 32;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// li r3,4
	ctx.r3.s64 = 4;
	// lfs f1,-24256(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -24256);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a5cfc8
	sub_82A5CFC8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// addi r4,r11,-40
	ctx.r4.s64 = r11.s64 + -40;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// b 0x829dcb2c
	goto loc_829DCB2C;
loc_829DCAC8:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// addi r4,r11,-40
	ctx.r4.s64 = r11.s64 + -40;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// addi r4,r11,-96
	ctx.r4.s64 = r11.s64 + -96;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,544
	ctx.r6.s64 = ctx.r1.s64 + 544;
	// li r5,13
	ctx.r5.s64 = 13;
	// addi r4,r1,608
	ctx.r4.s64 = ctx.r1.s64 + 608;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x82a8ce20
	sub_82A8CE20(ctx, base);
	// b 0x829dcb2c
	goto loc_829DCB2C;
loc_829DCB10:
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x824b4b18
	sub_824B4B18(ctx, base);
	// bl 0x824b4cf0
	sub_824B4CF0(ctx, base);
loc_829DCB2C:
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
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,800
	ctx.r1.s64 = ctx.r1.s64 + 800;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82A0B108) {
	REX_FUNC_PROLOGUE();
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
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// li r3,1022
	ctx.r3.s64 = 1022;
	// bl 0x824b1188
	sub_824B1188(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824b18d0
	sub_824B18D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x824b1960
	sub_824B1960(ctx, base);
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

DEFINE_REX_FUNC(sub_82A0BDE0) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824b1498
	sub_824B1498(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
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

DEFINE_REX_FUNC(sub_82A0C868) {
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
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,37
	ctx.r4.s64 = 37;
	// bl 0x824a70a8
	sub_824A70A8(ctx, base);
	// bl 0x824a1660
	sub_824A1660(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82A0DA28) {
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
	// li r3,1027
	ctx.r3.s64 = 1027;
	// bl 0x824b1188
	sub_824B1188(ctx, base);
	// li r5,1009
	ctx.r5.s64 = 1009;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x824b1a50
	sub_824B1A50(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82A0ED08) {
	REX_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	// fcmpu cr6,f1,f2
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, ctx.f2.f64);
	// bgtlr cr6
	if (cr6.gt) return;
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82A0F7D8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a0f84c
	if (cr0.eq) goto loc_82A0F84C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a6fe0
	sub_824A6FE0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a0f84c
	if (!cr0.eq) goto loc_82A0F84C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a7038
	sub_824A7038(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a0f84c
	if (!cr0.eq) goto loc_82A0F84C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a0f84c
	if (cr0.eq) goto loc_82A0F84C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a6fe0
	sub_824A6FE0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a0f84c
	if (!cr0.eq) goto loc_82A0F84C;
	// addic r11,r29,-1
	xer.ca = r29.u32 > 0;
	r11.s64 = r29.s64 + -1;
	// subfe r3,r11,r29
	temp.u8 = (~r11.u32 + r29.u32 < ~r11.u32) | (~r11.u32 + r29.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~r11.u64 + r29.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82a0f850
	goto loc_82A0F850;
loc_82A0F84C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A0F850:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82A13B80) {
	REX_FUNC_PROLOGUE();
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a3e58
	sub_824A3E58(ctx, base);
	// lis r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// ori r4,r4,50006
	ctx.r4.u64 = ctx.r4.u64 | 50006;
	// bl 0x824a3dd8
	sub_824A3DD8(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r4,9044(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x824a3a28
	sub_824A3A28(ctx, base);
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

DEFINE_REX_FUNC(sub_82A1AA30) {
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
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r9,-1
	ctx.r9.s64 = -1;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r5,1016
	ctx.r5.s64 = 1016;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824b1e10
	sub_824B1E10(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,-27560
	ctx.r4.s64 = r11.s64 + -27560;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,-27584
	ctx.r4.s64 = r11.s64 + -27584;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r4,r11,-27672
	ctx.r4.s64 = r11.s64 + -27672;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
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
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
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
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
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
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b38b0
	sub_824B38B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a1ab98
	if (!cr0.eq) goto loc_82A1AB98;
	// lis r11,1
	r11.s64 = 65536;
	// ori r11,r11,34539
	r11.u64 = r11.u64 | 34539;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, xer);
	// beq cr6,0x82a1ab98
	if (cr6.eq) goto loc_82A1AB98;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824ade48
	sub_824ADE48(ctx, base);
loc_82A1AB98:
	// li r31,0
	r31.s64 = 0;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// ble cr6,0x82a1abd0
	if (!cr6.gt) goto loc_82A1ABD0;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_82A1ABAC:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827e1308
	sub_827E1308(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b13f0
	sub_824B13F0(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(r31.s32, r29.s32, xer);
	// blt cr6,0x82a1abac
	if (cr6.lt) goto loc_82A1ABAC;
loc_82A1ABD0:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82A31868) {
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
	// li r3,137
	ctx.r3.s64 = 137;
	// bl 0x824b6390
	sub_824B6390(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a31894
	if (!cr0.eq) goto loc_82A31894;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,137
	ctx.r3.s64 = 137;
	// bl 0x82a25cb8
	sub_82A25CB8(ctx, base);
loc_82A31894:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82A36240) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// blt cr6,0x82a362d4
	if (cr6.lt) goto loc_82A362D4;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x82a0be28
	sub_82A0BE28(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// ble 0x82a362d4
	if (!cr0.gt) goto loc_82A362D4;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a4f28
	sub_824A4F28(ctx, base);
	// cmpwi cr6,r3,32
	cr6.compare<int32_t>(ctx.r3.s32, 32, xer);
	// bne cr6,0x82a36298
	if (!cr6.eq) goto loc_82A36298;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a9ee0
	sub_824A9EE0(ctx, base);
	// b 0x82a362d4
	goto loc_82A362D4;
loc_82A36298:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-28212
	ctx.r4.s64 = r11.s64 + -28212;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
loc_82A362D4:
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

DEFINE_REX_FUNC(sub_82A414A8) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a414dc
	if (!cr0.eq) goto loc_82A414DC;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x824a5f78
	sub_824A5F78(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_82A414DC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a8740
	sub_824A8740(ctx, base);
	// clrlwi r11,r3,31
	r11.u64 = ctx.r3.u32 & 0x1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x82a41594
	if (cr6.eq) goto loc_82A41594;
	// ori r4,r3,1
	ctx.r4.u64 = ctx.r3.u64 | 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a8790
	sub_824A8790(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,12396
	ctx.r4.s64 = r11.s64 + 12396;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,204
	ctx.r3.s64 = 204;
	// bl 0x824b1238
	sub_824B1238(ctx, base);
	// li r5,1114
	ctx.r5.s64 = 1114;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x824b1a50
	sub_824B1A50(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// lfs f1,30832(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 30832);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b0d68
	sub_824B0D68(ctx, base);
	// li r4,3000
	ctx.r4.s64 = 3000;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a56a0
	sub_824A56A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b38b0
	sub_824B38B0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a41594
	if (!cr6.eq) goto loc_82A41594;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-1656
	ctx.r4.s64 = r11.s64 + -1656;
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
loc_82A41594:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82A52070) {
	REX_FUNC_PROLOGUE();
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x824b1738
	sub_824B1738(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addis r8,r29,8
	ctx.r8.s64 = r29.s64 + 524288;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r8,r8,-24288
	ctx.r8.s64 = ctx.r8.s64 + -24288;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x824b0f10
	ctx.lr = 0x82A520B4;
	sub_824B0F10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a2b028
	ctx.lr = 0x82A520BC;
	sub_82A2B028(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82A55C68) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x824ad1b0
	sub_824AD1B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a55cd8
	if (cr0.eq) goto loc_82A55CD8;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a13bf8
	sub_82A13BF8(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// cmpwi cr6,r29,12005
	cr6.compare<int32_t>(r29.s32, 12005, xer);
	// lfs f0,-32416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -32416);
	f0.f64 = double(temp.f32);
	// fmuls f31,f1,f0
	f31.f64 = double(float(ctx.f1.f64 * f0.f64));
	// bne cr6,0x82a55cc8
	if (!cr6.eq) goto loc_82A55CC8;
	// bl 0x8249fca8
	sub_8249FCA8(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// blt cr6,0x82a55cc8
	if (cr6.lt) goto loc_82A55CC8;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// lfd f0,32032(r11)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(r11.u32 + 32032);
	// fmul f0,f31,f0
	f0.f64 = f31.f64 * f0.f64;
	// frsp f31,f0
	f31.f64 = double(float(f0.f64));
loc_82A55CC8:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a47e80
	sub_82A47E80(ctx, base);
loc_82A55CD8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82A5C450) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x824b38b0
	sub_824B38B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// beq 0x82a5c62c
	if (cr0.eq) goto loc_82A5C62C;
	// bl 0x82a5a250
	sub_82A5A250(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824abfa8
	sub_824ABFA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a5c674
	if (!cr0.eq) goto loc_82A5C674;
	// bl 0x82a11660
	sub_82A11660(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a5c674
	if (!cr0.eq) goto loc_82A5C674;
	// bl 0x82a12638
	sub_82A12638(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a5c5f0
	if (cr0.eq) goto loc_82A5C5F0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a6fe0
	sub_824A6FE0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a5c5f0
	if (!cr0.eq) goto loc_82A5C5F0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a5cc8
	sub_824A5CC8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a5c5f0
	if (cr0.eq) goto loc_82A5C5F0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a4f28
	sub_824A4F28(ctx, base);
	// cmpwi cr6,r3,32
	cr6.compare<int32_t>(ctx.r3.s32, 32, xer);
	// bne cr6,0x82a5c5f0
	if (!cr6.eq) goto loc_82A5C5F0;
	// bl 0x824ae5b0
	sub_824AE5B0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a5c50c
	if (!cr6.eq) goto loc_82A5C50C;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0e6e8
	sub_82A0E6E8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x82a5c518
	goto loc_82A5C518;
loc_82A5C50C:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82a5c5f0
	if (!cr6.eq) goto loc_82A5C5F0;
	// li r31,0
	r31.s64 = 0;
loc_82A5C518:
	// cmpwi cr6,r31,17
	cr6.compare<int32_t>(r31.s32, 17, xer);
	// beq cr6,0x82a5c530
	if (cr6.eq) goto loc_82A5C530;
	// cmpwi cr6,r31,5
	cr6.compare<int32_t>(r31.s32, 5, xer);
	// beq cr6,0x82a5c530
	if (cr6.eq) goto loc_82A5C530;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(r31.s32, 6, xer);
	// bne cr6,0x82a5c554
	if (!cr6.eq) goto loc_82A5C554;
loc_82A5C530:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a5de8
	sub_824A5DE8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a5c550
	if (!cr0.eq) goto loc_82A5C550;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a5d58
	sub_824A5D58(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a5c554
	if (cr0.eq) goto loc_82A5C554;
loc_82A5C550:
	// li r31,0
	r31.s64 = 0;
loc_82A5C554:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// ble cr6,0x82a5c5f0
	if (!cr6.gt) goto loc_82A5C5F0;
	// cmpwi cr6,r31,18
	cr6.compare<int32_t>(r31.s32, 18, xer);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bne cr6,0x82a5c5a0
	if (!cr6.eq) goto loc_82A5C5A0;
	// bl 0x824adf28
	sub_824ADF28(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x82a5c588
	if (cr6.eq) goto loc_82A5C588;
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// beq cr6,0x82a5c588
	if (cr6.eq) goto loc_82A5C588;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82a5c590
	goto loc_82A5C590;
loc_82A5C588:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f1,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	ctx.f1.f64 = double(temp.f32);
loc_82A5C590:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,18
	ctx.r4.s64 = 18;
	// bl 0x824ad798
	sub_824AD798(ctx, base);
	// b 0x82a5c5f0
	goto loc_82A5C5F0;
loc_82A5C5A0:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82a33cc8
	sub_82A33CC8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a5c5f0
	if (!cr0.eq) goto loc_82A5C5F0;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824ad798
	sub_824AD798(ctx, base);
	// lis r4,-9596
	ctx.r4.s64 = -628883456;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// ori r4,r4,16678
	ctx.r4.u64 = ctx.r4.u64 | 16678;
	// li r3,138
	ctx.r3.s64 = 138;
	// bl 0x824b7810
	sub_824B7810(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a5c5f0
	if (cr0.eq) goto loc_82A5C5F0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a16a28
	sub_82A16A28(ctx, base);
loc_82A5C5F0:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r3,2000
	ctx.r3.s64 = 2000;
	// bl 0x824a3be0
	sub_824A3BE0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lfs f1,30788(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 30788);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824a3a28
	sub_824A3A28(ctx, base);
	// b 0x82a5c674
	goto loc_82A5C674;
loc_82A5C62C:
	// bl 0x82a5a250
	sub_82A5A250(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824abf58
	sub_824ABF58(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a5c674
	if (!cr0.eq) goto loc_82A5C674;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824ade48
	sub_824ADE48(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a5c674
	if (!cr6.eq) goto loc_82A5C674;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824ade08
	sub_824ADE08(ctx, base);
	// li r3,1022
	ctx.r3.s64 = 1022;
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
loc_82A5C674:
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

DEFINE_REX_FUNC(sub_82A5FB78) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824b8d50
	sub_824B8D50(ctx, base);
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,108
	ctx.r4.s64 = 108;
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
	// ble 0x82a5fc44
	if (!cr0.gt) goto loc_82A5FC44;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
loc_82A5FBD8:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r28,0(r3)
	r28.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r6,-1
	ctx.r6.s64 = -1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,50006
	ctx.r3.u64 = ctx.r3.u64 | 50006;
	// bl 0x824a3be0
	sub_824A3BE0(ctx, base);
	// extsw r11,r31
	r11.s64 = r31.s32;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// frsp f1,f0
	ctx.f1.f64 = double(float(f0.f64));
	// bl 0x824a3a28
	sub_824A3A28(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x82a5fbd8
	if (cr6.lt) goto loc_82A5FBD8;
loc_82A5FC44:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82A6DCD8) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// bl 0x82a21ba0
	sub_82A21BA0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82a262d8
	sub_82A262D8(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a17b88
	sub_82A17B88(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x82a6dd28
	if (!cr6.eq) goto loc_82A6DD28;
	// lis r4,1
	ctx.r4.s64 = 65536;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// ori r4,r4,40565
	ctx.r4.u64 = ctx.r4.u64 | 40565;
	// bl 0x82a11918
	sub_82A11918(ctx, base);
	// b 0x82a6dd34
	goto loc_82A6DD34;
loc_82A6DD28:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a2c5c8
	sub_82A2C5C8(ctx, base);
loc_82A6DD34:
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(r30.s32, 6, xer);
	// bne cr6,0x82a6ddf0
	if (!cr6.eq) goto loc_82A6DDF0;
	// cmpwi cr6,r29,5
	cr6.compare<int32_t>(r29.s32, 5, xer);
	// bne cr6,0x82a6ddf0
	if (!cr6.eq) goto loc_82A6DDF0;
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r31,r11,31328
	r31.s64 = r11.s64 + 31328;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,13
	ctx.r4.s64 = 13;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a6dd90
	if (!cr0.eq) goto loc_82A6DD90;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_82A6DD90:
	// bl 0x82a6c970
	sub_82A6C970(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824b3310
	sub_824B3310(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// ble 0x82a6dde4
	if (!cr0.gt) goto loc_82A6DDE4;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_82A6DDC0:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824b3828
	sub_824B3828(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x82a6ddc0
	if (cr6.lt) goto loc_82A6DDC0;
loc_82A6DDE4:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// b 0x82a6de68
	goto loc_82A6DE68;
loc_82A6DDF0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a6de68
	if (cr0.eq) goto loc_82A6DE68;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// bne cr6,0x82a6de68
	if (!cr6.eq) goto loc_82A6DE68;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// beq cr6,0x82a6de68
	if (cr6.eq) goto loc_82A6DE68;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a166c8
	sub_82A166C8(ctx, base);
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// beq cr6,0x82a6de58
	if (cr6.eq) goto loc_82A6DE58;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(r28.s32, 2, xer);
	// beq cr6,0x82a6de50
	if (cr6.eq) goto loc_82A6DE50;
	// cmpwi cr6,r28,3
	cr6.compare<int32_t>(r28.s32, 3, xer);
	// beq cr6,0x82a6de48
	if (cr6.eq) goto loc_82A6DE48;
	// cmpwi cr6,r28,4
	cr6.compare<int32_t>(r28.s32, 4, xer);
	// bne cr6,0x82a6de68
	if (!cr6.eq) goto loc_82A6DE68;
	// addi r4,r29,1
	ctx.r4.s64 = r29.s64 + 1;
loc_82A6DE40:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x82a6de60
	goto loc_82A6DE60;
loc_82A6DE48:
	// addi r3,r30,1
	ctx.r3.s64 = r30.s64 + 1;
	// b 0x82a6de5c
	goto loc_82A6DE5C;
loc_82A6DE50:
	// addi r4,r29,-1
	ctx.r4.s64 = r29.s64 + -1;
	// b 0x82a6de40
	goto loc_82A6DE40;
loc_82A6DE58:
	// addi r3,r30,-1
	ctx.r3.s64 = r30.s64 + -1;
loc_82A6DE5C:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
loc_82A6DE60:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82a6dcd8
	sub_82A6DCD8(ctx, base);
loc_82A6DE68:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82A858E8) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -72, f31.u64);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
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
	// ble 0x82a8597c
	if (!cr0.gt) goto loc_82A8597C;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_82A85938:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r25,0(r3)
	r25.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82a85118
	sub_82A85118(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x82a85938
	if (cr6.lt) goto loc_82A85938;
loc_82A8597C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82A90498) {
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
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// bge cr6,0x82a904d4
	if (!cr6.lt) goto loc_82A904D4;
	// addi r30,r5,-2
	r30.s64 = ctx.r5.s64 + -2;
loc_82A904B8:
	// li r4,-1
	ctx.r4.s64 = -1;
	// lhz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U16(r31.u32 + 0);
	// bl 0x82a9bbc8
	sub_82A9BBC8(ctx, base);
	// addi r31,r31,2
	r31.s64 = r31.s64 + 2;
	// sthu r3,2(r30)
	ea = 2 + r30.u32;
	REX_STORE_U16(ea, ctx.r3.u16);
	r30.u32 = ea;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, xer);
	// blt cr6,0x82a904b8
	if (cr6.lt) goto loc_82A904B8;
loc_82A904D4:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82A91B80) {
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
	// stwu r1,-480(r1)
	ea = -480 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a91bd0
	if (!cr6.eq) goto loc_82A91BD0;
loc_82A91B9C:
	// bl 0x82a91eb8
	sub_82A91EB8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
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
	// b 0x82a91e00
	goto loc_82A91E00;
loc_82A91BD0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82a91b9c
	if (cr6.eq) goto loc_82A91B9C;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r4,r11,-29156
	ctx.r4.s64 = r11.s64 + -29156;
	// bl 0x82a9eef0
	sub_82A9EEF0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82a91c0c
	if (cr0.eq) goto loc_82A91C0C;
loc_82A91BF0:
	// bl 0x82a91e80
	sub_82A91E80(ctx, base);
	// li r31,2
	r31.s64 = 2;
	// stw r31,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r31.u32);
	// bl 0x82a91eb8
	sub_82A91EB8(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// stw r31,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r31.u32);
	// b 0x82a91e00
	goto loc_82A91E00;
loc_82A91C0C:
	// lbz r11,1(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 1);
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r11,58
	cr6.compare<uint32_t>(r11.u32, 58, xer);
	// bne cr6,0x82a91c40
	if (!cr6.eq) goto loc_82A91C40;
	// lbz r11,0(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 0);
	// extsb. r3,r11
	ctx.r3.s64 = r11.s8;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a91c34
	if (cr0.eq) goto loc_82A91C34;
	// lbz r11,2(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 2);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82a91bf0
	if (cr0.eq) goto loc_82A91BF0;
loc_82A91C34:
	// bl 0x82a9eea8
	sub_82A9EEA8(ctx, base);
	// addi r27,r3,-96
	r27.s64 = ctx.r3.s64 + -96;
	// b 0x82a91c44
	goto loc_82A91C44;
loc_82A91C40:
	// mr r27,r30
	r27.u64 = r30.u64;
loc_82A91C44:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82aaf0e8
	sub_82AAF0E8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82a91bf0
	if (cr6.eq) goto loc_82A91BF0;
	// lwz r11,136(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82a91c7c
	if (!cr6.eq) goto loc_82A91C7C;
	// lwz r11,132(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82a91c7c
	if (!cr6.eq) goto loc_82A91C7C;
	// std r30,32(r31)
	REX_STORE_U64(r31.u32 + 32, r30.u64);
	// b 0x82a91cc8
	goto loc_82A91CC8;
loc_82A91C7C:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// bl 0x82ab1a38
	sub_82AB1A38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a91df0
	if (cr0.eq) goto loc_82A91DF0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82ab19b0
	sub_82AB19B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a91df0
	if (cr0.eq) goto loc_82A91DF0;
	// li r9,-1
	ctx.r9.s64 = -1;
	// lhz r8,92(r1)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r1.u32 + 92);
	// lhz r7,90(r1)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r1.u32 + 90);
	// lhz r6,88(r1)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r1.u32 + 88);
	// lhz r5,86(r1)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r1.u32 + 86);
	// lhz r4,82(r1)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r1.u32 + 82);
	// lhz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x82a9ec00
	sub_82A9EC00(ctx, base);
	// std r3,32(r31)
	REX_STORE_U64(r31.u32 + 32, ctx.r3.u64);
loc_82A91CC8:
	// lwz r11,128(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82a91cec
	if (!cr6.eq) goto loc_82A91CEC;
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82a91cec
	if (!cr6.eq) goto loc_82A91CEC;
	// ld r11,32(r31)
	r11.u64 = REX_LOAD_U64(r31.u32 + 32);
	// std r11,24(r31)
	REX_STORE_U64(r31.u32 + 24, r11.u64);
	// b 0x82a91d38
	goto loc_82A91D38;
loc_82A91CEC:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,124
	ctx.r3.s64 = ctx.r1.s64 + 124;
	// bl 0x82ab1a38
	sub_82AB1A38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a91df0
	if (cr0.eq) goto loc_82A91DF0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82ab19b0
	sub_82AB19B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a91df0
	if (cr0.eq) goto loc_82A91DF0;
	// li r9,-1
	ctx.r9.s64 = -1;
	// lhz r8,92(r1)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r1.u32 + 92);
	// lhz r7,90(r1)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r1.u32 + 90);
	// lhz r6,88(r1)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r1.u32 + 88);
	// lhz r5,86(r1)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r1.u32 + 86);
	// lhz r4,82(r1)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r1.u32 + 82);
	// lhz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x82a9ec00
	sub_82A9EC00(ctx, base);
	// std r3,24(r31)
	REX_STORE_U64(r31.u32 + 24, ctx.r3.u64);
loc_82A91D38:
	// lwz r11,120(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82a91d5c
	if (!cr6.eq) goto loc_82A91D5C;
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82a91d5c
	if (!cr6.eq) goto loc_82A91D5C;
	// ld r11,32(r31)
	r11.u64 = REX_LOAD_U64(r31.u32 + 32);
	// std r11,40(r31)
	REX_STORE_U64(r31.u32 + 40, r11.u64);
	// b 0x82a91da8
	goto loc_82A91DA8;
loc_82A91D5C:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82ab1a38
	sub_82AB1A38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a91df0
	if (cr0.eq) goto loc_82A91DF0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82ab19b0
	sub_82AB19B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a91df0
	if (cr0.eq) goto loc_82A91DF0;
	// li r9,-1
	ctx.r9.s64 = -1;
	// lhz r8,92(r1)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r1.u32 + 92);
	// lhz r7,90(r1)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r1.u32 + 90);
	// lhz r6,88(r1)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r1.u32 + 88);
	// lhz r5,86(r1)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r1.u32 + 86);
	// lhz r4,82(r1)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r1.u32 + 82);
	// lhz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x82a9ec00
	sub_82A9EC00(ctx, base);
	// std r3,40(r31)
	REX_STORE_U64(r31.u32 + 40, ctx.r3.u64);
loc_82A91DA8:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82aaf040
	sub_82AAF040(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r3,112(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// bl 0x82a9ead0
	sub_82A9EAD0(ctx, base);
	// lwz r10,144(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 144);
	// addi r11,r27,-1
	r11.s64 = r27.s64 + -1;
	// sth r3,6(r31)
	REX_STORE_U16(r31.u32 + 6, ctx.r3.u16);
	// li r9,1
	ctx.r9.s64 = 1;
	// sth r30,4(r31)
	REX_STORE_U16(r31.u32 + 4, r30.u16);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// sth r9,8(r31)
	REX_STORE_U16(r31.u32 + 8, ctx.r9.u16);
	// stw r10,20(r31)
	REX_STORE_U32(r31.u32 + 20, ctx.r10.u32);
	// sth r30,12(r31)
	REX_STORE_U16(r31.u32 + 12, r30.u16);
	// sth r30,10(r31)
	REX_STORE_U16(r31.u32 + 10, r30.u16);
	// stw r11,16(r31)
	REX_STORE_U32(r31.u32 + 16, r11.u32);
	// b 0x82a91e04
	goto loc_82A91E04;
loc_82A91DF0:
	// bl 0x82aaf088
	sub_82AAF088(ctx, base);
	// bl 0x82a91ef0
	sub_82A91EF0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82aaf040
	sub_82AAF040(ctx, base);
loc_82A91E00:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82A91E04:
	// addi r1,r1,480
	ctx.r1.s64 = ctx.r1.s64 + 480;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82AB2438) {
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// lbz r31,4(r4)
	r31.u64 = REX_LOAD_U8(ctx.r4.u32 + 4);
	// lwz r11,48(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// lhz r7,2(r4)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r4.u32 + 2);
	// add r11,r11,r5
	r11.u64 = r11.u64 + ctx.r5.u64;
	// lbz r29,5(r4)
	r29.u64 = REX_LOAD_U8(ctx.r4.u32 + 5);
	// addi r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 + 24;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r10,r3
	r30.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// stw r11,48(r3)
	REX_STORE_U32(ctx.r3.u32 + 48, r11.u32);
	// b 0x82ab2554
	goto loc_82AB2554;
loc_82AB246C:
	// cmplwi cr6,r5,61440
	cr6.compare<uint32_t>(ctx.r5.u32, 61440, xer);
	// ble cr6,0x82ab2490
	if (!cr6.gt) goto loc_82AB2490;
	// li r6,-4096
	ctx.r6.s64 = -4096;
	// cmplwi cr6,r5,61441
	cr6.compare<uint32_t>(ctx.r5.u32, 61441, xer);
	// bne cr6,0x82ab2484
	if (!cr6.eq) goto loc_82AB2484;
	// li r6,-4112
	ctx.r6.s64 = -4112;
loc_82AB2484:
	// li r11,0
	r11.s64 = 0;
	// stb r11,5(r4)
	REX_STORE_U8(ctx.r4.u32 + 5, r11.u8);
	// b 0x82ab2498
	goto loc_82AB2498;
loc_82AB2490:
	// clrlwi r6,r5,16
	ctx.r6.u64 = ctx.r5.u32 & 0xFFFF;
	// stb r29,5(r4)
	REX_STORE_U8(ctx.r4.u32 + 5, r29.u8);
loc_82AB2498:
	// lbz r11,5(r4)
	r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 5);
	// clrlwi r10,r6,16
	ctx.r10.u64 = ctx.r6.u32 & 0xFFFF;
	// sth r7,2(r4)
	REX_STORE_U16(ctx.r4.u32 + 2, ctx.r7.u16);
	// rlwinm r11,r11,0,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFF8;
	// stb r31,4(r4)
	REX_STORE_U8(ctx.r4.u32 + 4, r31.u8);
	// sth r6,0(r4)
	REX_STORE_U16(ctx.r4.u32 + 0, ctx.r6.u16);
	// cmplwi cr6,r10,128
	cr6.compare<uint32_t>(ctx.r10.u32, 128, xer);
	// stb r11,5(r4)
	REX_STORE_U8(ctx.r4.u32 + 5, r11.u8);
	// bge cr6,0x82ab24fc
	if (!cr6.lt) goto loc_82AB24FC;
	// addi r11,r10,48
	r11.s64 = ctx.r10.s64 + 48;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// bne cr6,0x82ab2520
	if (!cr6.eq) goto loc_82AB2520;
	// rlwinm r9,r10,27,5,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r9,r9,88
	ctx.r9.s64 = ctx.r9.s64 + 88;
	// clrlwi r8,r10,27
	ctx.r8.u64 = ctx.r10.u32 & 0x1F;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r8,r7,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r7,r9,r3
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	// or r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 | ctx.r7.u64;
	// stwx r8,r9,r3
	REX_STORE_U32(ctx.r9.u32 + ctx.r3.u32, ctx.r8.u32);
	// b 0x82ab2520
	goto loc_82AB2520;
loc_82AB24FC:
	// lwz r11,384(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 384);
	// addi r9,r3,384
	ctx.r9.s64 = ctx.r3.s64 + 384;
	// b 0x82ab2518
	goto loc_82AB2518;
loc_82AB2508:
	// lhz r8,-8(r11)
	ctx.r8.u64 = REX_LOAD_U16(r11.u32 + -8);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// ble cr6,0x82ab2520
	if (!cr6.gt) goto loc_82AB2520;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_82AB2518:
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// bne cr6,0x82ab2508
	if (!cr6.eq) goto loc_82AB2508;
loc_82AB2520:
	// lwz r28,4(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r9,r4,8
	ctx.r9.s64 = ctx.r4.s64 + 8;
	// rlwinm r8,r10,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// stw r11,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, r11.u32);
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// subf r5,r10,r5
	ctx.r5.u64 = ctx.r5.u64 - ctx.r10.u64;
	// stw r28,12(r4)
	REX_STORE_U32(ctx.r4.u32 + 12, r28.u32);
	// add r4,r8,r4
	ctx.r4.u64 = ctx.r8.u64 + ctx.r4.u64;
	// stw r9,0(r28)
	REX_STORE_U32(r28.u32 + 0, ctx.r9.u32);
	// stw r9,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// lwz r11,44(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 44);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, xer);
	// bge cr6,0x82ab2568
	if (!cr6.lt) goto loc_82AB2568;
loc_82AB2554:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x82ab246c
	if (!cr6.eq) goto loc_82AB246C;
	// rlwinm. r11,r29,0,27,27
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82ab2568
	if (!cr0.eq) goto loc_82AB2568;
	// sth r7,2(r4)
	REX_STORE_U16(ctx.r4.u32 + 2, ctx.r7.u16);
loc_82AB2568:
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82AC7EC0) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x82ab7278
	sub_82AB7278(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ac7f24
	if (cr0.eq) goto loc_82AC7F24;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ab7278
	sub_82AB7278(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// bl 0x82ac7be8
	sub_82AC7BE8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ac7f24
	if (!cr0.eq) goto loc_82AC7F24;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, xer);
	// bne cr6,0x82ac7f24
	if (!cr6.eq) goto loc_82AC7F24;
	// li r3,37
	ctx.r3.s64 = 37;
	// b 0x82ac7f48
	goto loc_82AC7F48;
loc_82AC7F24:
	// lwz r9,56(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 56);
	// addi r10,r30,52
	ctx.r10.s64 = r30.s64 + 52;
	// addi r11,r31,8
	r11.s64 = r31.s64 + 8;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r9,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r9.u32);
	// stw r11,56(r30)
	REX_STORE_U32(r30.u32 + 56, r11.u32);
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
loc_82AC7F48:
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

DEFINE_REX_FUNC(sub_82ACFE18) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82acfe28
	if (!cr6.eq) goto loc_82ACFE28;
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_82ACFE28:
	// lwz r11,52(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// addi r10,r3,52
	ctx.r10.s64 = ctx.r3.s64 + 52;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x82acfe40
	goto loc_82ACFE40;
loc_82ACFE38:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82ACFE40:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82acfe38
	if (!cr6.eq) goto loc_82ACFE38;
	// stw r9,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AD2790) {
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
	// lwz r11,128(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 128);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// addi r29,r3,128
	r29.s64 = ctx.r3.s64 + 128;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r31,r11,-4
	r31.s64 = r11.s64 + -4;
	// bne cr6,0x82ad27c0
	if (!cr6.eq) goto loc_82AD27C0;
	// li r31,0
	r31.s64 = 0;
loc_82AD27C0:
	// lwz r3,52(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 52);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ad27e4
	if (cr6.eq) goto loc_82AD27E4;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82aee6c0
	sub_82AEE6C0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ad27e4
	if (cr0.eq) goto loc_82AD27E4;
	// cmpwi cr6,r3,36
	cr6.compare<int32_t>(ctx.r3.s32, 36, xer);
	// bne cr6,0x82ad2818
	if (!cr6.eq) goto loc_82AD2818;
loc_82AD27E4:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r31,r11,-4
	r31.s64 = r11.s64 + -4;
	// bne cr6,0x82ad27fc
	if (!cr6.eq) goto loc_82AD27FC;
	// li r31,0
	r31.s64 = 0;
loc_82AD27FC:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// addi r11,r30,124
	r11.s64 = r30.s64 + 124;
	// bne cr6,0x82ad280c
	if (!cr6.eq) goto loc_82AD280C;
	// li r11,0
	r11.s64 = 0;
loc_82AD280C:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x82ad27c0
	if (!cr6.eq) goto loc_82AD27C0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82AD2818:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82AD8940) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// mr r30,r7
	r30.u64 = ctx.r7.u64;
	// bl 0x82ad5ee0
	sub_82AD5EE0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ad8a9c
	if (!cr0.eq) goto loc_82AD8A9C;
	// lis r11,25707
	r11.s64 = 1684733952;
	// lwz r10,92(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// ori r11,r11,28268
	r11.u64 = r11.u64 | 28268;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// beq cr6,0x82ad8990
	if (cr6.eq) goto loc_82AD8990;
loc_82AD8988:
	// li r3,33
	ctx.r3.s64 = 33;
	// b 0x82ad8a9c
	goto loc_82AD8A9C;
loc_82AD8990:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-15524
	r11.s64 = r11.s64 + -15524;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r10,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// stw r11,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82afb3a8
	sub_82AFB3A8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ad8a9c
	if (!cr0.eq) goto loc_82AD8A9C;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82afb3a8
	sub_82AFB3A8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ad8a9c
	if (!cr0.eq) goto loc_82AD8A9C;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82ad5ee0
	sub_82AD5EE0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ad8a9c
	if (!cr0.eq) goto loc_82AD8A9C;
	// lis r11,25710
	r11.s64 = 1684930560;
	// lwz r10,92(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// ori r11,r11,28515
	r11.u64 = r11.u64 | 28515;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x82ad8988
	if (!cr6.eq) goto loc_82AD8988;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82ad5f78
	sub_82AD5F78(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x82ad8a50
	if (cr0.eq) goto loc_82AD8A50;
	// lwz r3,104(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ad8a48
	if (cr6.eq) goto loc_82AD8A48;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82AD8A48:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x82ad8a9c
	goto loc_82AD8A9C;
loc_82AD8A50:
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// addi r3,r29,12
	ctx.r3.s64 = r29.s64 + 12;
	// stw r11,4(r29)
	REX_STORE_U32(r29.u32 + 4, r11.u32);
	// stw r10,8(r29)
	REX_STORE_U32(r29.u32 + 8, ctx.r10.u32);
	// bl 0x82ad5c98
	sub_82AD5C98(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,24(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 24);
	// bl 0x82ad3bd0
	sub_82AD3BD0(ctx, base);
	// lwz r3,104(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ad8a98
	if (cr6.eq) goto loc_82AD8A98;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82AD8A98:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82AD8A9C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82AECCA0) {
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
	// bl 0x82aefec0
	sub_82AEFEC0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82aeccdc
	if (!cr6.eq) goto loc_82AECCDC;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82af93d0
	sub_82AF93D0(ctx, base);
loc_82AECCDC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82AEDDF0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r12{};
	PPCRegister f31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stfd f31,-16(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -16, f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// bl 0x82b04e08
	sub_82B04E08(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82aede24
	if (!cr6.eq) goto loc_82AEDE24;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x82b05f18
	sub_82B05F18(ctx, base);
loc_82AEDE24:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f31,-16(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AF31D8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82af31ec
	if (!cr6.eq) goto loc_82AF31EC;
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_82AF31EC:
	// lis r11,-31966
	r11.s64 = -2094923776;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,-7812(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + -7812);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AFBBB8) {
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
	// stw r3,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
	// li r30,0
	r30.s64 = 0;
	// stw r3,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r3.u32);
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// bl 0x82b0da50
	sub_82B0DA50(ctx, base);
	// addi r11,r31,312
	r11.s64 = r31.s64 + 312;
	// stw r30,320(r31)
	REX_STORE_U32(r31.u32 + 320, r30.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,312(r31)
	REX_STORE_U32(r31.u32 + 312, r11.u32);
	// stw r11,316(r31)
	REX_STORE_U32(r31.u32 + 316, r11.u32);
	// stw r30,332(r31)
	REX_STORE_U32(r31.u32 + 332, r30.u32);
	// stw r30,324(r31)
	REX_STORE_U32(r31.u32 + 324, r30.u32);
	// stw r30,328(r31)
	REX_STORE_U32(r31.u32 + 328, r30.u32);
	// stb r30,308(r31)
	REX_STORE_U8(r31.u32 + 308, r30.u8);
	// stw r30,336(r31)
	REX_STORE_U32(r31.u32 + 336, r30.u32);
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

DEFINE_REX_FUNC(sub_82B05CF0) {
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
	// lwz r10,60(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r11,r3,60
	r11.s64 = ctx.r3.s64 + 60;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82b05d1c
	if (!cr6.eq) goto loc_82B05D1C;
	// li r3,36
	ctx.r3.s64 = 36;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
loc_82B05D1C:
	// lwz r10,56(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 56);
	// li r30,0
	r30.s64 = 0;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82b05d8c
	if (!cr6.gt) goto loc_82B05D8C;
	// addi r31,r11,-4
	r31.s64 = r11.s64 + -4;
loc_82B05D30:
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,32(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82b05d9c
	if (!cr6.eq) goto loc_82B05D9C;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// lwz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 36);
	// rlwinm r9,r10,0,25,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFF7F;
	// stw r9,36(r11)
	REX_STORE_U32(r11.u32 + 36, ctx.r9.u32);
	// lwz r8,4(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r7,36(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 36);
	// rlwinm r6,r7,0,28,26
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFFFFFFFFEF;
	// stw r6,36(r8)
	REX_STORE_U32(ctx.r8.u32 + 36, ctx.r6.u32);
	// lwzu r11,4(r31)
	ea = 4 + r31.u32;
	r11.u64 = REX_LOAD_U32(ea);
	r31.u32 = ea;
	// lwz r5,36(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 36);
	// ori r4,r5,64
	ctx.r4.u64 = ctx.r5.u64 | 64;
	// stw r4,36(r11)
	REX_STORE_U32(r11.u32 + 36, ctx.r4.u32);
	// lwz r3,56(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 56);
	// cmpw cr6,r30,r3
	cr6.compare<int32_t>(r30.s32, ctx.r3.s32, xer);
	// blt cr6,0x82b05d30
	if (cr6.lt) goto loc_82B05D30;
loc_82B05D8C:
	// lwz r11,68(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 68);
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm r10,r11,0,22,20
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFBFF;
	// stw r10,68(r29)
	REX_STORE_U32(r29.u32 + 68, ctx.r10.u32);
loc_82B05D9C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82B0FAC8) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x82aee868
	sub_82AEE868(ctx, base);
	// cmpwi cr6,r3,256
	cr6.compare<int32_t>(ctx.r3.s32, 256, xer);
	// blt cr6,0x82b0fafc
	if (cr6.lt) goto loc_82B0FAFC;
	// li r3,37
	ctx.r3.s64 = 37;
	// b 0x82b0fb10
	goto loc_82B0FB10;
loc_82B0FAFC:
	// li r5,256
	ctx.r5.s64 = 256;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r30,1
	ctx.r3.s64 = r30.s64 + 1;
	// bl 0x82aee8b0
	sub_82AEE8B0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82B0FB10:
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

DEFINE_REX_FUNC(sub_82B12D98) {
	REX_FUNC_PROLOGUE();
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
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,40(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lfs f0,25440(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 25440);
	f0.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f0,3852(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3852);
	f0.f64 = double(temp.f32);
	// lfs f13,32508(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 32508);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f11,f12,f12
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmuls f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// fmadds f0,f10,f0,f13
	f0.f64 = double(float(std::fma(ctx.f10.f64, f0.f64, ctx.f13.f64)));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x82b12df8
	if (cr6.lt) goto loc_82B12DF8;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x82b12dfc
	if (!cr6.gt) goto loc_82B12DFC;
loc_82B12DF8:
	// fmr f0,f13
	ctx.fpscr.disableFlushMode();
	f0.f64 = ctx.f13.f64;
loc_82B12DFC:
	// lwz r11,1884(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1884);
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// extsw r8,r11
	ctx.r8.s64 = r11.s32;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// std r8,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// lfs f13,-11228(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -11228);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r31,300
	ctx.r3.s64 = r31.s64 + 300;
	// lfs f4,-11232(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -11232);
	ctx.f4.f64 = double(temp.f32);
	// frsp f5,f12
	ctx.f5.f64 = double(float(ctx.f12.f64));
	// lfs f3,-11236(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -11236);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f1,f0,f13
	ctx.f1.f64 = double(float(f0.f64 * ctx.f13.f64));
	// lfs f2,-11240(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -11240);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x82b387f8
	sub_82B387F8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b12c40
	sub_82B12C40(ctx, base);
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

DEFINE_REX_FUNC(sub_82B28688) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,248(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 248);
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82b28744
	if (!cr6.eq) goto loc_82B28744;
	// lis r11,-31966
	r11.s64 = -2094923776;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r5,r10,-9556
	ctx.r5.s64 = ctx.r10.s64 + -9556;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r11,-7812(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + -7812);
	// li r6,452
	ctx.r6.s64 = 452;
	// li r4,44
	ctx.r4.s64 = 44;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef150
	sub_82AEF150(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82b28728
	if (cr6.eq) goto loc_82B28728;
	// li r11,0
	r11.s64 = 0;
	// stw r3,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r3,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r3.u32);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r11.u32);
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// stw r11,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r11.u32);
	// stw r11,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r11.u32);
	// stw r11,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, r11.u32);
	// stb r10,36(r3)
	REX_STORE_U8(ctx.r3.u32 + 36, ctx.r10.u8);
	// stb r11,37(r3)
	REX_STORE_U8(ctx.r3.u32 + 37, r11.u8);
	// stw r11,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, r11.u32);
	// b 0x82b2872c
	goto loc_82B2872C;
loc_82B28728:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82B2872C:
	// stw r3,248(r31)
	REX_STORE_U32(r31.u32 + 248, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82b28744
	if (!cr6.eq) goto loc_82B28744;
	// li r3,43
	ctx.r3.s64 = 43;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
loc_82B28744:
	// mr r9,r25
	ctx.r9.u64 = r25.u64;
	// mr r8,r26
	ctx.r8.u64 = r26.u64;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82b27bc0
	sub_82B27BC0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82B35938) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r1,188
	r11.s64 = ctx.r1.s64 + 188;
	// addi r10,r1,188
	ctx.r10.s64 = ctx.r1.s64 + 188;
	// li r27,0
	r27.s64 = 0;
	// stw r11,188(r1)
	REX_STORE_U32(ctx.r1.u32 + 188, r11.u32);
	// stw r10,192(r1)
	REX_STORE_U32(ctx.r1.u32 + 192, ctx.r10.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r27,196(r1)
	REX_STORE_U32(ctx.r1.u32 + 196, r27.u32);
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// bl 0x82b41800
	sub_82B41800(ctx, base);
	// li r10,19
	ctx.r10.s64 = 19;
	// addi r11,r1,88
	r11.s64 = ctx.r1.s64 + 88;
	// mr r9,r27
	ctx.r9.u64 = r27.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82B35978:
	// stdu r9,8(r11)
	ea = 8 + r11.u32;
	REX_STORE_U64(ea, ctx.r9.u64);
	r11.u32 = ea;
	// bdnz 0x82b35978
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B35978;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,-8228
	ctx.r4.s64 = r11.s64 + -8228;
	// bl 0x82aee890
	sub_82AEE890(ctx, base);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r9,r31,88
	ctx.r9.s64 = r31.s64 + 88;
	// stw r27,212(r1)
	REX_STORE_U32(ctx.r1.u32 + 212, r27.u32);
	// ori r28,r10,256
	r28.u64 = ctx.r10.u64 | 256;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r8,5
	ctx.r8.s64 = 5;
	// stw r9,84(r31)
	REX_STORE_U32(r31.u32 + 84, ctx.r9.u32);
	// stw r28,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r28.u32);
	// addi r5,r31,84
	ctx.r5.s64 = r31.s64 + 84;
	// stw r8,200(r1)
	REX_STORE_U32(ctx.r1.u32 + 200, ctx.r8.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82af48d8
	sub_82AF48D8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82b35b00
	if (!cr6.eq) goto loc_82B35B00;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r10,r11,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82b359ec
	if (!cr6.eq) goto loc_82B359EC;
	// rlwinm r11,r11,0,27,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b35a00
	if (cr6.eq) goto loc_82B35A00;
loc_82B359EC:
	// addi r5,r31,748
	ctx.r5.s64 = r31.s64 + 748;
	// li r4,19
	ctx.r4.s64 = 19;
	// bl 0x82af4a50
	sub_82AF4A50(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82b35b00
	if (!cr6.eq) goto loc_82B35B00;
loc_82B35A00:
	// li r10,19
	ctx.r10.s64 = 19;
	// addi r11,r1,88
	r11.s64 = ctx.r1.s64 + 88;
	// mr r9,r27
	ctx.r9.u64 = r27.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82B35A10:
	// stdu r9,8(r11)
	ea = 8 + r11.u32;
	REX_STORE_U64(ea, ctx.r9.u64);
	r11.u32 = ea;
	// bdnz 0x82b35a10
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B35A10;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,-8248
	ctx.r4.s64 = r11.s64 + -8248;
	// bl 0x82aee890
	sub_82AEE890(ctx, base);
	// lis r10,-32077
	ctx.r10.s64 = -2102198272;
	// lis r9,-32077
	ctx.r9.s64 = -2102198272;
	// stw r29,232(r1)
	REX_STORE_U32(ctx.r1.u32 + 232, r29.u32);
	// addi r10,r10,31768
	ctx.r10.s64 = ctx.r10.s64 + 31768;
	// stw r28,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r28.u32);
	// addi r9,r9,31768
	ctx.r9.s64 = ctx.r9.s64 + 31768;
	// stw r27,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, r27.u32);
	// stw r10,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, ctx.r10.u32);
	// lis r8,-32077
	ctx.r8.s64 = -2102198272;
	// stw r9,168(r1)
	REX_STORE_U32(ctx.r1.u32 + 168, ctx.r9.u32);
	// lis r7,-32077
	ctx.r7.s64 = -2102198272;
	// addi r11,r31,392
	r11.s64 = r31.s64 + 392;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r8,r8,31696
	ctx.r8.s64 = ctx.r8.s64 + 31696;
	// addi r7,r7,31776
	ctx.r7.s64 = ctx.r7.s64 + 31776;
	// li r6,6
	ctx.r6.s64 = 6;
	// stw r8,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, ctx.r8.u32);
	// stw r7,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, ctx.r7.u32);
	// addi r30,r31,388
	r30.s64 = r31.s64 + 388;
	// stw r6,212(r1)
	REX_STORE_U32(ctx.r1.u32 + 212, ctx.r6.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r10,128(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 128);
	// lwz r9,196(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 196);
	// stw r11,388(r31)
	REX_STORE_U32(r31.u32 + 388, r11.u32);
	// stw r10,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// stw r9,200(r1)
	REX_STORE_U32(ctx.r1.u32 + 200, ctx.r9.u32);
	// bl 0x82af48d8
	sub_82AF48D8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82b35b00
	if (!cr6.eq) goto loc_82B35B00;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82b37af8
	sub_82B37AF8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x82b03ca8
	sub_82B03CA8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82b35b00
	if (!cr6.eq) goto loc_82B35B00;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lfs f0,248(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 248);
	f0.f64 = double(temp.f32);
	// fctiwz f13,f0
	ctx.f13.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f13,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,80(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 80);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82b35b00
	if (!cr6.eq) goto loc_82B35B00;
	// lfs f0,68(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 68);
	f0.f64 = double(temp.f32);
	// fneg f13,f0
	ctx.f13.u64 = f0.u64 ^ 0x8000000000000000;
	// stfs f13,72(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 72, temp.u32);
loc_82B35B00:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82B58C88) {
	REX_FUNC_PROLOGUE();
	// stw r4,344(r3)
	REX_STORE_U32(ctx.r3.u32 + 344, ctx.r4.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B59850) {
	REX_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	f0.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,8(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f9,f12,f13
	ctx.f9.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// fsubs f8,f0,f11
	ctx.f8.f64 = double(float(f0.f64 - ctx.f11.f64));
	// lfs f7,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,0(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f6,f0
	ctx.f4.f64 = double(float(ctx.f6.f64 - f0.f64));
	// lfs f3,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f2,f7,f5
	ctx.f2.f64 = double(float(ctx.f7.f64 - ctx.f5.f64));
	// fsubs f1,f13,f3
	ctx.f1.f64 = double(float(ctx.f13.f64 - ctx.f3.f64));
	// lfs f0,4(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 4);
	f0.f64 = double(temp.f32);
	// fsubs f13,f0,f7
	ctx.f13.f64 = double(float(f0.f64 - ctx.f7.f64));
	// lfs f10,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f10.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fmuls f12,f9,f8
	ctx.f12.f64 = double(float(ctx.f9.f64 * ctx.f8.f64));
	// fmuls f11,f4,f2
	ctx.f11.f64 = double(float(ctx.f4.f64 * ctx.f2.f64));
	// fmuls f7,f1,f13
	ctx.f7.f64 = double(float(ctx.f1.f64 * ctx.f13.f64));
	// fmsubs f0,f1,f4,f12
	f0.f64 = double(float(std::fma(ctx.f1.f64, ctx.f4.f64, -ctx.f12.f64)));
	// fmsubs f13,f13,f8,f11
	ctx.f13.f64 = double(float(std::fma(ctx.f13.f64, ctx.f8.f64, -ctx.f11.f64)));
	// fmsubs f12,f9,f2,f7
	ctx.f12.f64 = double(float(std::fma(ctx.f9.f64, ctx.f2.f64, -ctx.f7.f64)));
	// fmuls f6,f0,f0
	ctx.f6.f64 = double(float(f0.f64 * f0.f64));
	// fmadds f5,f13,f13,f6
	ctx.f5.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, ctx.f6.f64)));
	// fmadds f4,f12,f12,f5
	ctx.f4.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f5.f64)));
	// fsqrts f11,f4
	ctx.f11.f64 = double(float(sqrt(ctx.f4.f64)));
	// fcmpu cr6,f11,f10
	cr6.compare(ctx.f11.f64, ctx.f10.f64);
	// bne cr6,0x82b598dc
	if (!cr6.eq) goto loc_82B598DC;
	// lfs f0,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f0.f64 = double(temp.f32);
	// stfs f10,4(r3)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// stfs f10,8(r3)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// stfs f0,0(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// blr 
	return;
loc_82B598DC:
	// lfs f10,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	ctx.f10.f64 = double(temp.f32);
	// fdivs f11,f10,f11
	ctx.f11.f64 = double(float(ctx.f10.f64 / ctx.f11.f64));
	// fmuls f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// stfs f10,0(r3)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// fmuls f9,f0,f11
	ctx.f9.f64 = double(float(f0.f64 * ctx.f11.f64));
	// stfs f9,4(r3)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// fmuls f8,f13,f11
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// stfs f8,8(r3)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B6CB70) {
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
	// lfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x82b6cbbc
	if (cr6.eq) goto loc_82B6CBBC;
loc_82B6CBB4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82b6cca4
	goto loc_82B6CCA4;
loc_82B6CBBC:
	// lfs f0,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	f0.f64 = double(temp.f32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82b6cbb4
	if (!cr6.eq) goto loc_82B6CBB4;
	// lfs f0,8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	f0.f64 = double(temp.f32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82b6cbb4
	if (!cr6.eq) goto loc_82B6CBB4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,12(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82b6ca60
	sub_82B6CA60(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b6cbb4
	if (cr6.eq) goto loc_82B6CBB4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,16(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82b6ca60
	sub_82B6CA60(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b6cbb4
	if (cr6.eq) goto loc_82B6CBB4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,20(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82b6ca60
	sub_82B6CA60(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b6cbb4
	if (cr6.eq) goto loc_82B6CBB4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,24(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82b6ca60
	sub_82B6CA60(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b6cbb4
	if (cr6.eq) goto loc_82B6CBB4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,28(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 28);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82b6ca60
	sub_82B6CA60(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b6cbb4
	if (cr6.eq) goto loc_82B6CBB4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,32(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82b6ca60
	sub_82B6CA60(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82B6CCA4:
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

DEFINE_REX_FUNC(sub_82B7FE90) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r10,-1
	ctx.r10.s64 = -1;
	// addi r9,r11,3344
	ctx.r9.s64 = r11.s64 + 3344;
	// stw r10,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, ctx.r10.u32);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B80610) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82b80928
	if (cr6.eq) goto loc_82B80928;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82b80928
	if (cr6.eq) goto loc_82B80928;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82b80928
	if (cr6.eq) goto loc_82B80928;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// lfs f31,-16272(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -16272);
	f31.f64 = double(temp.f32);
loc_82B80654:
	// li r30,0
	r30.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82b8090c
	if (cr6.eq) goto loc_82B8090C;
	// addi r29,r28,8
	r29.s64 = r28.s64 + 8;
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
loc_82B8066C:
	// lwz r11,-8(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + -8);
	// lwz r10,-4(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + -4);
	// lwz r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm r7,r11,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r6,r10,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r5,r9,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r7
	r11.u64 = r11.u64 + ctx.r7.u64;
	// add r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 + ctx.r6.u64;
	// add r9,r9,r5
	ctx.r9.u64 = ctx.r9.u64 + ctx.r5.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + r31.u64;
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + r31.u64;
	// lfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f0,f12
	ctx.f10.f64 = double(float(f0.f64 - ctx.f12.f64));
	// fsubs f9,f11,f13
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f13.f64));
	// lfs f7,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f8,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f5,f7,f13
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f13.f64));
	// lfs f6,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// lfs f4,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f3,f6,f8
	ctx.f3.f64 = double(float(ctx.f6.f64 - ctx.f8.f64));
	// fsubs f2,f4,f12
	ctx.f2.f64 = double(float(ctx.f4.f64 - ctx.f12.f64));
	// lfs f1,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f0,f1,f8
	f0.f64 = double(float(ctx.f1.f64 - ctx.f8.f64));
	// fmuls f13,f10,f9
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f9.f64));
	// fmuls f12,f3,f5
	ctx.f12.f64 = double(float(ctx.f3.f64 * ctx.f5.f64));
	// fmuls f11,f2,f0
	ctx.f11.f64 = double(float(ctx.f2.f64 * f0.f64));
	// fmsubs f8,f2,f5,f13
	ctx.f8.f64 = double(float(std::fma(ctx.f2.f64, ctx.f5.f64, -ctx.f13.f64)));
	// fmsubs f7,f9,f0,f12
	ctx.f7.f64 = double(float(std::fma(ctx.f9.f64, f0.f64, -ctx.f12.f64)));
	// fmsubs f6,f3,f10,f11
	ctx.f6.f64 = double(float(std::fma(ctx.f3.f64, ctx.f10.f64, -ctx.f11.f64)));
	// fmuls f5,f8,f8
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f8.f64));
	// fmadds f4,f7,f7,f5
	ctx.f4.f64 = double(float(std::fma(ctx.f7.f64, ctx.f7.f64, ctx.f5.f64)));
	// fmadds f3,f6,f6,f4
	ctx.f3.f64 = double(float(std::fma(ctx.f6.f64, ctx.f6.f64, ctx.f4.f64)));
	// fsqrts f2,f3
	ctx.f2.f64 = double(float(sqrt(ctx.f3.f64)));
	// fcmpu cr6,f2,f31
	cr6.compare(ctx.f2.f64, f31.f64);
	// blt cr6,0x82b8072c
	if (cr6.lt) goto loc_82B8072C;
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// addi r8,r8,12
	ctx.r8.s64 = ctx.r8.s64 + 12;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, xer);
	// blt cr6,0x82b8066c
	if (cr6.lt) goto loc_82B8066C;
	// b 0x82b8090c
	goto loc_82B8090C;
loc_82B8072C:
	// clrlwi r11,r26,24
	r11.u64 = r26.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b80928
	if (cr6.eq) goto loc_82B80928;
	// rlwinm r11,r4,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// li r3,0
	ctx.r3.s64 = 0;
	// add r11,r4,r11
	r11.u64 = ctx.r4.u64 + r11.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r8,8(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rlwinm r7,r10,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r6,r9,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r5,r8,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// add r8,r8,r5
	ctx.r8.u64 = ctx.r8.u64 + ctx.r5.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + r31.u64;
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + r31.u64;
	// add r8,r8,r31
	ctx.r8.u64 = ctx.r8.u64 + r31.u64;
	// lfs f0,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 - ctx.f13.f64));
	// fsubs f10,f0,f12
	ctx.f10.f64 = double(float(f0.f64 - ctx.f12.f64));
	// lfs f9,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f13,f12
	ctx.f7.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// lfs f6,8(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f5,f9,f8
	ctx.f5.f64 = double(float(ctx.f9.f64 - ctx.f8.f64));
	// fsubs f1,f8,f6
	ctx.f1.f64 = double(float(ctx.f8.f64 - ctx.f6.f64));
	// lfs f3,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f4,f9,f6
	ctx.f4.f64 = double(float(ctx.f9.f64 - ctx.f6.f64));
	// lfs f2,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// lfs f0,0(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 0);
	f0.f64 = double(temp.f32);
	// fsubs f13,f3,f2
	ctx.f13.f64 = double(float(ctx.f3.f64 - ctx.f2.f64));
	// fsubs f12,f3,f0
	ctx.f12.f64 = double(float(ctx.f3.f64 - f0.f64));
	// fsubs f9,f2,f0
	ctx.f9.f64 = double(float(ctx.f2.f64 - f0.f64));
	// fmuls f8,f11,f11
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fmuls f6,f10,f10
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmuls f3,f7,f7
	ctx.f3.f64 = double(float(ctx.f7.f64 * ctx.f7.f64));
	// fmadds f2,f5,f5,f8
	ctx.f2.f64 = double(float(std::fma(ctx.f5.f64, ctx.f5.f64, ctx.f8.f64)));
	// fmadds f0,f4,f4,f6
	f0.f64 = double(float(std::fma(ctx.f4.f64, ctx.f4.f64, ctx.f6.f64)));
	// fmadds f11,f1,f1,f3
	ctx.f11.f64 = double(float(std::fma(ctx.f1.f64, ctx.f1.f64, ctx.f3.f64)));
	// fmadds f10,f13,f13,f2
	ctx.f10.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, ctx.f2.f64)));
	// fmadds f8,f12,f12,f0
	ctx.f8.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, f0.f64)));
	// fmadds f7,f9,f9,f11
	ctx.f7.f64 = double(float(std::fma(ctx.f9.f64, ctx.f9.f64, ctx.f11.f64)));
	// fsqrts f0,f10
	f0.f64 = double(float(sqrt(ctx.f10.f64)));
	// fsqrts f13,f8
	ctx.f13.f64 = double(float(sqrt(ctx.f8.f64)));
	// fsqrts f12,f7
	ctx.f12.f64 = double(float(sqrt(ctx.f7.f64)));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x82b80810
	if (!cr6.lt) goto loc_82B80810;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82B80810:
	// fcmpu cr6,f12,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f12.f64, f0.f64);
	// blt cr6,0x82b8083c
	if (cr6.lt) goto loc_82B8083C;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82b8082c
	if (!cr6.eq) goto loc_82B8082C;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82b80844
	goto loc_82B80844;
loc_82B8082C:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// bne cr6,0x82b8083c
	if (!cr6.eq) goto loc_82B8083C;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82b80840
	goto loc_82B80840;
loc_82B8083C:
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
loc_82B80840:
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
loc_82B80844:
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82B8084C:
	// lwz r7,-8(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + -8);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bne cr6,0x82b8085c
	if (!cr6.eq) goto loc_82B8085C;
	// stw r9,-8(r11)
	REX_STORE_U32(r11.u32 + -8, ctx.r9.u32);
loc_82B8085C:
	// lwz r7,-4(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + -4);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bne cr6,0x82b8086c
	if (!cr6.eq) goto loc_82B8086C;
	// stw r9,-4(r11)
	REX_STORE_U32(r11.u32 + -4, ctx.r9.u32);
loc_82B8086C:
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bne cr6,0x82b8087c
	if (!cr6.eq) goto loc_82B8087C;
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
loc_82B8087C:
	// lwz r7,0(r27)
	ctx.r7.u64 = REX_LOAD_U32(r27.u32 + 0);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// blt cr6,0x82b8084c
	if (cr6.lt) goto loc_82B8084C;
	// rotlwi r11,r7,0
	r11.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b808fc
	if (cr6.eq) goto loc_82B808FC;
	// mr r30,r28
	r30.u64 = r28.u64;
	// mr r29,r11
	r29.u64 = r11.u64;
loc_82B808A4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82b8bed8
	sub_82B8BED8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b808f0
	if (cr6.eq) goto loc_82B808F0;
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r11,0(r27)
	REX_STORE_U32(r27.u32 + 0, r11.u32);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r28
	ctx.r10.u64 = r11.u64 + r28.u64;
	// lwzx r9,r11,r28
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + r28.u32);
	// stw r9,0(r30)
	REX_STORE_U32(r30.u32 + 0, ctx.r9.u32);
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r8,4(r30)
	REX_STORE_U32(r30.u32 + 4, ctx.r8.u32);
	// lwz r7,8(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// stw r7,8(r30)
	REX_STORE_U32(r30.u32 + 8, ctx.r7.u32);
	// b 0x82b808f4
	goto loc_82B808F4;
loc_82B808F0:
	// addi r30,r30,12
	r30.s64 = r30.s64 + 12;
loc_82B808F4:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// bne 0x82b808a4
	if (!cr0.eq) goto loc_82B808A4;
loc_82B808FC:
	// lwz r3,0(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 0);
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// ble cr6,0x82b80928
	if (!cr6.gt) goto loc_82B80928;
	// li r30,1
	r30.s64 = 1;
loc_82B8090C:
	// clrlwi r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b80654
	if (!cr6.eq) goto loc_82B80654;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a90f60
	return;
loc_82B80928:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82BAFC48) {
	REX_FUNC_PROLOGUE();
	// lwz r3,1320(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 1320);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82BAFD68) {
	REX_FUNC_PROLOGUE();
	// lwz r3,1328(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 1328);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82BAFF38) {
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
	// beq cr6,0x82baffa4
	if (cr6.eq) goto loc_82BAFFA4;
	// lwz r3,1108(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1108);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r29,16(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,176(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 176);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r31,88
	ctx.r3.s64 = r31.s64 + 88;
	// bl 0x82bdbcc8
	sub_82BDBCC8(ctx, base);
	// stw r30,1344(r31)
	REX_STORE_U32(r31.u32 + 1344, r30.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82baffcc
	if (cr6.eq) goto loc_82BAFFCC;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
loc_82BAFFA4:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r8,r11,6456
	ctx.r8.s64 = r11.s64 + 6456;
	// addi r7,r10,704
	ctx.r7.s64 = ctx.r10.s64 + 704;
	// addi r4,r9,4624
	ctx.r4.s64 = ctx.r9.s64 + 4624;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,2303
	ctx.r5.s64 = 2303;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82BAFFCC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82BB3050) {
	REX_FUNC_PROLOGUE();
	// lwz r3,904(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 904);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82BB6CE0) {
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
	PPCRegister temp{};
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
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x82b6c398
	sub_82B6C398(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82bb6f98
	if (cr6.eq) goto loc_82BB6F98;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f11,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lwz r28,16(r30)
	r28.u64 = REX_LOAD_U32(r30.u32 + 16);
	// li r29,0
	r29.s64 = 0;
	// lfs f12,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f11,f12
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// blt cr6,0x82bb6dd8
	if (cr6.lt) goto loc_82BB6DD8;
	// lfs f0,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// blt cr6,0x82bb6dd8
	if (cr6.lt) goto loc_82BB6DD8;
	// lfs f0,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// blt cr6,0x82bb6dd8
	if (cr6.lt) goto loc_82BB6DD8;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x82bb6dd8
	if (cr6.gt) goto loc_82BB6DD8;
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82bb6dac
	if (cr6.eq) goto loc_82BB6DAC;
	// lfs f0,24(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 24);
	f0.f64 = double(temp.f32);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// fmuls f10,f0,f0
	ctx.f10.f64 = double(float(f0.f64 * f0.f64));
	// lfs f9,20(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f8.f64 = double(temp.f32);
	// lfs f13,-32480(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -32480);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f7,f9,f9,f10
	ctx.f7.f64 = double(float(std::fma(ctx.f9.f64, ctx.f9.f64, ctx.f10.f64)));
	// fmadds f0,f8,f8,f7
	f0.f64 = double(float(std::fma(ctx.f8.f64, ctx.f8.f64, ctx.f7.f64)));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x82bb6dd8
	if (cr6.lt) goto loc_82BB6DD8;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// lfs f13,-13688(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -13688);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x82bb6dd8
	if (cr6.gt) goto loc_82BB6DD8;
	// lfs f0,12(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// blt cr6,0x82bb6dd8
	if (cr6.lt) goto loc_82BB6DD8;
	// lfs f0,16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// blt cr6,0x82bb6dd8
	if (cr6.lt) goto loc_82BB6DD8;
loc_82BB6DAC:
	// lwz r11,36(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 36);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// bge cr6,0x82bb6dd8
	if (!cr6.lt) goto loc_82BB6DD8;
	// lwz r10,40(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 40);
	// li r11,4
	r11.s64 = 4;
	// subfc r9,r11,r10
	xer.ca = ctx.r10.u32 >= r11.u32;
	ctx.r9.u64 = ctx.r10.u64 - r11.u64;
	// eqv r8,r11,r10
	ctx.r8.u64 = ~(r11.u64 ^ ctx.r10.u64);
	// rlwinm r7,r8,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1;
	// addze r6,r7
	temp.s64 = ctx.r7.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r6.s64 = temp.s64;
	// clrlwi r11,r6,31
	r11.u64 = ctx.r6.u32 & 0x1;
	// b 0x82bb6ddc
	goto loc_82BB6DDC;
loc_82BB6DD8:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82BB6DDC:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82bb6e24
	if (!cr6.eq) goto loc_82BB6E24;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r7,r11,9424
	ctx.r7.s64 = r11.s64 + 9424;
	// addi r4,r10,4624
	ctx.r4.s64 = ctx.r10.s64 + 4624;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,3804
	ctx.r5.s64 = 3804;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82BB6E08:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82bb6fc0
	if (cr6.eq) goto loc_82BB6FC0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f64
	return;
loc_82BB6E24:
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lfs f0,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	f0.f64 = double(temp.f32);
	// lwz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 36);
	// lfs f13,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lwz r9,40(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 40);
	// lfs f12,12(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lwz r8,44(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 44);
	// lfs f10,16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,20(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// stw r29,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r29.u32);
	// lfs f8,24(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 24);
	ctx.f8.f64 = double(temp.f32);
	// stw r11,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// lfs f7,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f7.f64 = double(temp.f32);
	// stw r10,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// stfs f0,100(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stw r9,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, ctx.r9.u32);
	// stfs f13,104(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stw r8,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, ctx.r8.u32);
	// stfs f12,108(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stfs f10,112(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// addi r3,r30,88
	ctx.r3.s64 = r30.s64 + 88;
	// stfs f9,116(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f8,120(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f11,96(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f7,124(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// bl 0x82bdba38
	sub_82BDBA38(ctx, base);
	// lwz r3,1108(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 1108);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r6,152(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 152);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82bb6e08
	if (cr6.eq) goto loc_82BB6E08;
	// lis r11,-31961
	r11.s64 = -2094596096;
	// li r5,33
	ctx.r5.s64 = 33;
	// li r4,32
	ctx.r4.s64 = 32;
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
	// beq cr6,0x82bb6ef4
	if (cr6.eq) goto loc_82BB6EF4;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lhz r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r1.u32 + 80);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82c19a78
	sub_82C19A78(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
loc_82BB6EF4:
	// lwz r11,1256(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 1256);
	// lis r27,-31961
	r27.s64 = -2094596096;
	// addi r31,r30,1256
	r31.s64 = r30.s64 + 1256;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,1256(r30)
	REX_STORE_U32(r30.u32 + 1256, r11.u32);
	// lwz r11,13464(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 13464);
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
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r7,28(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 28);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 13464);
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// lwz r6,24(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 24);
	// lwz r5,24(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 24);
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r4,7104
	ctx.r7.s64 = ctx.r4.s64 + 7104;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82bb6f8c
	if (cr6.eq) goto loc_82BB6F8C;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
loc_82BB6F8C:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f64
	return;
loc_82BB6F98:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r8,r11,9400
	ctx.r8.s64 = r11.s64 + 9400;
	// addi r7,r10,704
	ctx.r7.s64 = ctx.r10.s64 + 704;
	// addi r4,r9,4624
	ctx.r4.s64 = ctx.r9.s64 + 4624;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,3803
	ctx.r5.s64 = 3803;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82BB6FC0:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82BDAC98) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82bdacc4
	if (cr6.eq) goto loc_82BDACC4;
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// b 0x82bdacc8
	goto loc_82BDACC8;
loc_82BDACC4:
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
loc_82BDACC8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82bdad4c
	if (!cr6.eq) goto loc_82BDAD4C;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// li r11,8
	r11.s64 = 8;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// lfs f0,3848(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3848);
	f0.f64 = double(temp.f32);
	// stw r11,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// lfs f13,3840(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// stw r7,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r7.u32);
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stw r6,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r6.u32);
	// stfs f13,104(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lis r31,-1
	r31.s64 = -65536;
	// beq cr6,0x82bdad14
	if (cr6.eq) goto loc_82BDAD14;
	// ori r31,r31,1
	r31.u64 = r31.u64 | 1;
loc_82BDAD14:
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82bda810
	sub_82BDA810(ctx, base);
	// lis r11,-1
	r11.s64 = -65536;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// bne cr6,0x82bdad38
	if (!cr6.eq) goto loc_82BDAD38;
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// b 0x82bdad3c
	goto loc_82BDAD3C;
loc_82BDAD38:
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
loc_82BDAD3C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82bdad4c
	if (!cr6.eq) goto loc_82BDAD4C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82bdad54
	goto loc_82BDAD54;
loc_82BDAD4C:
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// lwz r3,32(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 32);
loc_82BDAD54:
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

DEFINE_REX_FUNC(sub_82BE6160) {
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
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// bl 0x82b6c398
	sub_82B6C398(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82be61d4
	if (cr6.eq) goto loc_82BE61D4;
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 20);
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// lwz r31,12(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r5,8(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,356(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 356);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82be61fc
	if (cr6.eq) goto loc_82BE61FC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
loc_82BE61D4:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r8,r11,19888
	ctx.r8.s64 = r11.s64 + 19888;
	// addi r7,r10,704
	ctx.r7.s64 = ctx.r10.s64 + 704;
	// addi r4,r9,17724
	ctx.r4.s64 = ctx.r9.s64 + 17724;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,569
	ctx.r5.s64 = 569;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82BE61FC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82BEAC20) {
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
	// bl 0x82beaba8
	sub_82BEABA8(ctx, base);
	// clrlwi r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82beac68
	if (cr6.eq) goto loc_82BEAC68;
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
loc_82BEAC68:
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

DEFINE_REX_FUNC(sub_82BF6E38) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82bf6f80
	if (cr6.eq) goto loc_82BF6F80;
	// rotlwi r4,r11,0
	ctx.r4.u64 = __builtin_rotateleft32(r11.u32, 0);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lwz r4,12(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 12);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f12,4(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lwz r6,0(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// fmuls f11,f12,f12
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// lfs f10,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// lfs f7,12(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f9,f9
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f9.f64));
	// lfs f0,26148(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 26148);
	f0.f64 = double(temp.f32);
	// fmuls f5,f9,f7
	ctx.f5.f64 = double(float(ctx.f9.f64 * ctx.f7.f64));
	// fmuls f3,f12,f7
	ctx.f3.f64 = double(float(ctx.f12.f64 * ctx.f7.f64));
	// lfs f13,3840(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f4,f9,f10
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// lwz r5,4(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// fmuls f1,f9,f12
	ctx.f1.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// fmuls f2,f10,f10
	ctx.f2.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmuls f12,f10,f7
	ctx.f12.f64 = double(float(ctx.f10.f64 * ctx.f7.f64));
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * f0.f64));
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// fmuls f10,f8,f0
	ctx.f10.f64 = double(float(ctx.f8.f64 * f0.f64));
	// fmuls f9,f6,f0
	ctx.f9.f64 = double(float(ctx.f6.f64 * f0.f64));
	// fmuls f8,f5,f0
	ctx.f8.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fmuls f6,f3,f0
	ctx.f6.f64 = double(float(ctx.f3.f64 * f0.f64));
	// fmuls f7,f4,f0
	ctx.f7.f64 = double(float(ctx.f4.f64 * f0.f64));
	// fmuls f4,f1,f0
	ctx.f4.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fnmsubs f5,f2,f0,f13
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(ctx.f2.f64, f0.f64, ctx.f13.f64)));
	// fmuls f3,f12,f0
	ctx.f3.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fsubs f2,f13,f11
	ctx.f2.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// fsubs f1,f10,f8
	ctx.f1.f64 = double(float(ctx.f10.f64 - ctx.f8.f64));
	// stfs f1,116(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fadds f0,f8,f10
	f0.f64 = double(float(ctx.f8.f64 + ctx.f10.f64));
	// stfs f0,124(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fadds f13,f6,f7
	ctx.f13.f64 = double(float(ctx.f6.f64 + ctx.f7.f64));
	// stfs f13,120(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fsubs f10,f7,f6
	ctx.f10.f64 = double(float(ctx.f7.f64 - ctx.f6.f64));
	// stfs f10,136(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fsubs f12,f5,f9
	ctx.f12.f64 = double(float(ctx.f5.f64 - ctx.f9.f64));
	// stfs f12,128(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fsubs f8,f4,f3
	ctx.f8.f64 = double(float(ctx.f4.f64 - ctx.f3.f64));
	// stfs f8,132(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fadds f7,f3,f4
	ctx.f7.f64 = double(float(ctx.f3.f64 + ctx.f4.f64));
	// stfs f7,140(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// fsubs f6,f2,f9
	ctx.f6.f64 = double(float(ctx.f2.f64 - ctx.f9.f64));
	// stfs f6,112(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fsubs f5,f5,f11
	ctx.f5.f64 = double(float(ctx.f5.f64 - ctx.f11.f64));
	// stfs f5,144(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r9,9
	ctx.r9.s64 = 9;
	// addi r11,r1,108
	r11.s64 = ctx.r1.s64 + 108;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// addi r10,r31,-4
	ctx.r10.s64 = r31.s64 + -4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82BF6F5C:
	// lwzu r9,4(r11)
	ea = 4 + r11.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82bf6f5c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82BF6F5C;
	// lfs f0,0(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,36(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 36, temp.u32);
	// lfs f13,4(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,40(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 40, temp.u32);
	// lfs f12,8(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// b 0x82bf6fb4
	goto loc_82BF6FB4;
loc_82BF6F80:
	// li r8,9
	ctx.r8.s64 = 9;
	// addi r9,r30,52
	ctx.r9.s64 = r30.s64 + 52;
	// addi r10,r31,-4
	ctx.r10.s64 = r31.s64 + -4;
	// addi r11,r9,-4
	r11.s64 = ctx.r9.s64 + -4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82BF6F94:
	// lwzu r8,4(r11)
	ea = 4 + r11.u32;
	ctx.r8.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// stwu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82bf6f94
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82BF6F94;
	// lfs f0,36(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 36);
	f0.f64 = double(temp.f32);
	// stfs f0,36(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 36, temp.u32);
	// lfs f13,40(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,40(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 40, temp.u32);
	// lfs f12,44(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 44);
	ctx.f12.f64 = double(temp.f32);
loc_82BF6FB4:
	// stfs f12,44(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 44, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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

DEFINE_REX_FUNC(sub_82C18DA0) {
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
	// lis r11,-32244
	r11.s64 = -2113142784;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r10,r11,-19972
	ctx.r10.s64 = r11.s64 + -19972;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// bl 0x82c16df8
	sub_82C16DF8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b9c378
	sub_82B9C378(ctx, base);
	// clrlwi r9,r30,31
	ctx.r9.u64 = r30.u32 & 0x1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82c18dec
	if (cr6.eq) goto loc_82C18DEC;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_82C18DEC:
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

DEFINE_REX_FUNC(sub_82C1BA90) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister r11{};
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r10,24(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// srawi r3,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r3.s64 = ctx.r9.s32 >> 2;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C1CC38) {
	REX_FUNC_PROLOGUE();
	// lwz r3,512(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 512);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C1CC90) {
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
	// lwz r4,104(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 104);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r29,0
	r29.s64 = 0;
	// lis r30,-31961
	r30.s64 = -2094596096;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c1cccc
	if (cr6.eq) goto loc_82C1CCCC;
	// lwz r3,13460(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 13460);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,104(r31)
	REX_STORE_U32(r31.u32 + 104, r29.u32);
loc_82C1CCCC:
	// lwz r4,52(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 52);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c1ccf0
	if (cr6.eq) goto loc_82C1CCF0;
	// lwz r3,13460(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 13460);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,52(r31)
	REX_STORE_U32(r31.u32 + 52, r29.u32);
loc_82C1CCF0:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c1cd14
	if (cr6.eq) goto loc_82C1CD14;
	// lwz r3,13460(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 13460);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,0(r31)
	REX_STORE_U32(r31.u32 + 0, r29.u32);
loc_82C1CD14:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82C1D6C8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r10,596(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 596);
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
}

DEFINE_REX_FUNC(sub_82C242F8) {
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
	// lwz r9,1248(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 1248);
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// lwz r10,1244(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1244);
	// addi r31,r3,1240
	r31.s64 = ctx.r3.s64 + 1240;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82c243e8
	if (cr6.gt) goto loc_82C243E8;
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
	// bne cr6,0x82c24340
	if (!cr6.eq) goto loc_82C24340;
	// li r11,0
	r11.s64 = 0;
	// b 0x82c24348
	goto loc_82C24348;
loc_82C24340:
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
loc_82C24348:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c243e8
	if (!cr6.lt) goto loc_82C243E8;
	// lis r29,-31961
	r29.s64 = -2094596096;
	// rlwinm r28,r10,2,0,29
	r28.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,289
	ctx.r5.s64 = 289;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r3,13460(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 13460);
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
	// beq cr6,0x82c243a0
	if (cr6.eq) goto loc_82C243A0;
	// addi r9,r3,-4
	ctx.r9.s64 = ctx.r3.s64 + -4;
loc_82C2438C:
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
	// bne cr6,0x82c2438c
	if (!cr6.eq) goto loc_82C2438C;
loc_82C243A0:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c243c0
	if (cr6.eq) goto loc_82C243C0;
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
loc_82C243C0:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// add r10,r28,r30
	ctx.r10.u64 = r28.u64 + r30.u64;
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
loc_82C243E8:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r27,0(r11)
	REX_STORE_U32(r11.u32 + 0, r27.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82C34A88) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r10,332(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 332);
	// lhz r3,342(r11)
	ctx.r3.u64 = REX_LOAD_U16(r11.u32 + 342);
	// cmpwi cr6,r10,7
	cr6.compare<int32_t>(ctx.r10.s32, 7, xer);
	// bne cr6,0x82c34ab8
	if (!cr6.eq) goto loc_82C34AB8;
	// lhz r10,396(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 396);
	// lhz r9,394(r11)
	ctx.r9.u64 = REX_LOAD_U16(r11.u32 + 394);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82c34ab8
	if (cr6.eq) goto loc_82C34AB8;
	// lhz r9,392(r11)
	ctx.r9.u64 = REX_LOAD_U16(r11.u32 + 392);
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// or r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 | ctx.r9.u64;
loc_82C34AB8:
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r10,332(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 332);
	// lhz r11,342(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 342);
	// cmpwi cr6,r10,7
	cr6.compare<int32_t>(ctx.r10.s32, 7, xer);
	// bne cr6,0x82c34af0
	if (!cr6.eq) goto loc_82C34AF0;
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lhz r9,396(r10)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r10.u32 + 396);
	// lhz r8,394(r10)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r10.u32 + 394);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x82c34af0
	if (cr6.eq) goto loc_82C34AF0;
	// rotlwi r11,r10,0
	r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lhz r10,396(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 396);
	// lhz r9,392(r11)
	ctx.r9.u64 = REX_LOAD_U16(r11.u32 + 392);
	// or r11,r10,r9
	r11.u64 = ctx.r10.u64 | ctx.r9.u64;
loc_82C34AF0:
	// rlwimi r3,r11,16,0,15
	ctx.r3.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0xFFFF0000) | (ctx.r3.u64 & 0xFFFFFFFF0000FFFF);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C3E2C0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lfs f1,432(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 432);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C3E488) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C3F460) {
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
	// stfd f29,-48(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -48, f29.u64);
	// stfd f30,-40(r1)
	REX_STORE_U64(ctx.r1.u32 + -40, f30.u64);
	// stfd f31,-32(r1)
	REX_STORE_U64(ctx.r1.u32 + -32, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lfs f0,332(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 332);
	f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,336(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 336);
	ctx.f13.f64 = double(temp.f32);
	// fneg f12,f0
	ctx.f12.u64 = f0.u64 ^ 0x8000000000000000;
	// fneg f11,f13
	ctx.f11.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f10,344(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 344);
	ctx.f10.f64 = double(temp.f32);
	// lfs f8,244(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 244);
	ctx.f8.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f9,256(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 256);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f7,f8,f10
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f10.f64));
	// lfs f5,340(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 340);
	ctx.f5.f64 = double(temp.f32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fneg f4,f5
	ctx.f4.u64 = ctx.f5.u64 ^ 0x8000000000000000;
	// lfs f6,252(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 252);
	ctx.f6.f64 = double(temp.f32);
	// lfs f3,248(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 248);
	ctx.f3.f64 = double(temp.f32);
	// addi r11,r3,360
	r11.s64 = ctx.r3.s64 + 360;
	// lfs f13,26152(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26152);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,26148(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26148);
	f0.f64 = double(temp.f32);
	// fmuls f2,f8,f12
	ctx.f2.f64 = double(float(ctx.f8.f64 * ctx.f12.f64));
	// fmuls f1,f9,f11
	ctx.f1.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// fmuls f5,f8,f11
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// fmadds f7,f9,f12,f7
	ctx.f7.f64 = double(float(std::fma(ctx.f9.f64, ctx.f12.f64, ctx.f7.f64)));
	// fmsubs f2,f9,f10,f2
	ctx.f2.f64 = double(float(std::fma(ctx.f9.f64, ctx.f10.f64, -ctx.f2.f64)));
	// fmadds f1,f6,f12,f1
	ctx.f1.f64 = double(float(std::fma(ctx.f6.f64, ctx.f12.f64, ctx.f1.f64)));
	// fmadds f5,f6,f10,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f6.f64, ctx.f10.f64, ctx.f5.f64)));
	// fmadds f7,f3,f4,f7
	ctx.f7.f64 = double(float(std::fma(ctx.f3.f64, ctx.f4.f64, ctx.f7.f64)));
	// fnmsubs f2,f3,f11,f2
	ctx.f2.f64 = double(float(rex::ppc::fnmsub(ctx.f3.f64, ctx.f11.f64, ctx.f2.f64)));
	// fmadds f1,f3,f10,f1
	ctx.f1.f64 = double(float(std::fma(ctx.f3.f64, ctx.f10.f64, ctx.f1.f64)));
	// fmadds f10,f9,f4,f5
	ctx.f10.f64 = double(float(std::fma(ctx.f9.f64, ctx.f4.f64, ctx.f5.f64)));
	// fnmsubs f9,f6,f11,f7
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, ctx.f11.f64, ctx.f7.f64)));
	// stfs f9,360(r3)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r3.u32 + 360, temp.u32);
	// fnmsubs f7,f6,f4,f2
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, ctx.f4.f64, ctx.f2.f64)));
	// stfs f7,372(r3)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r3.u32 + 372, temp.u32);
	// fnmsubs f6,f8,f4,f1
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f8.f64, ctx.f4.f64, ctx.f1.f64)));
	// stfs f6,364(r3)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r3.u32 + 364, temp.u32);
	// fnmsubs f5,f3,f12,f10
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(ctx.f3.f64, ctx.f12.f64, ctx.f10.f64)));
	// stfs f5,368(r3)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r3.u32 + 368, temp.u32);
	// lfs f1,328(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 328);
	ctx.f1.f64 = double(temp.f32);
	// fmr f2,f9
	ctx.f2.f64 = ctx.f9.f64;
	// lfs f3,320(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 320);
	ctx.f3.f64 = double(temp.f32);
	// lfs f10,324(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 324);
	ctx.f10.f64 = double(temp.f32);
	// lfs f30,232(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 232);
	f30.f64 = double(temp.f32);
	// fmr f12,f7
	ctx.f12.f64 = ctx.f7.f64;
	// lfs f7,240(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 240);
	ctx.f7.f64 = double(temp.f32);
	// fmr f4,f6
	ctx.f4.f64 = ctx.f6.f64;
	// fmr f11,f5
	ctx.f11.f64 = ctx.f5.f64;
	// fmuls f9,f10,f5
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f5.f64));
	// lfs f5,236(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 236);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f8,f1,f2
	ctx.f8.f64 = double(float(ctx.f1.f64 * ctx.f2.f64));
	// fmuls f6,f3,f6
	ctx.f6.f64 = double(float(ctx.f3.f64 * ctx.f6.f64));
	// fmuls f31,f1,f11
	f31.f64 = double(float(ctx.f1.f64 * ctx.f11.f64));
	// fmsubs f13,f12,f12,f13
	ctx.f13.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, -ctx.f13.f64)));
	// fmsubs f9,f1,f4,f9
	ctx.f9.f64 = double(float(std::fma(ctx.f1.f64, ctx.f4.f64, -ctx.f9.f64)));
	// fmsubs f8,f3,f11,f8
	ctx.f8.f64 = double(float(std::fma(ctx.f3.f64, ctx.f11.f64, -ctx.f8.f64)));
	// fmsubs f6,f10,f2,f6
	ctx.f6.f64 = double(float(std::fma(ctx.f10.f64, ctx.f2.f64, -ctx.f6.f64)));
	// fmadds f31,f3,f2,f31
	f31.f64 = double(float(std::fma(ctx.f3.f64, ctx.f2.f64, f31.f64)));
	// fmuls f3,f3,f13
	ctx.f3.f64 = double(float(ctx.f3.f64 * ctx.f13.f64));
	// fmuls f1,f1,f13
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f13.f64));
	// fmuls f29,f10,f13
	f29.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f13,f9,f12
	ctx.f13.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// fmuls f9,f8,f12
	ctx.f9.f64 = double(float(ctx.f8.f64 * ctx.f12.f64));
	// fmuls f8,f6,f12
	ctx.f8.f64 = double(float(ctx.f6.f64 * ctx.f12.f64));
	// fmadds f6,f10,f4,f31
	ctx.f6.f64 = double(float(std::fma(ctx.f10.f64, ctx.f4.f64, f31.f64)));
	// fadds f3,f3,f13
	ctx.f3.f64 = double(float(ctx.f3.f64 + ctx.f13.f64));
	// fadds f13,f29,f9
	ctx.f13.f64 = double(float(f29.f64 + ctx.f9.f64));
	// fadds f12,f1,f8
	ctx.f12.f64 = double(float(ctx.f1.f64 + ctx.f8.f64));
	// fmuls f10,f6,f2
	ctx.f10.f64 = double(float(ctx.f6.f64 * ctx.f2.f64));
	// fmuls f9,f4,f6
	ctx.f9.f64 = double(float(ctx.f4.f64 * ctx.f6.f64));
	// fmuls f8,f11,f6
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
	// fadds f6,f3,f10
	ctx.f6.f64 = double(float(ctx.f3.f64 + ctx.f10.f64));
	// fadds f4,f13,f9
	ctx.f4.f64 = double(float(ctx.f13.f64 + ctx.f9.f64));
	// fadds f3,f12,f8
	ctx.f3.f64 = double(float(ctx.f12.f64 + ctx.f8.f64));
	// fmuls f2,f6,f0
	ctx.f2.f64 = double(float(ctx.f6.f64 * f0.f64));
	// fmuls f1,f4,f0
	ctx.f1.f64 = double(float(ctx.f4.f64 * f0.f64));
	// fmuls f0,f3,f0
	f0.f64 = double(float(ctx.f3.f64 * f0.f64));
	// fsubs f13,f30,f2
	ctx.f13.f64 = double(float(f30.f64 - ctx.f2.f64));
	// stfs f13,348(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 348, temp.u32);
	// fsubs f12,f5,f1
	ctx.f12.f64 = double(float(ctx.f5.f64 - ctx.f1.f64));
	// stfs f12,352(r3)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 352, temp.u32);
	// fsubs f11,f7,f0
	ctx.f11.f64 = double(float(ctx.f7.f64 - f0.f64));
	// stfs f11,356(r3)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r3.u32 + 356, temp.u32);
	// lwz r11,376(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 376);
	// lwz r10,388(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 388);
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// rlwinm r7,r10,0,18,18
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2000;
	// stw r8,376(r3)
	REX_STORE_U32(ctx.r3.u32 + 376, ctx.r8.u32);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x82c3f650
	if (cr6.eq) goto loc_82C3F650;
	// lwz r11,92(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 92);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r10,96(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 96);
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
	// beq cr6,0x82c3f72c
	if (cr6.eq) goto loc_82C3F72C;
	// lwz r30,84(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r31,88(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
loc_82C3F60C:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,496(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 496);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// beq cr6,0x82c3f72c
	if (cr6.eq) goto loc_82C3F72C;
loc_82C3F624:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82c3f644
	if (cr6.eq) goto loc_82C3F644;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// bne cr6,0x82c3f624
	if (!cr6.eq) goto loc_82C3F624;
	// b 0x82c3f72c
	goto loc_82C3F72C;
loc_82C3F644:
	// addic. r3,r11,-4
	xer.ca = r11.u32 > 3;
	ctx.r3.s64 = r11.s64 + -4;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82c3f60c
	if (!cr0.eq) goto loc_82C3F60C;
	// b 0x82c3f72c
	goto loc_82C3F72C;
loc_82C3F650:
	// lbz r11,112(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82c3f72c
	if (!cr6.eq) goto loc_82C3F72C;
	// lwz r11,380(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 380);
	// lwz r9,1152(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 1152);
	// lwz r8,292(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 292);
	// clrlwi r7,r8,31
	ctx.r7.u64 = ctx.r8.u32 & 0x1;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne cr6,0x82c3f6cc
	if (!cr6.eq) goto loc_82C3F6CC;
	// rlwinm r11,r10,25,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82c3f6cc
	if (!cr6.eq) goto loc_82C3F6CC;
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r10,96(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 96);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// bl 0x82c1fd00
	sub_82C1FD00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c3f72c
	if (cr6.eq) goto loc_82C3F72C;
loc_82C3F6A8:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 380);
	// bl 0x82c1cd78
	sub_82C1CD78(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c1fd00
	sub_82C1FD00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c3f6a8
	if (!cr6.eq) goto loc_82C3F6A8;
	// b 0x82c3f72c
	goto loc_82C3F72C;
loc_82C3F6CC:
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r10,96(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 96);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// bl 0x82c1fd00
	sub_82C1FD00(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c3f72c
	if (cr6.eq) goto loc_82C3F72C;
loc_82C3F6F4:
	// lwz r11,380(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 380);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,440(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 440);
	// bl 0x82c70360
	sub_82C70360(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 380);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82c1cd78
	sub_82C1CD78(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c1fd00
	sub_82C1FD00(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c3f6f4
	if (!cr6.eq) goto loc_82C3F6F4;
loc_82C3F72C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f29,-48(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f30,-40(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// lfd f31,-32(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C65B18) {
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
	// li r5,132
	ctx.r5.s64 = 132;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lfs f0,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f0.f64 = double(temp.f32);
	// lfs f13,26640(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26640);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,32(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 32, temp.u32);
	// stfs f0,60(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 60, temp.u32);
	// stfs f13,92(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 92, temp.u32);
	// stfs f0,124(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 124, temp.u32);
	// stfs f0,128(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 128, temp.u32);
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

DEFINE_REX_FUNC(sub_82C6A878) {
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
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r3,308(r1)
	REX_STORE_U32(ctx.r1.u32 + 308, ctx.r3.u32);
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// addi r3,r3,-116
	ctx.r3.s64 = ctx.r3.s64 + -116;
	// lwz r5,48(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 48);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r4,20(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// lwz r14,0(r11)
	r14.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mr r6,r14
	ctx.r6.u64 = r14.u64;
	// bl 0x82c675d0
	sub_82C675D0(ctx, base);
	// addi r31,r31,940
	r31.s64 = r31.s64 + 940;
	// li r29,0
	r29.s64 = 0;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c6a8d0
	if (cr6.eq) goto loc_82C6A8D0;
	// lwz r29,0(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_82C6A8D0:
	// lwz r10,52(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 52);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lwz r8,32(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lwz r6,36(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 36);
	// mullw r26,r10,r29
	r26.s64 = int64_t(ctx.r10.s32) * int64_t(r29.s32);
	// lwz r4,40(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 40);
	// lwz r28,44(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 44);
	// lwz r24,48(r31)
	r24.u64 = REX_LOAD_U32(r31.u32 + 48);
	// lfs f28,26640(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 26640);
	f28.f64 = double(temp.f32);
	// lwz r19,56(r31)
	r19.u64 = REX_LOAD_U32(r31.u32 + 56);
	// lfs f31,-32368(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -32368);
	f31.f64 = double(temp.f32);
	// lwz r27,24(r31)
	r27.u64 = REX_LOAD_U32(r31.u32 + 24);
	// fmr f27,f28
	f27.f64 = f28.f64;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// fmr f30,f31
	f30.f64 = f31.f64;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// fmr f26,f28
	f26.f64 = f28.f64;
	// lwz r7,12(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 12);
	// fmr f29,f31
	f29.f64 = f31.f64;
	// lwz r5,16(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 16);
	// mullw r10,r8,r29
	ctx.r10.s64 = int64_t(ctx.r8.s32) * int64_t(r29.s32);
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r25,28(r31)
	r25.u64 = REX_LOAD_U32(r31.u32 + 28);
	// lwz r23,4(r30)
	r23.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r22,20(r30)
	r22.u64 = REX_LOAD_U32(r30.u32 + 20);
	// lwz r21,8(r30)
	r21.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r20,12(r30)
	r20.u64 = REX_LOAD_U32(r30.u32 + 12);
	// mullw r8,r6,r29
	ctx.r8.s64 = int64_t(ctx.r6.s32) * int64_t(r29.s32);
	// mullw r6,r4,r29
	ctx.r6.s64 = int64_t(ctx.r4.s32) * int64_t(r29.s32);
	// mullw r4,r28,r29
	ctx.r4.s64 = int64_t(r28.s32) * int64_t(r29.s32);
	// mullw r28,r24,r29
	r28.s64 = int64_t(r24.s32) * int64_t(r29.s32);
	// mullw r24,r19,r29
	r24.s64 = int64_t(r19.s32) * int64_t(r29.s32);
	// add r27,r26,r27
	r27.u64 = r26.u64 + r27.u64;
	// add r18,r10,r11
	r18.u64 = ctx.r10.u64 + r11.u64;
	// add r16,r8,r9
	r16.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r17,r6,r7
	r17.u64 = ctx.r6.u64 + ctx.r7.u64;
	// add r15,r4,r5
	r15.u64 = ctx.r4.u64 + ctx.r5.u64;
	// add r19,r28,r3
	r19.u64 = r28.u64 + ctx.r3.u64;
	// add r26,r24,r25
	r26.u64 = r24.u64 + r25.u64;
	// cmplwi cr6,r14,0
	cr6.compare<uint32_t>(r14.u32, 0, xer);
	// beq cr6,0x82c6aaec
	if (cr6.eq) goto loc_82C6AAEC;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r28,r14
	r28.u64 = r14.u64;
	// lfs f25,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f25.f64 = double(temp.f32);
loc_82C6A984:
	// lfs f0,0(r23)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r23.u32 + 0);
	f0.f64 = double(temp.f32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lfs f13,4(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f31,f0
	ctx.f12.f64 = double(float(f31.f64 - f0.f64));
	// lfs f11,8(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f30,f13
	ctx.f10.f64 = double(float(f30.f64 - ctx.f13.f64));
	// fsubs f9,f29,f11
	ctx.f9.f64 = double(float(f29.f64 - ctx.f11.f64));
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// fsubs f8,f28,f0
	ctx.f8.f64 = double(float(f28.f64 - f0.f64));
	// fsubs f7,f27,f13
	ctx.f7.f64 = double(float(f27.f64 - ctx.f13.f64));
	// fsubs f6,f26,f11
	ctx.f6.f64 = double(float(f26.f64 - ctx.f11.f64));
	// fsel f31,f12,f31,f0
	f31.f64 = __builtin_isgreaterequal(ctx.f12.f64, 0.0) ? f31.f64 : f0.f64;
	// fsel f30,f10,f30,f13
	f30.f64 = __builtin_isgreaterequal(ctx.f10.f64, 0.0) ? f30.f64 : ctx.f13.f64;
	// fsel f29,f9,f29,f11
	f29.f64 = __builtin_isgreaterequal(ctx.f9.f64, 0.0) ? f29.f64 : ctx.f11.f64;
	// fsel f28,f8,f0,f28
	f28.f64 = __builtin_isgreaterequal(ctx.f8.f64, 0.0) ? f0.f64 : f28.f64;
	// fsel f27,f7,f13,f27
	f27.f64 = __builtin_isgreaterequal(ctx.f7.f64, 0.0) ? ctx.f13.f64 : f27.f64;
	// fsel f26,f6,f11,f26
	f26.f64 = __builtin_isgreaterequal(ctx.f6.f64, 0.0) ? ctx.f11.f64 : f26.f64;
	// beq cr6,0x82c6a9e4
	if (cr6.eq) goto loc_82C6A9E4;
	// li r5,12
	ctx.r5.s64 = 12;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r18
	ctx.r3.u64 = r18.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// add r18,r11,r18
	r18.u64 = r11.u64 + r18.u64;
loc_82C6A9E4:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c6aa20
	if (cr6.eq) goto loc_82C6AA20;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// li r5,12
	ctx.r5.s64 = 12;
	// mr r3,r16
	ctx.r3.u64 = r16.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c6aa10
	if (cr6.eq) goto loc_82C6AA10;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// b 0x82c6aa18
	goto loc_82C6AA18;
loc_82C6AA10:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
loc_82C6AA18:
	// lwz r11,36(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 36);
	// add r16,r11,r16
	r16.u64 = r11.u64 + r16.u64;
loc_82C6AA20:
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c6aa44
	if (cr6.eq) goto loc_82C6AA44;
	// li r5,12
	ctx.r5.s64 = 12;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// add r26,r11,r26
	r26.u64 = r11.u64 + r26.u64;
loc_82C6AA44:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c6aa74
	if (cr6.eq) goto loc_82C6AA74;
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c6aa68
	if (cr6.eq) goto loc_82C6AA68;
	// lfs f0,0(r20)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r20.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r17)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r17.u32 + 0, temp.u32);
	// b 0x82c6aa6c
	goto loc_82C6AA6C;
loc_82C6AA68:
	// stfs f25,0(r17)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f25.f64);
	REX_STORE_U32(r17.u32 + 0, temp.u32);
loc_82C6AA6C:
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// add r17,r11,r17
	r17.u64 = r11.u64 + r17.u64;
loc_82C6AA74:
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c6aa8c
	if (cr6.eq) goto loc_82C6AA8C;
	// stfs f25,0(r15)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f25.f64);
	REX_STORE_U32(r15.u32 + 0, temp.u32);
	// lwz r11,44(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 44);
	// add r15,r11,r15
	r15.u64 = r11.u64 + r15.u64;
loc_82C6AA8C:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c6aaa8
	if (cr6.eq) goto loc_82C6AAA8;
	// lwz r11,0(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 0);
	// stw r11,0(r19)
	REX_STORE_U32(r19.u32 + 0, r11.u32);
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// add r19,r11,r19
	r19.u64 = r11.u64 + r19.u64;
loc_82C6AAA8:
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c6aac4
	if (cr6.eq) goto loc_82C6AAC4;
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r27)
	REX_STORE_U32(r27.u32 + 0, r11.u32);
	// lwz r11,52(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 52);
	// add r27,r11,r27
	r27.u64 = r11.u64 + r27.u64;
loc_82C6AAC4:
	// lwz r11,32(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 32);
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// lwz r9,36(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 36);
	// add r23,r11,r23
	r23.u64 = r11.u64 + r23.u64;
	// lwz r10,40(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 40);
	// lwz r11,48(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 48);
	// add r21,r9,r21
	r21.u64 = ctx.r9.u64 + r21.u64;
	// add r20,r10,r20
	r20.u64 = ctx.r10.u64 + r20.u64;
	// add r22,r22,r11
	r22.u64 = r22.u64 + r11.u64;
	// bne 0x82c6a984
	if (!cr0.eq) goto loc_82C6A984;
loc_82C6AAEC:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82c6ab34
	if (!cr6.eq) goto loc_82C6AB34;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82c6ab34
	if (!cr6.eq) goto loc_82C6AB34;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82c6ab34
	if (!cr6.eq) goto loc_82C6AB34;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82c6ab34
	if (!cr6.eq) goto loc_82C6AB34;
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82c6ab34
	if (!cr6.eq) goto loc_82C6AB34;
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c6ab40
	if (cr6.eq) goto loc_82C6AB40;
loc_82C6AB34:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r10,r29,r14
	ctx.r10.u64 = r29.u64 + r14.u64;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
loc_82C6AB40:
	// lwz r7,308(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 308);
	// lwz r9,1036(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 1036);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82c6ac38
	if (cr6.eq) goto loc_82C6AC38;
	// lwz r8,1040(r7)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r7.u32 + 1040);
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c6abf4
	if (cr6.eq) goto loc_82C6ABF4;
	// rlwinm r11,r10,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// lwz r6,-4(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + -4);
	// cmplwi cr6,r6,65535
	cr6.compare<uint32_t>(ctx.r6.u32, 65535, xer);
	// bne cr6,0x82c6abf4
	if (!cr6.eq) goto loc_82C6ABF4;
	// lfs f0,-36(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -36);
	f0.f64 = double(temp.f32);
	// addi r10,r11,-36
	ctx.r10.s64 = r11.s64 + -36;
	// lfs f13,-32(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f28
	ctx.f12.f64 = double(float(f0.f64 - f28.f64));
	// lfs f11,-28(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -28);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f13,f27
	ctx.f10.f64 = double(float(ctx.f13.f64 - f27.f64));
	// fsubs f9,f11,f26
	ctx.f9.f64 = double(float(ctx.f11.f64 - f26.f64));
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// fsel f8,f12,f28,f0
	ctx.f8.f64 = __builtin_isgreaterequal(ctx.f12.f64, 0.0) ? f28.f64 : f0.f64;
	// stfs f8,-36(r11)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r11.u32 + -36, temp.u32);
	// fsel f7,f10,f27,f13
	ctx.f7.f64 = __builtin_isgreaterequal(ctx.f10.f64, 0.0) ? f27.f64 : ctx.f13.f64;
	// stfs f7,-32(r11)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r11.u32 + -32, temp.u32);
	// fsel f6,f9,f26,f11
	ctx.f6.f64 = __builtin_isgreaterequal(ctx.f9.f64, 0.0) ? f26.f64 : ctx.f11.f64;
	// stfs f6,-28(r11)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r11.u32 + -28, temp.u32);
	// lfs f4,-24(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -24);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,-20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -20);
	ctx.f3.f64 = double(temp.f32);
	// lfs f5,-16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -16);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f0,f5,f29
	f0.f64 = double(float(ctx.f5.f64 - f29.f64));
	// fsubs f2,f3,f30
	ctx.f2.f64 = double(float(ctx.f3.f64 - f30.f64));
	// fsubs f1,f4,f31
	ctx.f1.f64 = double(float(ctx.f4.f64 - f31.f64));
	// fsel f11,f0,f5,f29
	ctx.f11.f64 = __builtin_isgreaterequal(f0.f64, 0.0) ? ctx.f5.f64 : f29.f64;
	// stfs f11,-16(r11)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + -16, temp.u32);
	// fsel f13,f2,f3,f30
	ctx.f13.f64 = __builtin_isgreaterequal(ctx.f2.f64, 0.0) ? ctx.f3.f64 : f30.f64;
	// stfs f13,-20(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + -20, temp.u32);
	// fsel f12,f1,f4,f31
	ctx.f12.f64 = __builtin_isgreaterequal(ctx.f1.f64, 0.0) ? ctx.f4.f64 : f31.f64;
	// stfs f12,-24(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + -24, temp.u32);
	// lwz r10,-8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + -8);
	// add r10,r14,r10
	ctx.r10.u64 = r14.u64 + ctx.r10.u64;
	// stw r10,-8(r11)
	REX_STORE_U32(r11.u32 + -8, ctx.r10.u32);
	// b 0x82c6ac38
	goto loc_82C6AC38;
loc_82C6ABF4:
	// rlwinm r11,r10,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r6,r10,1
	ctx.r6.s64 = ctx.r10.s64 + 1;
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + r11.u64;
	// lis r4,0
	ctx.r4.s64 = 0;
	// stw r6,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r6.u32);
	// rlwinm r11,r5,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// ori r3,r4,65535
	ctx.r3.u64 = ctx.r4.u64 | 65535;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// stfs f28,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f27,4(r11)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// stfs f26,8(r11)
	temp.f32 = float(f26.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f31,12(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// stfs f30,16(r11)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r11.u32 + 16, temp.u32);
	// stfs f29,20(r11)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
	// stw r29,24(r11)
	REX_STORE_U32(r11.u32 + 24, r29.u32);
	// stw r14,28(r11)
	REX_STORE_U32(r11.u32 + 28, r14.u32);
	// stw r3,32(r11)
	REX_STORE_U32(r11.u32 + 32, ctx.r3.u32);
loc_82C6AC38:
	// lfs f0,784(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 784);
	f0.f64 = double(temp.f32);
	// addi r11,r7,784
	r11.s64 = ctx.r7.s64 + 784;
	// lfs f13,788(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 788);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f28
	ctx.f12.f64 = double(float(f0.f64 - f28.f64));
	// lfs f10,792(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 792);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f11,f13,f27
	ctx.f11.f64 = double(float(ctx.f13.f64 - f27.f64));
	// fsubs f9,f10,f26
	ctx.f9.f64 = double(float(ctx.f10.f64 - f26.f64));
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// fsel f8,f12,f28,f0
	ctx.f8.f64 = __builtin_isgreaterequal(ctx.f12.f64, 0.0) ? f28.f64 : f0.f64;
	// stfs f8,784(r7)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r7.u32 + 784, temp.u32);
	// fsel f7,f11,f27,f13
	ctx.f7.f64 = __builtin_isgreaterequal(ctx.f11.f64, 0.0) ? f27.f64 : ctx.f13.f64;
	// stfs f7,788(r7)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r7.u32 + 788, temp.u32);
	// fsel f6,f9,f26,f10
	ctx.f6.f64 = __builtin_isgreaterequal(ctx.f9.f64, 0.0) ? f26.f64 : ctx.f10.f64;
	// stfs f6,792(r7)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r7.u32 + 792, temp.u32);
	// lfs f3,800(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 800);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f2,f3,f30
	ctx.f2.f64 = double(float(ctx.f3.f64 - f30.f64));
	// lfs f4,804(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 804);
	ctx.f4.f64 = double(temp.f32);
	// fsel f13,f2,f3,f30
	ctx.f13.f64 = __builtin_isgreaterequal(ctx.f2.f64, 0.0) ? ctx.f3.f64 : f30.f64;
	// lfs f5,796(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 796);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f1,f5,f31
	ctx.f1.f64 = double(float(ctx.f5.f64 - f31.f64));
	// fsubs f0,f4,f29
	f0.f64 = double(float(ctx.f4.f64 - f29.f64));
	// stfs f13,800(r7)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r7.u32 + 800, temp.u32);
	// fsel f12,f1,f5,f31
	ctx.f12.f64 = __builtin_isgreaterequal(ctx.f1.f64, 0.0) ? ctx.f5.f64 : f31.f64;
	// stfs f12,796(r7)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r7.u32 + 796, temp.u32);
	// fsel f11,f0,f4,f29
	ctx.f11.f64 = __builtin_isgreaterequal(f0.f64, 0.0) ? ctx.f4.f64 : f29.f64;
	// stfs f11,804(r7)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r7.u32 + 804, temp.u32);
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a95b88
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_82CD3190) {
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
	// bl 0x82a90f1c
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x82a95b10
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,756(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 756);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// rlwinm r10,r11,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// addi r10,r11,3840
	ctx.r10.s64 = r11.s64 + 3840;
	// lwz r11,308(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 308);
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// lfs f11,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// beq cr6,0x82cd3820
	if (cr6.eq) goto loc_82CD3820;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lfs f9,26152(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26152);
	ctx.f9.f64 = double(temp.f32);
	// lfs f0,26148(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 26148);
	f0.f64 = double(temp.f32);
	// stfs f9,80(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// beq cr6,0x82cd33d8
	if (cr6.eq) goto loc_82CD33D8;
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// lwz r9,60(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 60);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82cd33d8
	if (cr6.eq) goto loc_82CD33D8;
	// lfs f13,372(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 372);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r11,348
	ctx.r10.s64 = r11.s64 + 348;
	// lfs f12,180(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 180);
	ctx.f12.f64 = double(temp.f32);
	// fmsubs f22,f13,f13,f9
	f22.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, -ctx.f9.f64)));
	// fmuls f10,f12,f13
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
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
	// fmuls f19,f5,f8
	f19.f64 = double(float(ctx.f5.f64 * ctx.f8.f64));
	// lfs f7,176(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 176);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f30,f1,f5
	f30.f64 = double(float(ctx.f1.f64 * ctx.f5.f64));
	// lfs f31,168(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 168);
	f31.f64 = double(temp.f32);
	// fmuls f24,f1,f6
	f24.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// lfs f3,364(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 364);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f28,f31,f6
	f28.f64 = double(float(f31.f64 * ctx.f6.f64));
	// lfs f29,164(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 164);
	f29.f64 = double(temp.f32);
	// fmr f25,f5
	f25.f64 = ctx.f5.f64;
	// fmuls f27,f29,f3
	f27.f64 = double(float(f29.f64 * ctx.f3.f64));
	// lfs f21,184(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 184);
	f21.f64 = double(temp.f32);
	// fmuls f17,f7,f5
	f17.f64 = double(float(ctx.f7.f64 * ctx.f5.f64));
	// lfs f20,348(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 348);
	f20.f64 = double(temp.f32);
	// fmadds f10,f6,f7,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f6.f64, ctx.f7.f64, ctx.f10.f64)));
	// lfs f18,352(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 352);
	f18.f64 = double(temp.f32);
	// fmuls f15,f29,f22
	f15.f64 = double(float(f29.f64 * f22.f64));
	// lfs f16,356(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 356);
	f16.f64 = double(temp.f32);
	// fmadds f4,f12,f5,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f12.f64, ctx.f5.f64, ctx.f4.f64)));
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// fmr f23,f13
	f23.f64 = ctx.f13.f64;
	// addi r9,r4,164
	ctx.r9.s64 = ctx.r4.s64 + 164;
	// fmsubs f30,f29,f6,f30
	f30.f64 = double(float(std::fma(f29.f64, ctx.f6.f64, -f30.f64)));
	// li r10,9
	ctx.r10.s64 = 9;
	// fmadds f24,f31,f3,f24
	f24.f64 = double(float(std::fma(f31.f64, ctx.f3.f64, f24.f64)));
	// fmsubs f28,f1,f3,f28
	f28.f64 = double(float(std::fma(ctx.f1.f64, ctx.f3.f64, -f28.f64)));
	// fmuls f1,f1,f22
	ctx.f1.f64 = double(float(ctx.f1.f64 * f22.f64));
	// fmsubs f27,f31,f5,f27
	f27.f64 = double(float(std::fma(f31.f64, ctx.f5.f64, -f27.f64)));
	// fmuls f31,f31,f22
	f31.f64 = double(float(f31.f64 * f22.f64));
	// fmadds f10,f8,f3,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f8.f64, ctx.f3.f64, ctx.f10.f64)));
	// fmadds f22,f7,f13,f19
	f22.f64 = double(float(std::fma(ctx.f7.f64, ctx.f13.f64, f19.f64)));
	// fmadds f4,f13,f21,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f13.f64, f21.f64, ctx.f4.f64)));
	// fmsubs f8,f13,f8,f17
	ctx.f8.f64 = double(float(std::fma(ctx.f13.f64, ctx.f8.f64, -f17.f64)));
	// fmuls f30,f30,f13
	f30.f64 = double(float(f30.f64 * ctx.f13.f64));
	// fmr f26,f3
	f26.f64 = ctx.f3.f64;
	// fmuls f28,f28,f13
	f28.f64 = double(float(f28.f64 * ctx.f13.f64));
	// fmuls f27,f27,f13
	f27.f64 = double(float(f27.f64 * ctx.f13.f64));
	// fnmsubs f25,f25,f21,f10
	f25.f64 = double(float(rex::ppc::fnmsub(f25.f64, f21.f64, ctx.f10.f64)));
	// fmadds f10,f29,f5,f24
	ctx.f10.f64 = double(float(std::fma(f29.f64, ctx.f5.f64, f24.f64)));
	// fnmsubs f7,f7,f3,f4
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, ctx.f3.f64, ctx.f4.f64)));
	// fmadds f4,f21,f3,f22
	ctx.f4.f64 = double(float(std::fma(f21.f64, ctx.f3.f64, f22.f64)));
	// fadds f13,f31,f30
	ctx.f13.f64 = double(float(f31.f64 + f30.f64));
	// fnmsubs f8,f12,f26,f8
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, f26.f64, ctx.f8.f64)));
	// fadds f31,f15,f28
	f31.f64 = double(float(f15.f64 + f28.f64));
	// fadds f1,f1,f27
	ctx.f1.f64 = double(float(ctx.f1.f64 + f27.f64));
	// fmuls f30,f25,f25
	f30.f64 = double(float(f25.f64 * f25.f64));
	// fmuls f5,f10,f5
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f5.f64));
	// fmuls f3,f10,f3
	ctx.f3.f64 = double(float(ctx.f10.f64 * ctx.f3.f64));
	// fmuls f2,f2,f10
	ctx.f2.f64 = double(float(ctx.f2.f64 * ctx.f10.f64));
	// fnmsubs f4,f12,f6,f4
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, ctx.f6.f64, ctx.f4.f64)));
	// fmuls f10,f7,f7
	ctx.f10.f64 = double(float(ctx.f7.f64 * ctx.f7.f64));
	// fmuls f30,f30,f0
	f30.f64 = double(float(f30.f64 * f0.f64));
	// fadds f12,f31,f5
	ctx.f12.f64 = double(float(f31.f64 + ctx.f5.f64));
	// fadds f5,f13,f3
	ctx.f5.f64 = double(float(ctx.f13.f64 + ctx.f3.f64));
	// fadds f3,f1,f2
	ctx.f3.f64 = double(float(ctx.f1.f64 + ctx.f2.f64));
	// fmuls f13,f4,f25
	ctx.f13.f64 = double(float(ctx.f4.f64 * f25.f64));
	// fmuls f2,f10,f0
	ctx.f2.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fnmsubs f1,f6,f21,f8
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, f21.f64, ctx.f8.f64)));
	// fsubs f10,f11,f30
	ctx.f10.f64 = double(float(ctx.f11.f64 - f30.f64));
	// fmuls f8,f12,f0
	ctx.f8.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f6,f5,f0
	ctx.f6.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fmuls f5,f3,f0
	ctx.f5.f64 = double(float(ctx.f3.f64 * f0.f64));
	// fmuls f31,f13,f0
	f31.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmuls f3,f1,f7
	ctx.f3.f64 = double(float(ctx.f1.f64 * ctx.f7.f64));
	// fsubs f13,f10,f2
	ctx.f13.f64 = double(float(ctx.f10.f64 - ctx.f2.f64));
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fadds f10,f20,f8
	ctx.f10.f64 = double(float(f20.f64 + ctx.f8.f64));
	// fadds f13,f18,f6
	ctx.f13.f64 = double(float(f18.f64 + ctx.f6.f64));
	// fadds f12,f16,f5
	ctx.f12.f64 = double(float(f16.f64 + ctx.f5.f64));
	// fmuls f8,f4,f7
	ctx.f8.f64 = double(float(ctx.f4.f64 * ctx.f7.f64));
	// fmuls f6,f1,f25
	ctx.f6.f64 = double(float(ctx.f1.f64 * f25.f64));
	// fmuls f5,f4,f4
	ctx.f5.f64 = double(float(ctx.f4.f64 * ctx.f4.f64));
	// addi r11,r4,64
	r11.s64 = ctx.r4.s64 + 64;
	// fmuls f7,f7,f25
	ctx.f7.f64 = double(float(ctx.f7.f64 * f25.f64));
	// addi r9,r1,92
	ctx.r9.s64 = ctx.r1.s64 + 92;
	// fmuls f4,f4,f1
	ctx.f4.f64 = double(float(ctx.f4.f64 * ctx.f1.f64));
	// addi r8,r11,-4
	ctx.r8.s64 = r11.s64 + -4;
	// fmuls f3,f3,f0
	ctx.f3.f64 = double(float(ctx.f3.f64 * f0.f64));
	// fmuls f1,f8,f0
	ctx.f1.f64 = double(float(ctx.f8.f64 * f0.f64));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmuls f8,f6,f0
	ctx.f8.f64 = double(float(ctx.f6.f64 * f0.f64));
	// fnmsubs f6,f5,f0,f11
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f5.f64, f0.f64, ctx.f11.f64)));
	// fmuls f5,f7,f0
	ctx.f5.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fmuls f4,f4,f0
	ctx.f4.f64 = double(float(ctx.f4.f64 * f0.f64));
	// fsubs f7,f31,f3
	ctx.f7.f64 = double(float(f31.f64 - ctx.f3.f64));
	// stfs f7,100(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fadds f3,f3,f31
	ctx.f3.f64 = double(float(ctx.f3.f64 + f31.f64));
	// stfs f3,108(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fadds f7,f8,f1
	ctx.f7.f64 = double(float(ctx.f8.f64 + ctx.f1.f64));
	// stfs f7,104(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fsubs f3,f6,f2
	ctx.f3.f64 = double(float(ctx.f6.f64 - ctx.f2.f64));
	// stfs f3,112(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fsubs f2,f1,f8
	ctx.f2.f64 = double(float(ctx.f1.f64 - ctx.f8.f64));
	// stfs f2,120(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fsubs f1,f5,f4
	ctx.f1.f64 = double(float(ctx.f5.f64 - ctx.f4.f64));
	// stfs f1,116(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fadds f8,f4,f5
	ctx.f8.f64 = double(float(ctx.f4.f64 + ctx.f5.f64));
	// stfs f8,124(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fsubs f7,f6,f30
	ctx.f7.f64 = double(float(ctx.f6.f64 - f30.f64));
	// stfs f7,128(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
loc_82CD33B4:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82cd33b4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD33B4;
	// stfs f10,36(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 36, temp.u32);
	// stfs f13,40(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 40, temp.u32);
	// stfs f12,44(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 44, temp.u32);
	// lwz r11,308(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 308);
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// stw r10,60(r31)
	REX_STORE_U32(r31.u32 + 60, ctx.r10.u32);
loc_82CD33D8:
	// lfs f13,688(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 688);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r31,64
	ctx.r10.s64 = r31.s64 + 64;
	// lfs f12,68(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 68);
	ctx.f12.f64 = double(temp.f32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lfs f10,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f8,f12,f13
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// lfs f6,92(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 92);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f7,f10,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f6,f6,f13
	ctx.f6.f64 = double(float(ctx.f6.f64 * ctx.f13.f64));
	// beq cr6,0x82cd35ec
	if (cr6.eq) goto loc_82CD35EC;
	// lwz r9,376(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 376);
	// lwz r8,60(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 60);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x82cd35ec
	if (cr6.eq) goto loc_82CD35EC;
	// lfs f13,372(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 372);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r11,348
	ctx.r9.s64 = r11.s64 + 348;
	// lfs f12,180(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 180);
	ctx.f12.f64 = double(temp.f32);
	// fmr f19,f13
	f19.f64 = ctx.f13.f64;
	// fmuls f10,f12,f13
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// lfs f2,368(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 368);
	ctx.f2.f64 = double(temp.f32);
	// lfs f4,188(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	ctx.f4.f64 = double(temp.f32);
	// fmsubs f9,f13,f13,f9
	ctx.f9.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, -ctx.f9.f64)));
	// lfs f1,360(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 360);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f31,f2,f4
	f31.f64 = double(float(ctx.f2.f64 * ctx.f4.f64));
	// lfs f28,172(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 172);
	f28.f64 = double(temp.f32);
	// fmr f21,f1
	f21.f64 = ctx.f1.f64;
	// lfs f27,168(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 168);
	f27.f64 = double(temp.f32);
	// fmuls f26,f28,f1
	f26.f64 = double(float(f28.f64 * ctx.f1.f64));
	// lfs f30,364(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 364);
	f30.f64 = double(temp.f32);
	// fmuls f24,f27,f2
	f24.f64 = double(float(f27.f64 * ctx.f2.f64));
	// lfs f25,164(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 164);
	f25.f64 = double(temp.f32);
	// fmuls f20,f27,f30
	f20.f64 = double(float(f27.f64 * f30.f64));
	// lfs f5,176(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 176);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f23,f25,f30
	f23.f64 = double(float(f25.f64 * f30.f64));
	// fmuls f3,f5,f13
	ctx.f3.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// lfs f18,184(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 184);
	f18.f64 = double(temp.f32);
	// fmuls f16,f1,f5
	f16.f64 = double(float(ctx.f1.f64 * ctx.f5.f64));
	// lfs f17,348(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 348);
	f17.f64 = double(temp.f32);
	// fmadds f10,f2,f5,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f2.f64, ctx.f5.f64, ctx.f10.f64)));
	// lfs f15,352(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 352);
	f15.f64 = double(temp.f32);
	// fmr f22,f30
	f22.f64 = f30.f64;
	// lfs f14,356(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 356);
	f14.f64 = double(temp.f32);
	// fmadds f31,f12,f1,f31
	f31.f64 = double(float(std::fma(ctx.f12.f64, ctx.f1.f64, f31.f64)));
	// addi r8,r31,164
	ctx.r8.s64 = r31.s64 + 164;
	// fmr f29,f2
	f29.f64 = ctx.f2.f64;
	// addi r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 + 12;
	// fmsubs f26,f25,f2,f26
	f26.f64 = double(float(std::fma(f25.f64, ctx.f2.f64, -f26.f64)));
	// li r11,9
	r11.s64 = 9;
	// fmsubs f24,f28,f30,f24
	f24.f64 = double(float(std::fma(f28.f64, f30.f64, -f24.f64)));
	// fmadds f20,f25,f1,f20
	f20.f64 = double(float(std::fma(f25.f64, ctx.f1.f64, f20.f64)));
	// fmsubs f23,f27,f1,f23
	f23.f64 = double(float(std::fma(f27.f64, ctx.f1.f64, -f23.f64)));
	// fmadds f3,f1,f4,f3
	ctx.f3.f64 = double(float(std::fma(ctx.f1.f64, ctx.f4.f64, ctx.f3.f64)));
	// fmuls f25,f25,f9
	f25.f64 = double(float(f25.f64 * ctx.f9.f64));
	// fmadds f10,f4,f30,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f4.f64, f30.f64, ctx.f10.f64)));
	// fmsubs f4,f4,f13,f16
	ctx.f4.f64 = double(float(std::fma(ctx.f4.f64, ctx.f13.f64, -f16.f64)));
	// fmadds f31,f13,f18,f31
	f31.f64 = double(float(std::fma(ctx.f13.f64, f18.f64, f31.f64)));
	// fmuls f27,f27,f9
	f27.f64 = double(float(f27.f64 * ctx.f9.f64));
	// fmuls f13,f13,f26
	ctx.f13.f64 = double(float(ctx.f13.f64 * f26.f64));
	// fmuls f26,f24,f19
	f26.f64 = double(float(f24.f64 * f19.f64));
	// fmuls f9,f28,f9
	ctx.f9.f64 = double(float(f28.f64 * ctx.f9.f64));
	// fmuls f24,f19,f23
	f24.f64 = double(float(f19.f64 * f23.f64));
	// fmadds f3,f18,f30,f3
	ctx.f3.f64 = double(float(std::fma(f18.f64, f30.f64, ctx.f3.f64)));
	// fnmsubs f23,f1,f18,f10
	f23.f64 = double(float(rex::ppc::fnmsub(ctx.f1.f64, f18.f64, ctx.f10.f64)));
	// fmadds f10,f28,f2,f20
	ctx.f10.f64 = double(float(std::fma(f28.f64, ctx.f2.f64, f20.f64)));
	// fnmsubs f4,f12,f30,f4
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, f30.f64, ctx.f4.f64)));
	// fnmsubs f5,f5,f30,f31
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(ctx.f5.f64, f30.f64, f31.f64)));
	// fadds f13,f27,f13
	ctx.f13.f64 = double(float(f27.f64 + ctx.f13.f64));
	// fadds f31,f25,f26
	f31.f64 = double(float(f25.f64 + f26.f64));
	// fadds f9,f9,f24
	ctx.f9.f64 = double(float(ctx.f9.f64 + f24.f64));
	// fnmsubs f3,f12,f2,f3
	ctx.f3.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, ctx.f2.f64, ctx.f3.f64)));
	// fmuls f28,f23,f23
	f28.f64 = double(float(f23.f64 * f23.f64));
	// fmuls f1,f10,f1
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f1.f64));
	// fmuls f30,f10,f30
	f30.f64 = double(float(ctx.f10.f64 * f30.f64));
	// fmuls f10,f10,f2
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f2.f64));
	// fnmsubs f2,f2,f18,f4
	ctx.f2.f64 = double(float(rex::ppc::fnmsub(ctx.f2.f64, f18.f64, ctx.f4.f64)));
	// fmuls f29,f5,f5
	f29.f64 = double(float(ctx.f5.f64 * ctx.f5.f64));
	// fmuls f4,f28,f0
	ctx.f4.f64 = double(float(f28.f64 * f0.f64));
	// fadds f1,f31,f1
	ctx.f1.f64 = double(float(f31.f64 + ctx.f1.f64));
	// fadds f13,f13,f30
	ctx.f13.f64 = double(float(ctx.f13.f64 + f30.f64));
	// fadds f12,f9,f10
	ctx.f12.f64 = double(float(ctx.f9.f64 + ctx.f10.f64));
	// fmuls f10,f3,f23
	ctx.f10.f64 = double(float(ctx.f3.f64 * f23.f64));
	// fmuls f9,f29,f0
	ctx.f9.f64 = double(float(f29.f64 * f0.f64));
	// fmuls f31,f2,f5
	f31.f64 = double(float(ctx.f2.f64 * ctx.f5.f64));
	// fsubs f30,f11,f4
	f30.f64 = double(float(ctx.f11.f64 - ctx.f4.f64));
	// fmuls f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f29,f10,f0
	f29.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fsubs f10,f30,f9
	ctx.f10.f64 = double(float(f30.f64 - ctx.f9.f64));
	// stfs f10,96(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fadds f10,f17,f1
	ctx.f10.f64 = double(float(f17.f64 + ctx.f1.f64));
	// fadds f13,f15,f13
	ctx.f13.f64 = double(float(f15.f64 + ctx.f13.f64));
	// fadds f12,f14,f12
	ctx.f12.f64 = double(float(f14.f64 + ctx.f12.f64));
	// fmuls f1,f3,f5
	ctx.f1.f64 = double(float(ctx.f3.f64 * ctx.f5.f64));
	// fmuls f30,f2,f23
	f30.f64 = double(float(ctx.f2.f64 * f23.f64));
	// fmuls f28,f3,f3
	f28.f64 = double(float(ctx.f3.f64 * ctx.f3.f64));
	// addi r9,r1,92
	ctx.r9.s64 = ctx.r1.s64 + 92;
	// fmuls f3,f3,f2
	ctx.f3.f64 = double(float(ctx.f3.f64 * ctx.f2.f64));
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// fmuls f5,f5,f23
	ctx.f5.f64 = double(float(ctx.f5.f64 * f23.f64));
	// fmuls f2,f31,f0
	ctx.f2.f64 = double(float(f31.f64 * f0.f64));
	// mtctr r11
	ctr.u64 = r11.u64;
	// fmuls f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fmuls f31,f30,f0
	f31.f64 = double(float(f30.f64 * f0.f64));
	// fnmsubs f30,f28,f0,f11
	f30.f64 = double(float(rex::ppc::fnmsub(f28.f64, f0.f64, ctx.f11.f64)));
	// fmuls f3,f3,f0
	ctx.f3.f64 = double(float(ctx.f3.f64 * f0.f64));
	// fmuls f5,f5,f0
	ctx.f5.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fsubs f28,f29,f2
	f28.f64 = double(float(f29.f64 - ctx.f2.f64));
	// stfs f28,100(r1)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fadds f2,f2,f29
	ctx.f2.f64 = double(float(ctx.f2.f64 + f29.f64));
	// stfs f2,108(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fadds f2,f31,f1
	ctx.f2.f64 = double(float(f31.f64 + ctx.f1.f64));
	// stfs f2,104(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fsubs f2,f1,f31
	ctx.f2.f64 = double(float(ctx.f1.f64 - f31.f64));
	// stfs f2,120(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fsubs f9,f30,f9
	ctx.f9.f64 = double(float(f30.f64 - ctx.f9.f64));
	// stfs f9,112(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fsubs f1,f5,f3
	ctx.f1.f64 = double(float(ctx.f5.f64 - ctx.f3.f64));
	// stfs f1,116(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fadds f9,f3,f5
	ctx.f9.f64 = double(float(ctx.f3.f64 + ctx.f5.f64));
	// stfs f9,124(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fsubs f5,f30,f4
	ctx.f5.f64 = double(float(f30.f64 - ctx.f4.f64));
	// stfs f5,128(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
loc_82CD35C4:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82cd35c4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD35C4;
	// stfs f12,44(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 44, temp.u32);
	// stfs f10,36(r10)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r10.u32 + 36, temp.u32);
	// stfs f13,40(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 40, temp.u32);
	// lfs f9,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f9.f64 = double(temp.f32);
	// lwz r11,308(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 308);
	// lwz r9,376(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 376);
	// stw r9,60(r31)
	REX_STORE_U32(r31.u32 + 60, ctx.r9.u32);
loc_82CD35EC:
	// lfs f13,100(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// addi r7,r31,100
	ctx.r7.s64 = r31.s64 + 100;
	// lfs f12,104(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// fadds f13,f8,f13
	ctx.f13.f64 = double(float(ctx.f8.f64 + ctx.f13.f64));
	// lfs f10,108(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 108);
	ctx.f10.f64 = double(temp.f32);
	// fadds f12,f12,f7
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f7.f64));
	// fadds f10,f10,f6
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f6.f64));
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f12,100(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stfs f10,104(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// beq cr6,0x82cd3804
	if (cr6.eq) goto loc_82CD3804;
	// lwz r9,376(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 376);
	// lwz r8,60(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 60);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x82cd3804
	if (cr6.eq) goto loc_82CD3804;
	// lfs f13,372(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 372);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r11,348
	ctx.r9.s64 = r11.s64 + 348;
	// lfs f12,180(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 180);
	ctx.f12.f64 = double(temp.f32);
	// fmsubs f9,f13,f13,f9
	ctx.f9.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, -ctx.f9.f64)));
	// fmuls f10,f12,f13
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// lfs f3,368(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 368);
	ctx.f3.f64 = double(temp.f32);
	// lfs f5,188(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	ctx.f5.f64 = double(temp.f32);
	// fmr f30,f3
	f30.f64 = ctx.f3.f64;
	// lfs f2,360(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 360);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f3,f5
	ctx.f1.f64 = double(float(ctx.f3.f64 * ctx.f5.f64));
	// lfs f29,172(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 172);
	f29.f64 = double(temp.f32);
	// fmuls f17,f2,f5
	f17.f64 = double(float(ctx.f2.f64 * ctx.f5.f64));
	// lfs f31,364(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 364);
	f31.f64 = double(temp.f32);
	// fmuls f27,f2,f29
	f27.f64 = double(float(ctx.f2.f64 * f29.f64));
	// lfs f4,176(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 176);
	ctx.f4.f64 = double(temp.f32);
	// fmr f20,f13
	f20.f64 = ctx.f13.f64;
	// lfs f28,168(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 168);
	f28.f64 = double(temp.f32);
	// fmuls f15,f4,f2
	f15.f64 = double(float(ctx.f4.f64 * ctx.f2.f64));
	// lfs f26,164(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 164);
	f26.f64 = double(temp.f32);
	// fmuls f25,f3,f28
	f25.f64 = double(float(ctx.f3.f64 * f28.f64));
	// fmuls f21,f31,f28
	f21.f64 = double(float(f31.f64 * f28.f64));
	// lfs f19,184(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 184);
	f19.f64 = double(temp.f32);
	// fmuls f24,f31,f26
	f24.f64 = double(float(f31.f64 * f26.f64));
	// lfs f18,348(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 348);
	f18.f64 = double(temp.f32);
	// fmadds f10,f3,f4,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f3.f64, ctx.f4.f64, ctx.f10.f64)));
	// lfs f16,352(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 352);
	f16.f64 = double(temp.f32);
	// fmr f22,f2
	f22.f64 = ctx.f2.f64;
	// lfs f14,356(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 356);
	f14.f64 = double(temp.f32);
	// fmadds f1,f12,f2,f1
	ctx.f1.f64 = double(float(std::fma(ctx.f12.f64, ctx.f2.f64, ctx.f1.f64)));
	// addi r8,r31,164
	ctx.r8.s64 = r31.s64 + 164;
	// fmadds f17,f4,f13,f17
	f17.f64 = double(float(std::fma(ctx.f4.f64, ctx.f13.f64, f17.f64)));
	// addi r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 + 12;
	// fmsubs f27,f3,f26,f27
	f27.f64 = double(float(std::fma(ctx.f3.f64, f26.f64, -f27.f64)));
	// li r11,9
	r11.s64 = 9;
	// fmr f23,f31
	f23.f64 = f31.f64;
	// fmsubs f25,f31,f29,f25
	f25.f64 = double(float(std::fma(f31.f64, f29.f64, -f25.f64)));
	// fmadds f21,f2,f26,f21
	f21.f64 = double(float(std::fma(ctx.f2.f64, f26.f64, f21.f64)));
	// fmsubs f24,f2,f28,f24
	f24.f64 = double(float(std::fma(ctx.f2.f64, f28.f64, -f24.f64)));
	// fmadds f10,f5,f31,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f5.f64, f31.f64, ctx.f10.f64)));
	// fmuls f28,f9,f28
	f28.f64 = double(float(ctx.f9.f64 * f28.f64));
	// fmadds f1,f13,f19,f1
	ctx.f1.f64 = double(float(std::fma(ctx.f13.f64, f19.f64, ctx.f1.f64)));
	// fmuls f26,f9,f26
	f26.f64 = double(float(ctx.f9.f64 * f26.f64));
	// fmuls f9,f9,f29
	ctx.f9.f64 = double(float(ctx.f9.f64 * f29.f64));
	// fmuls f27,f13,f27
	f27.f64 = double(float(ctx.f13.f64 * f27.f64));
	// fmsubs f5,f13,f5,f15
	ctx.f5.f64 = double(float(std::fma(ctx.f13.f64, ctx.f5.f64, -f15.f64)));
	// fmuls f25,f25,f13
	f25.f64 = double(float(f25.f64 * ctx.f13.f64));
	// fmadds f29,f3,f29,f21
	f29.f64 = double(float(std::fma(ctx.f3.f64, f29.f64, f21.f64)));
	// fmuls f24,f13,f24
	f24.f64 = double(float(ctx.f13.f64 * f24.f64));
	// fnmsubs f10,f2,f19,f10
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f2.f64, f19.f64, ctx.f10.f64)));
	// fnmsubs f4,f4,f31,f1
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f4.f64, f31.f64, ctx.f1.f64)));
	// fmadds f1,f19,f31,f17
	ctx.f1.f64 = double(float(std::fma(f19.f64, f31.f64, f17.f64)));
	// fadds f13,f28,f27
	ctx.f13.f64 = double(float(f28.f64 + f27.f64));
	// fnmsubs f5,f12,f23,f5
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, f23.f64, ctx.f5.f64)));
	// fadds f28,f26,f25
	f28.f64 = double(float(f26.f64 + f25.f64));
	// fmuls f2,f29,f2
	ctx.f2.f64 = double(float(f29.f64 * ctx.f2.f64));
	// fmuls f31,f29,f31
	f31.f64 = double(float(f29.f64 * f31.f64));
	// fmuls f27,f10,f10
	f27.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmuls f30,f29,f30
	f30.f64 = double(float(f29.f64 * f30.f64));
	// fadds f9,f9,f24
	ctx.f9.f64 = double(float(ctx.f9.f64 + f24.f64));
	// fnmsubs f1,f12,f3,f1
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, ctx.f3.f64, ctx.f1.f64)));
	// fmuls f29,f4,f4
	f29.f64 = double(float(ctx.f4.f64 * ctx.f4.f64));
	// fnmsubs f5,f3,f19,f5
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(ctx.f3.f64, f19.f64, ctx.f5.f64)));
	// fadds f12,f28,f2
	ctx.f12.f64 = double(float(f28.f64 + ctx.f2.f64));
	// fadds f2,f13,f31
	ctx.f2.f64 = double(float(ctx.f13.f64 + f31.f64));
	// fmuls f27,f27,f0
	f27.f64 = double(float(f27.f64 * f0.f64));
	// fadds f13,f9,f30
	ctx.f13.f64 = double(float(ctx.f9.f64 + f30.f64));
	// fmuls f3,f1,f10
	ctx.f3.f64 = double(float(ctx.f1.f64 * ctx.f10.f64));
	// fmuls f31,f29,f0
	f31.f64 = double(float(f29.f64 * f0.f64));
	// fmuls f29,f5,f4
	f29.f64 = double(float(ctx.f5.f64 * ctx.f4.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f2,f2,f0
	ctx.f2.f64 = double(float(ctx.f2.f64 * f0.f64));
	// fsubs f9,f11,f27
	ctx.f9.f64 = double(float(ctx.f11.f64 - f27.f64));
	// fmuls f30,f13,f0
	f30.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmuls f3,f3,f0
	ctx.f3.f64 = double(float(ctx.f3.f64 * f0.f64));
	// fsubs f13,f9,f31
	ctx.f13.f64 = double(float(ctx.f9.f64 - f31.f64));
	// stfs f13,144(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fadds f9,f18,f12
	ctx.f9.f64 = double(float(f18.f64 + ctx.f12.f64));
	// fadds f13,f16,f2
	ctx.f13.f64 = double(float(f16.f64 + ctx.f2.f64));
	// fadds f12,f14,f30
	ctx.f12.f64 = double(float(f14.f64 + f30.f64));
	// fmuls f2,f1,f4
	ctx.f2.f64 = double(float(ctx.f1.f64 * ctx.f4.f64));
	// fmuls f30,f5,f10
	f30.f64 = double(float(ctx.f5.f64 * ctx.f10.f64));
	// fmuls f10,f4,f10
	ctx.f10.f64 = double(float(ctx.f4.f64 * ctx.f10.f64));
	// addi r9,r1,140
	ctx.r9.s64 = ctx.r1.s64 + 140;
	// fmuls f28,f1,f1
	f28.f64 = double(float(ctx.f1.f64 * ctx.f1.f64));
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// fmuls f5,f1,f5
	ctx.f5.f64 = double(float(ctx.f1.f64 * ctx.f5.f64));
	// fmuls f4,f29,f0
	ctx.f4.f64 = double(float(f29.f64 * f0.f64));
	// mtctr r11
	ctr.u64 = r11.u64;
	// fmuls f1,f30,f0
	ctx.f1.f64 = double(float(f30.f64 * f0.f64));
	// fmuls f2,f2,f0
	ctx.f2.f64 = double(float(ctx.f2.f64 * f0.f64));
	// fmuls f10,f10,f0
	ctx.f10.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fnmsubs f30,f28,f0,f11
	f30.f64 = double(float(rex::ppc::fnmsub(f28.f64, f0.f64, ctx.f11.f64)));
	// fmuls f5,f5,f0
	ctx.f5.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fsubs f0,f3,f4
	f0.f64 = double(float(ctx.f3.f64 - ctx.f4.f64));
	// stfs f0,148(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fadds f4,f4,f3
	ctx.f4.f64 = double(float(ctx.f4.f64 + ctx.f3.f64));
	// stfs f4,156(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// fadds f3,f1,f2
	ctx.f3.f64 = double(float(ctx.f1.f64 + ctx.f2.f64));
	// stfs f3,152(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// fsubs f4,f2,f1
	ctx.f4.f64 = double(float(ctx.f2.f64 - ctx.f1.f64));
	// stfs f4,168(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// fsubs f0,f30,f31
	f0.f64 = double(float(f30.f64 - f31.f64));
	// stfs f0,160(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fsubs f3,f10,f5
	ctx.f3.f64 = double(float(ctx.f10.f64 - ctx.f5.f64));
	// stfs f3,164(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// fadds f2,f5,f10
	ctx.f2.f64 = double(float(ctx.f5.f64 + ctx.f10.f64));
	// stfs f2,172(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// fsubs f1,f30,f27
	ctx.f1.f64 = double(float(f30.f64 - f27.f64));
	// stfs f1,176(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
loc_82CD37E0:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82cd37e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD37E0;
	// stfs f9,36(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r10.u32 + 36, temp.u32);
	// stfs f13,40(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 40, temp.u32);
	// stfs f12,44(r10)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 44, temp.u32);
	// lwz r11,308(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 308);
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// stw r10,60(r31)
	REX_STORE_U32(r31.u32 + 60, ctx.r10.u32);
loc_82CD3804:
	// lfs f0,0(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f8
	ctx.f12.f64 = double(float(f0.f64 - ctx.f8.f64));
	// lfs f10,8(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f0,f13,f7
	f0.f64 = double(float(ctx.f13.f64 - ctx.f7.f64));
	// fsubs f13,f10,f6
	ctx.f13.f64 = double(float(ctx.f10.f64 - ctx.f6.f64));
	// b 0x82cd3e64
	goto loc_82CD3E64;
loc_82CD3820:
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lfs f0,26148(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26148);
	f0.f64 = double(temp.f32);
	// lfs f8,26152(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 26152);
	ctx.f8.f64 = double(temp.f32);
	// beq cr6,0x82cd3a24
	if (cr6.eq) goto loc_82CD3A24;
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// lwz r9,60(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 60);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82cd3a24
	if (cr6.eq) goto loc_82CD3A24;
	// lfs f13,372(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 372);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r11,348
	ctx.r10.s64 = r11.s64 + 348;
	// lfs f12,180(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 180);
	ctx.f12.f64 = double(temp.f32);
	// fmsubs f22,f13,f13,f8
	f22.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, -ctx.f8.f64)));
	// fmuls f10,f12,f13
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// lfs f6,368(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 368);
	ctx.f6.f64 = double(temp.f32);
	// lfs f9,188(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	ctx.f9.f64 = double(temp.f32);
	// fmr f2,f6
	ctx.f2.f64 = ctx.f6.f64;
	// lfs f5,360(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 360);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f4,f6,f9
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f9.f64));
	// lfs f1,172(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 172);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f19,f5,f9
	f19.f64 = double(float(ctx.f5.f64 * ctx.f9.f64));
	// lfs f7,176(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 176);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f30,f5,f1
	f30.f64 = double(float(ctx.f5.f64 * ctx.f1.f64));
	// lfs f31,168(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 168);
	f31.f64 = double(temp.f32);
	// fmuls f24,f1,f6
	f24.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// lfs f3,364(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 364);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f28,f31,f6
	f28.f64 = double(float(f31.f64 * ctx.f6.f64));
	// lfs f29,164(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 164);
	f29.f64 = double(temp.f32);
	// fmr f25,f5
	f25.f64 = ctx.f5.f64;
	// fmuls f27,f29,f3
	f27.f64 = double(float(f29.f64 * ctx.f3.f64));
	// lfs f21,184(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 184);
	f21.f64 = double(temp.f32);
	// fmuls f17,f7,f5
	f17.f64 = double(float(ctx.f7.f64 * ctx.f5.f64));
	// lfs f20,348(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 348);
	f20.f64 = double(temp.f32);
	// fmadds f10,f6,f7,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f6.f64, ctx.f7.f64, ctx.f10.f64)));
	// lfs f18,352(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 352);
	f18.f64 = double(temp.f32);
	// fmuls f15,f22,f29
	f15.f64 = double(float(f22.f64 * f29.f64));
	// lfs f16,356(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 356);
	f16.f64 = double(temp.f32);
	// fmadds f4,f12,f5,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f12.f64, ctx.f5.f64, ctx.f4.f64)));
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// fmr f23,f13
	f23.f64 = ctx.f13.f64;
	// addi r9,r31,164
	ctx.r9.s64 = r31.s64 + 164;
	// fmsubs f30,f29,f6,f30
	f30.f64 = double(float(std::fma(f29.f64, ctx.f6.f64, -f30.f64)));
	// li r10,9
	ctx.r10.s64 = 9;
	// fmadds f24,f31,f3,f24
	f24.f64 = double(float(std::fma(f31.f64, ctx.f3.f64, f24.f64)));
	// fmsubs f28,f1,f3,f28
	f28.f64 = double(float(std::fma(ctx.f1.f64, ctx.f3.f64, -f28.f64)));
	// fmuls f1,f22,f1
	ctx.f1.f64 = double(float(f22.f64 * ctx.f1.f64));
	// fmsubs f27,f5,f31,f27
	f27.f64 = double(float(std::fma(ctx.f5.f64, f31.f64, -f27.f64)));
	// fmuls f31,f22,f31
	f31.f64 = double(float(f22.f64 * f31.f64));
	// fmadds f10,f9,f3,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f9.f64, ctx.f3.f64, ctx.f10.f64)));
	// fmadds f22,f7,f13,f19
	f22.f64 = double(float(std::fma(ctx.f7.f64, ctx.f13.f64, f19.f64)));
	// fmadds f4,f13,f21,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f13.f64, f21.f64, ctx.f4.f64)));
	// fmsubs f9,f13,f9,f17
	ctx.f9.f64 = double(float(std::fma(ctx.f13.f64, ctx.f9.f64, -f17.f64)));
	// fmuls f30,f13,f30
	f30.f64 = double(float(ctx.f13.f64 * f30.f64));
	// fmr f26,f3
	f26.f64 = ctx.f3.f64;
	// fmuls f28,f28,f13
	f28.f64 = double(float(f28.f64 * ctx.f13.f64));
	// fmuls f27,f13,f27
	f27.f64 = double(float(ctx.f13.f64 * f27.f64));
	// fnmsubs f25,f25,f21,f10
	f25.f64 = double(float(rex::ppc::fnmsub(f25.f64, f21.f64, ctx.f10.f64)));
	// fmadds f10,f5,f29,f24
	ctx.f10.f64 = double(float(std::fma(ctx.f5.f64, f29.f64, f24.f64)));
	// fnmsubs f7,f7,f3,f4
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, ctx.f3.f64, ctx.f4.f64)));
	// fmadds f4,f21,f3,f22
	ctx.f4.f64 = double(float(std::fma(f21.f64, ctx.f3.f64, f22.f64)));
	// fadds f13,f31,f30
	ctx.f13.f64 = double(float(f31.f64 + f30.f64));
	// fnmsubs f9,f12,f26,f9
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, f26.f64, ctx.f9.f64)));
	// fadds f31,f15,f28
	f31.f64 = double(float(f15.f64 + f28.f64));
	// fadds f1,f1,f27
	ctx.f1.f64 = double(float(ctx.f1.f64 + f27.f64));
	// fmuls f30,f25,f25
	f30.f64 = double(float(f25.f64 * f25.f64));
	// fmuls f5,f10,f5
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f5.f64));
	// fmuls f3,f10,f3
	ctx.f3.f64 = double(float(ctx.f10.f64 * ctx.f3.f64));
	// fmuls f2,f10,f2
	ctx.f2.f64 = double(float(ctx.f10.f64 * ctx.f2.f64));
	// fnmsubs f4,f12,f6,f4
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, ctx.f6.f64, ctx.f4.f64)));
	// fmuls f10,f7,f7
	ctx.f10.f64 = double(float(ctx.f7.f64 * ctx.f7.f64));
	// fmuls f30,f30,f0
	f30.f64 = double(float(f30.f64 * f0.f64));
	// fadds f12,f31,f5
	ctx.f12.f64 = double(float(f31.f64 + ctx.f5.f64));
	// fadds f5,f13,f3
	ctx.f5.f64 = double(float(ctx.f13.f64 + ctx.f3.f64));
	// fadds f3,f1,f2
	ctx.f3.f64 = double(float(ctx.f1.f64 + ctx.f2.f64));
	// fmuls f13,f4,f25
	ctx.f13.f64 = double(float(ctx.f4.f64 * f25.f64));
	// fmuls f2,f10,f0
	ctx.f2.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fnmsubs f1,f6,f21,f9
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, f21.f64, ctx.f9.f64)));
	// fsubs f10,f11,f30
	ctx.f10.f64 = double(float(ctx.f11.f64 - f30.f64));
	// fmuls f9,f12,f0
	ctx.f9.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f6,f5,f0
	ctx.f6.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fmuls f5,f3,f0
	ctx.f5.f64 = double(float(ctx.f3.f64 * f0.f64));
	// fmuls f31,f13,f0
	f31.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmuls f3,f1,f7
	ctx.f3.f64 = double(float(ctx.f1.f64 * ctx.f7.f64));
	// fsubs f13,f10,f2
	ctx.f13.f64 = double(float(ctx.f10.f64 - ctx.f2.f64));
	// stfs f13,144(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fadds f10,f9,f20
	ctx.f10.f64 = double(float(ctx.f9.f64 + f20.f64));
	// fadds f13,f18,f6
	ctx.f13.f64 = double(float(f18.f64 + ctx.f6.f64));
	// fadds f12,f16,f5
	ctx.f12.f64 = double(float(f16.f64 + ctx.f5.f64));
	// fmuls f9,f4,f7
	ctx.f9.f64 = double(float(ctx.f4.f64 * ctx.f7.f64));
	// fmuls f6,f1,f25
	ctx.f6.f64 = double(float(ctx.f1.f64 * f25.f64));
	// fmuls f5,f4,f4
	ctx.f5.f64 = double(float(ctx.f4.f64 * ctx.f4.f64));
	// addi r11,r31,64
	r11.s64 = r31.s64 + 64;
	// fmuls f7,f7,f25
	ctx.f7.f64 = double(float(ctx.f7.f64 * f25.f64));
	// addi r9,r1,140
	ctx.r9.s64 = ctx.r1.s64 + 140;
	// fmuls f4,f4,f1
	ctx.f4.f64 = double(float(ctx.f4.f64 * ctx.f1.f64));
	// addi r8,r11,-4
	ctx.r8.s64 = r11.s64 + -4;
	// fmuls f3,f3,f0
	ctx.f3.f64 = double(float(ctx.f3.f64 * f0.f64));
	// fmuls f1,f9,f0
	ctx.f1.f64 = double(float(ctx.f9.f64 * f0.f64));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmuls f9,f6,f0
	ctx.f9.f64 = double(float(ctx.f6.f64 * f0.f64));
	// fnmsubs f6,f5,f0,f11
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f5.f64, f0.f64, ctx.f11.f64)));
	// fmuls f5,f7,f0
	ctx.f5.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fmuls f4,f4,f0
	ctx.f4.f64 = double(float(ctx.f4.f64 * f0.f64));
	// fsubs f7,f31,f3
	ctx.f7.f64 = double(float(f31.f64 - ctx.f3.f64));
	// stfs f7,148(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fadds f3,f3,f31
	ctx.f3.f64 = double(float(ctx.f3.f64 + f31.f64));
	// stfs f3,156(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// fadds f7,f9,f1
	ctx.f7.f64 = double(float(ctx.f9.f64 + ctx.f1.f64));
	// stfs f7,152(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// fsubs f3,f6,f2
	ctx.f3.f64 = double(float(ctx.f6.f64 - ctx.f2.f64));
	// stfs f3,160(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fsubs f2,f1,f9
	ctx.f2.f64 = double(float(ctx.f1.f64 - ctx.f9.f64));
	// stfs f2,168(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// fsubs f1,f5,f4
	ctx.f1.f64 = double(float(ctx.f5.f64 - ctx.f4.f64));
	// stfs f1,164(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// fadds f9,f4,f5
	ctx.f9.f64 = double(float(ctx.f4.f64 + ctx.f5.f64));
	// stfs f9,172(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// fsubs f7,f6,f30
	ctx.f7.f64 = double(float(ctx.f6.f64 - f30.f64));
	// stfs f7,176(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
loc_82CD3A00:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82cd3a00
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD3A00;
	// stfs f10,36(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 36, temp.u32);
	// stfs f13,40(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 40, temp.u32);
	// stfs f12,44(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 44, temp.u32);
	// lwz r11,308(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 308);
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// stw r10,60(r31)
	REX_STORE_U32(r31.u32 + 60, ctx.r10.u32);
loc_82CD3A24:
	// lfs f13,100(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// addi r7,r31,100
	ctx.r7.s64 = r31.s64 + 100;
	// lfs f12,104(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lfs f10,108(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 108);
	ctx.f10.f64 = double(temp.f32);
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f12,100(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f10,104(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// beq cr6,0x82cd3c34
	if (cr6.eq) goto loc_82CD3C34;
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// lwz r9,60(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 60);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82cd3c34
	if (cr6.eq) goto loc_82CD3C34;
	// lfs f13,372(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 372);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r11,348
	ctx.r10.s64 = r11.s64 + 348;
	// lfs f12,180(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 180);
	ctx.f12.f64 = double(temp.f32);
	// fmsubs f22,f13,f13,f8
	f22.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, -ctx.f8.f64)));
	// fmuls f10,f12,f13
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// lfs f6,368(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 368);
	ctx.f6.f64 = double(temp.f32);
	// lfs f9,188(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	ctx.f9.f64 = double(temp.f32);
	// fmr f2,f6
	ctx.f2.f64 = ctx.f6.f64;
	// lfs f5,360(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 360);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f4,f6,f9
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f9.f64));
	// lfs f1,172(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 172);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f19,f5,f9
	f19.f64 = double(float(ctx.f5.f64 * ctx.f9.f64));
	// lfs f7,176(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 176);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f30,f5,f1
	f30.f64 = double(float(ctx.f5.f64 * ctx.f1.f64));
	// lfs f31,168(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 168);
	f31.f64 = double(temp.f32);
	// fmuls f24,f1,f6
	f24.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// lfs f3,364(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 364);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f28,f31,f6
	f28.f64 = double(float(f31.f64 * ctx.f6.f64));
	// lfs f29,164(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 164);
	f29.f64 = double(temp.f32);
	// fmuls f17,f7,f5
	f17.f64 = double(float(ctx.f7.f64 * ctx.f5.f64));
	// fmuls f27,f29,f3
	f27.f64 = double(float(f29.f64 * ctx.f3.f64));
	// lfs f21,184(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 184);
	f21.f64 = double(temp.f32);
	// fmuls f15,f22,f29
	f15.f64 = double(float(f22.f64 * f29.f64));
	// lfs f20,348(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 348);
	f20.f64 = double(temp.f32);
	// fmadds f10,f6,f7,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f6.f64, ctx.f7.f64, ctx.f10.f64)));
	// lfs f18,352(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 352);
	f18.f64 = double(temp.f32);
	// fmr f23,f13
	f23.f64 = ctx.f13.f64;
	// lfs f16,356(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 356);
	f16.f64 = double(temp.f32);
	// fmadds f4,f12,f5,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f12.f64, ctx.f5.f64, ctx.f4.f64)));
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// fmr f26,f3
	f26.f64 = ctx.f3.f64;
	// addi r9,r31,164
	ctx.r9.s64 = r31.s64 + 164;
	// fmsubs f30,f29,f6,f30
	f30.f64 = double(float(std::fma(f29.f64, ctx.f6.f64, -f30.f64)));
	// li r10,9
	ctx.r10.s64 = 9;
	// fmadds f24,f31,f3,f24
	f24.f64 = double(float(std::fma(f31.f64, ctx.f3.f64, f24.f64)));
	// fmsubs f28,f1,f3,f28
	f28.f64 = double(float(std::fma(ctx.f1.f64, ctx.f3.f64, -f28.f64)));
	// fmuls f1,f22,f1
	ctx.f1.f64 = double(float(f22.f64 * ctx.f1.f64));
	// fmsubs f27,f5,f31,f27
	f27.f64 = double(float(std::fma(ctx.f5.f64, f31.f64, -f27.f64)));
	// fmuls f31,f22,f31
	f31.f64 = double(float(f22.f64 * f31.f64));
	// fmadds f10,f9,f3,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f9.f64, ctx.f3.f64, ctx.f10.f64)));
	// fmadds f22,f7,f13,f19
	f22.f64 = double(float(std::fma(ctx.f7.f64, ctx.f13.f64, f19.f64)));
	// fmadds f4,f13,f21,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f13.f64, f21.f64, ctx.f4.f64)));
	// fmsubs f9,f13,f9,f17
	ctx.f9.f64 = double(float(std::fma(ctx.f13.f64, ctx.f9.f64, -f17.f64)));
	// fmuls f30,f13,f30
	f30.f64 = double(float(ctx.f13.f64 * f30.f64));
	// fmadds f29,f5,f29,f24
	f29.f64 = double(float(std::fma(ctx.f5.f64, f29.f64, f24.f64)));
	// fmuls f28,f28,f13
	f28.f64 = double(float(f28.f64 * ctx.f13.f64));
	// fmr f25,f5
	f25.f64 = ctx.f5.f64;
	// fmuls f27,f13,f27
	f27.f64 = double(float(ctx.f13.f64 * f27.f64));
	// fnmsubs f10,f5,f21,f10
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f5.f64, f21.f64, ctx.f10.f64)));
	// fnmsubs f7,f7,f3,f4
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, ctx.f3.f64, ctx.f4.f64)));
	// fmadds f4,f21,f3,f22
	ctx.f4.f64 = double(float(std::fma(f21.f64, ctx.f3.f64, f22.f64)));
	// fadds f13,f31,f30
	ctx.f13.f64 = double(float(f31.f64 + f30.f64));
	// fmuls f5,f29,f5
	ctx.f5.f64 = double(float(f29.f64 * ctx.f5.f64));
	// fadds f31,f15,f28
	f31.f64 = double(float(f15.f64 + f28.f64));
	// fmuls f3,f29,f3
	ctx.f3.f64 = double(float(f29.f64 * ctx.f3.f64));
	// fmuls f2,f29,f2
	ctx.f2.f64 = double(float(f29.f64 * ctx.f2.f64));
	// fadds f1,f1,f27
	ctx.f1.f64 = double(float(ctx.f1.f64 + f27.f64));
	// fmuls f30,f10,f10
	f30.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fnmsubs f9,f12,f26,f9
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, f26.f64, ctx.f9.f64)));
	// fmuls f29,f7,f7
	f29.f64 = double(float(ctx.f7.f64 * ctx.f7.f64));
	// fnmsubs f4,f12,f6,f4
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, ctx.f6.f64, ctx.f4.f64)));
	// fadds f12,f31,f5
	ctx.f12.f64 = double(float(f31.f64 + ctx.f5.f64));
	// fadds f5,f13,f3
	ctx.f5.f64 = double(float(ctx.f13.f64 + ctx.f3.f64));
	// fadds f3,f1,f2
	ctx.f3.f64 = double(float(ctx.f1.f64 + ctx.f2.f64));
	// fmuls f30,f30,f0
	f30.f64 = double(float(f30.f64 * f0.f64));
	// fnmsubs f1,f6,f21,f9
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, f21.f64, ctx.f9.f64)));
	// fmuls f2,f29,f0
	ctx.f2.f64 = double(float(f29.f64 * f0.f64));
	// fmuls f13,f4,f10
	ctx.f13.f64 = double(float(ctx.f4.f64 * ctx.f10.f64));
	// fmuls f6,f12,f0
	ctx.f6.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f5,f5,f0
	ctx.f5.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fmuls f3,f3,f0
	ctx.f3.f64 = double(float(ctx.f3.f64 * f0.f64));
	// fsubs f9,f11,f30
	ctx.f9.f64 = double(float(ctx.f11.f64 - f30.f64));
	// fmuls f31,f1,f7
	f31.f64 = double(float(ctx.f1.f64 * ctx.f7.f64));
	// fmuls f29,f13,f0
	f29.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fadds f12,f16,f3
	ctx.f12.f64 = double(float(f16.f64 + ctx.f3.f64));
	// fsubs f13,f9,f2
	ctx.f13.f64 = double(float(ctx.f9.f64 - ctx.f2.f64));
	// stfs f13,144(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fadds f9,f6,f20
	ctx.f9.f64 = double(float(ctx.f6.f64 + f20.f64));
	// fadds f13,f18,f5
	ctx.f13.f64 = double(float(f18.f64 + ctx.f5.f64));
	// fmuls f6,f4,f7
	ctx.f6.f64 = double(float(ctx.f4.f64 * ctx.f7.f64));
	// fmuls f5,f1,f10
	ctx.f5.f64 = double(float(ctx.f1.f64 * ctx.f10.f64));
	// fmuls f3,f4,f4
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f4.f64));
	// addi r11,r31,64
	r11.s64 = r31.s64 + 64;
	// fmuls f10,f7,f10
	ctx.f10.f64 = double(float(ctx.f7.f64 * ctx.f10.f64));
	// addi r9,r1,140
	ctx.r9.s64 = ctx.r1.s64 + 140;
	// fmuls f7,f4,f1
	ctx.f7.f64 = double(float(ctx.f4.f64 * ctx.f1.f64));
	// addi r8,r11,-4
	ctx.r8.s64 = r11.s64 + -4;
	// fmuls f4,f31,f0
	ctx.f4.f64 = double(float(f31.f64 * f0.f64));
	// fmuls f1,f6,f0
	ctx.f1.f64 = double(float(ctx.f6.f64 * f0.f64));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmuls f6,f5,f0
	ctx.f6.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fnmsubs f5,f3,f0,f11
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(ctx.f3.f64, f0.f64, ctx.f11.f64)));
	// fmuls f3,f10,f0
	ctx.f3.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f10,f7,f0
	ctx.f10.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fsubs f7,f29,f4
	ctx.f7.f64 = double(float(f29.f64 - ctx.f4.f64));
	// stfs f7,148(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fadds f4,f4,f29
	ctx.f4.f64 = double(float(ctx.f4.f64 + f29.f64));
	// stfs f4,156(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// fadds f7,f6,f1
	ctx.f7.f64 = double(float(ctx.f6.f64 + ctx.f1.f64));
	// stfs f7,152(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// fsubs f4,f5,f2
	ctx.f4.f64 = double(float(ctx.f5.f64 - ctx.f2.f64));
	// stfs f4,160(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fsubs f2,f1,f6
	ctx.f2.f64 = double(float(ctx.f1.f64 - ctx.f6.f64));
	// stfs f2,168(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// fsubs f1,f3,f10
	ctx.f1.f64 = double(float(ctx.f3.f64 - ctx.f10.f64));
	// stfs f1,164(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// fadds f10,f10,f3
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f3.f64));
	// stfs f10,172(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// fsubs f7,f5,f30
	ctx.f7.f64 = double(float(ctx.f5.f64 - f30.f64));
	// stfs f7,176(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
loc_82CD3C10:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82cd3c10
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD3C10;
	// stfs f9,36(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 36, temp.u32);
	// stfs f13,40(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 40, temp.u32);
	// stfs f12,44(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 44, temp.u32);
	// lwz r11,308(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 308);
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// stw r10,60(r31)
	REX_STORE_U32(r31.u32 + 60, ctx.r10.u32);
loc_82CD3C34:
	// lfs f13,688(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 688);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r31,64
	ctx.r10.s64 = r31.s64 + 64;
	// lfs f12,684(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 684);
	ctx.f12.f64 = double(temp.f32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// fadds f10,f13,f12
	ctx.f10.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// lfs f9,68(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 68);
	ctx.f9.f64 = double(temp.f32);
	// lfs f6,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,92(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 92);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f7,f10,f9
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f9.f64));
	// fmuls f6,f10,f6
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f6.f64));
	// fmuls f5,f10,f5
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f5.f64));
	// beq cr6,0x82cd3e4c
	if (cr6.eq) goto loc_82CD3E4C;
	// lwz r9,376(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 376);
	// lwz r8,60(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 60);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x82cd3e4c
	if (cr6.eq) goto loc_82CD3E4C;
	// lfs f13,372(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 372);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r11,348
	ctx.r9.s64 = r11.s64 + 348;
	// lfs f12,180(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 180);
	ctx.f12.f64 = double(temp.f32);
	// fmsubs f8,f13,f13,f8
	ctx.f8.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, -ctx.f8.f64)));
	// fmuls f10,f12,f13
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// lfs f2,360(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 360);
	ctx.f2.f64 = double(temp.f32);
	// lfs f3,368(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 368);
	ctx.f3.f64 = double(temp.f32);
	// fmr f20,f13
	f20.f64 = ctx.f13.f64;
	// lfs f9,188(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	ctx.f9.f64 = double(temp.f32);
	// fmr f30,f3
	f30.f64 = ctx.f3.f64;
	// lfs f29,172(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 172);
	f29.f64 = double(temp.f32);
	// fmuls f1,f3,f9
	ctx.f1.f64 = double(float(ctx.f3.f64 * ctx.f9.f64));
	// lfs f4,176(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 176);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f27,f29,f2
	f27.f64 = double(float(f29.f64 * ctx.f2.f64));
	// lfs f31,364(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 364);
	f31.f64 = double(temp.f32);
	// fmuls f17,f2,f9
	f17.f64 = double(float(ctx.f2.f64 * ctx.f9.f64));
	// lfs f28,168(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 168);
	f28.f64 = double(temp.f32);
	// fmuls f15,f4,f2
	f15.f64 = double(float(ctx.f4.f64 * ctx.f2.f64));
	// lfs f26,164(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 164);
	f26.f64 = double(temp.f32);
	// fmuls f21,f28,f31
	f21.f64 = double(float(f28.f64 * f31.f64));
	// fmuls f25,f28,f3
	f25.f64 = double(float(f28.f64 * ctx.f3.f64));
	// lfs f19,184(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 184);
	f19.f64 = double(temp.f32);
	// fmuls f24,f26,f31
	f24.f64 = double(float(f26.f64 * f31.f64));
	// lfs f18,348(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 348);
	f18.f64 = double(temp.f32);
	// fmadds f10,f3,f4,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f3.f64, ctx.f4.f64, ctx.f10.f64)));
	// lfs f16,352(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 352);
	f16.f64 = double(temp.f32);
	// fmr f23,f31
	f23.f64 = f31.f64;
	// lfs f14,356(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 356);
	f14.f64 = double(temp.f32);
	// fmr f22,f2
	f22.f64 = ctx.f2.f64;
	// addi r8,r31,164
	ctx.r8.s64 = r31.s64 + 164;
	// fmadds f1,f12,f2,f1
	ctx.f1.f64 = double(float(std::fma(ctx.f12.f64, ctx.f2.f64, ctx.f1.f64)));
	// addi r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 + 12;
	// fmsubs f27,f26,f3,f27
	f27.f64 = double(float(std::fma(f26.f64, ctx.f3.f64, -f27.f64)));
	// li r11,9
	r11.s64 = 9;
	// fmadds f17,f4,f13,f17
	f17.f64 = double(float(std::fma(ctx.f4.f64, ctx.f13.f64, f17.f64)));
	// fmadds f21,f26,f2,f21
	f21.f64 = double(float(std::fma(f26.f64, ctx.f2.f64, f21.f64)));
	// fmsubs f25,f29,f31,f25
	f25.f64 = double(float(std::fma(f29.f64, f31.f64, -f25.f64)));
	// fmsubs f24,f28,f2,f24
	f24.f64 = double(float(std::fma(f28.f64, ctx.f2.f64, -f24.f64)));
	// fmadds f10,f9,f31,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f9.f64, f31.f64, ctx.f10.f64)));
	// fmuls f28,f28,f8
	f28.f64 = double(float(f28.f64 * ctx.f8.f64));
	// fmuls f26,f26,f8
	f26.f64 = double(float(f26.f64 * ctx.f8.f64));
	// fmadds f1,f13,f19,f1
	ctx.f1.f64 = double(float(std::fma(ctx.f13.f64, f19.f64, ctx.f1.f64)));
	// fmuls f27,f27,f13
	f27.f64 = double(float(f27.f64 * ctx.f13.f64));
	// fmuls f8,f29,f8
	ctx.f8.f64 = double(float(f29.f64 * ctx.f8.f64));
	// fmsubs f9,f13,f9,f15
	ctx.f9.f64 = double(float(std::fma(ctx.f13.f64, ctx.f9.f64, -f15.f64)));
	// fmadds f29,f29,f3,f21
	f29.f64 = double(float(std::fma(f29.f64, ctx.f3.f64, f21.f64)));
	// fmuls f25,f25,f13
	f25.f64 = double(float(f25.f64 * ctx.f13.f64));
	// fmuls f24,f24,f13
	f24.f64 = double(float(f24.f64 * ctx.f13.f64));
	// fnmsubs f10,f2,f19,f10
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f2.f64, f19.f64, ctx.f10.f64)));
	// fnmsubs f4,f4,f31,f1
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f4.f64, f31.f64, ctx.f1.f64)));
	// fadds f13,f28,f27
	ctx.f13.f64 = double(float(f28.f64 + f27.f64));
	// fmadds f1,f19,f31,f17
	ctx.f1.f64 = double(float(std::fma(f19.f64, f31.f64, f17.f64)));
	// fnmsubs f9,f12,f23,f9
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, f23.f64, ctx.f9.f64)));
	// fmuls f2,f29,f2
	ctx.f2.f64 = double(float(f29.f64 * ctx.f2.f64));
	// fadds f28,f26,f25
	f28.f64 = double(float(f26.f64 + f25.f64));
	// fmuls f31,f31,f29
	f31.f64 = double(float(f31.f64 * f29.f64));
	// fmuls f27,f10,f10
	f27.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmuls f30,f30,f29
	f30.f64 = double(float(f30.f64 * f29.f64));
	// fadds f8,f8,f24
	ctx.f8.f64 = double(float(ctx.f8.f64 + f24.f64));
	// fmuls f29,f4,f4
	f29.f64 = double(float(ctx.f4.f64 * ctx.f4.f64));
	// fnmsubs f1,f12,f3,f1
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, ctx.f3.f64, ctx.f1.f64)));
	// fnmsubs f3,f3,f19,f9
	ctx.f3.f64 = double(float(rex::ppc::fnmsub(ctx.f3.f64, f19.f64, ctx.f9.f64)));
	// fadds f12,f28,f2
	ctx.f12.f64 = double(float(f28.f64 + ctx.f2.f64));
	// fadds f2,f13,f31
	ctx.f2.f64 = double(float(ctx.f13.f64 + f31.f64));
	// fmuls f27,f27,f0
	f27.f64 = double(float(f27.f64 * f0.f64));
	// fadds f13,f8,f30
	ctx.f13.f64 = double(float(ctx.f8.f64 + f30.f64));
	// fmuls f8,f29,f0
	ctx.f8.f64 = double(float(f29.f64 * f0.f64));
	// fmuls f9,f10,f1
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f1.f64));
	// fmuls f29,f3,f4
	f29.f64 = double(float(ctx.f3.f64 * ctx.f4.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f2,f2,f0
	ctx.f2.f64 = double(float(ctx.f2.f64 * f0.f64));
	// fsubs f31,f11,f27
	f31.f64 = double(float(ctx.f11.f64 - f27.f64));
	// fmuls f30,f13,f0
	f30.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmuls f28,f9,f0
	f28.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fadds f9,f18,f12
	ctx.f9.f64 = double(float(f18.f64 + ctx.f12.f64));
	// fsubs f13,f31,f8
	ctx.f13.f64 = double(float(f31.f64 - ctx.f8.f64));
	// stfs f13,144(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fadds f13,f16,f2
	ctx.f13.f64 = double(float(f16.f64 + ctx.f2.f64));
	// fadds f12,f14,f30
	ctx.f12.f64 = double(float(f14.f64 + f30.f64));
	// fmuls f2,f4,f1
	ctx.f2.f64 = double(float(ctx.f4.f64 * ctx.f1.f64));
	// fmuls f31,f3,f10
	f31.f64 = double(float(ctx.f3.f64 * ctx.f10.f64));
	// fmuls f10,f4,f10
	ctx.f10.f64 = double(float(ctx.f4.f64 * ctx.f10.f64));
	// addi r9,r1,140
	ctx.r9.s64 = ctx.r1.s64 + 140;
	// fmuls f4,f3,f1
	ctx.f4.f64 = double(float(ctx.f3.f64 * ctx.f1.f64));
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// fmuls f30,f1,f1
	f30.f64 = double(float(ctx.f1.f64 * ctx.f1.f64));
	// fmuls f3,f29,f0
	ctx.f3.f64 = double(float(f29.f64 * f0.f64));
	// mtctr r11
	ctr.u64 = r11.u64;
	// fmuls f1,f31,f0
	ctx.f1.f64 = double(float(f31.f64 * f0.f64));
	// fmuls f2,f2,f0
	ctx.f2.f64 = double(float(ctx.f2.f64 * f0.f64));
	// fmuls f10,f10,f0
	ctx.f10.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f4,f4,f0
	ctx.f4.f64 = double(float(ctx.f4.f64 * f0.f64));
	// fnmsubs f31,f30,f0,f11
	f31.f64 = double(float(rex::ppc::fnmsub(f30.f64, f0.f64, ctx.f11.f64)));
	// fsubs f0,f28,f3
	f0.f64 = double(float(f28.f64 - ctx.f3.f64));
	// stfs f0,148(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fadds f3,f3,f28
	ctx.f3.f64 = double(float(ctx.f3.f64 + f28.f64));
	// stfs f3,156(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// fadds f0,f1,f2
	f0.f64 = double(float(ctx.f1.f64 + ctx.f2.f64));
	// stfs f0,152(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// fsubs f3,f2,f1
	ctx.f3.f64 = double(float(ctx.f2.f64 - ctx.f1.f64));
	// stfs f3,168(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// fsubs f2,f10,f4
	ctx.f2.f64 = double(float(ctx.f10.f64 - ctx.f4.f64));
	// stfs f2,164(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// fsubs f8,f31,f8
	ctx.f8.f64 = double(float(f31.f64 - ctx.f8.f64));
	// stfs f8,160(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fadds f1,f4,f10
	ctx.f1.f64 = double(float(ctx.f4.f64 + ctx.f10.f64));
	// stfs f1,172(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// fsubs f0,f31,f27
	f0.f64 = double(float(f31.f64 - f27.f64));
	// stfs f0,176(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
loc_82CD3E28:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82cd3e28
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD3E28;
	// stfs f9,36(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r10.u32 + 36, temp.u32);
	// stfs f13,40(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 40, temp.u32);
	// stfs f12,44(r10)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 44, temp.u32);
	// lwz r11,308(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 308);
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// stw r10,60(r31)
	REX_STORE_U32(r31.u32 + 60, ctx.r10.u32);
loc_82CD3E4C:
	// lfs f0,0(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f7
	ctx.f12.f64 = double(float(f0.f64 - ctx.f7.f64));
	// lfs f10,8(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f0,f13,f6
	f0.f64 = double(float(ctx.f13.f64 - ctx.f6.f64));
	// fsubs f13,f10,f5
	ctx.f13.f64 = double(float(ctx.f10.f64 - ctx.f5.f64));
loc_82CD3E64:
	// lfs f9,100(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f9.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fsubs f0,f0,f9
	f0.f64 = double(float(f0.f64 - ctx.f9.f64));
	// lfs f8,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f13,f13,f8
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f8.f64));
	// lfs f10,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f12,f12,f10
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// lfs f31,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// fmuls f7,f0,f0
	ctx.f7.f64 = double(float(f0.f64 * f0.f64));
	// fmadds f6,f13,f13,f7
	ctx.f6.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, ctx.f7.f64)));
	// fmadds f5,f12,f12,f6
	ctx.f5.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f6.f64)));
	// fsqrts f1,f5
	ctx.f1.f64 = double(float(sqrt(ctx.f5.f64)));
	// fcmpu cr6,f1,f31
	cr6.compare(ctx.f1.f64, f31.f64);
	// beq cr6,0x82cd3eac
	if (cr6.eq) goto loc_82CD3EAC;
	// fdivs f11,f11,f1
	ctx.f11.f64 = double(float(ctx.f11.f64 / ctx.f1.f64));
	// fmuls f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// fmuls f0,f0,f11
	f0.f64 = double(float(f0.f64 * ctx.f11.f64));
	// fmuls f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
loc_82CD3EAC:
	// stfs f10,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// stfs f9,100(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stfs f8,104(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// addi r7,r1,144
	ctx.r7.s64 = ctx.r1.s64 + 144;
	// stfs f12,108(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// li r6,4
	ctx.r6.s64 = 4;
	// stfs f0,112(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// lwz r10,148(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 148);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82cd3f18
	if (cr6.eq) goto loc_82CD3F18;
	// addi r8,r1,160
	ctx.r8.s64 = ctx.r1.s64 + 160;
	// lhz r10,342(r30)
	ctx.r10.u64 = REX_LOAD_U16(r30.u32 + 342);
	// addi r7,r1,148
	ctx.r7.s64 = ctx.r1.s64 + 148;
	// lhz r9,342(r31)
	ctx.r9.u64 = REX_LOAD_U16(r31.u32 + 342);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82c3a928
	sub_82C3A928(ctx, base);
loc_82CD3F18:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x82a95b5c
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82DAD110) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lis r9,-31966
	ctx.r9.s64 = -2094923776;
	// addi r10,r11,-248
	ctx.r10.s64 = r11.s64 + -248;
	// addi r8,r10,40
	ctx.r8.s64 = ctx.r10.s64 + 40;
	// addi r11,r10,40
	r11.s64 = ctx.r10.s64 + 40;
	// lwz r9,23756(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 23756);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bge cr6,0x82dad148
	if (!cr6.lt) goto loc_82DAD148;
loc_82DAD130:
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpw cr6,r3,r8
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r8.s32, xer);
	// beq cr6,0x82dad150
	if (cr6.eq) goto loc_82DAD150;
	// addi r11,r11,36
	r11.s64 = r11.s64 + 36;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x82dad130
	if (cr6.lt) goto loc_82DAD130;
loc_82DAD148:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// blr 
	return;
loc_82DAD150:
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82DB1D80) {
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
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// subf r10,r4,r3
	ctx.r10.u64 = ctx.r3.u64 - ctx.r4.u64;
	// subf r11,r6,r5
	r11.u64 = ctx.r5.u64 - ctx.r6.u64;
loc_82DB1D94:
	// addi r9,r1,-12
	ctx.r9.s64 = ctx.r1.s64 + -12;
	// lfsux f0,r11,r6
	ctx.fpscr.disableFlushMode();
	ea = r11.u32 + ctx.r6.u32;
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
	// sthux r9,r10,r4
	ea = ctx.r10.u32 + ctx.r4.u32;
	REX_STORE_U16(ea, ctx.r9.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82db1d94
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DB1D94;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82DC4868) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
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
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82dc48a8
	if (cr6.eq) goto loc_82DC48A8;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// bl 0x82dbd408
	sub_82DBD408(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
loc_82DC48A8:
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82dc48c4
	if (cr6.eq) goto loc_82DC48C4;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82dbe118
	sub_82DBE118(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
loc_82DC48C4:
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
	// mulli r9,r9,6
	ctx.r9.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(6));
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
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r27,r10,r6
	r27.u64 = ctx.r10.u64 + ctx.r6.u64;
	// add r25,r9,r5
	r25.u64 = ctx.r9.u64 + ctx.r5.u64;
	// bne 0x82dc4930
	if (!cr0.eq) goto loc_82DC4930;
	// li r29,0
	r29.s64 = 0;
	// li r30,1
	r30.s64 = 1;
	// b 0x82dc4938
	goto loc_82DC4938;
loc_82DC4930:
	// addi r29,r11,-1
	r29.s64 = r11.s64 + -1;
	// li r30,-1
	r30.s64 = -1;
loc_82DC4938:
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82dc4950
	if (cr6.eq) goto loc_82DC4950;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fb1860
	sub_82FB1860(ctx, base);
loc_82DC4950:
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// li r26,0
	r26.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82dc4c1c
	if (!cr6.gt) goto loc_82DC4C1C;
	// rlwinm r10,r29,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 4) & 0xFFFFFFF0;
	// add r9,r30,r29
	ctx.r9.u64 = r30.u64 + r29.u64;
	// add r11,r10,r28
	r11.u64 = ctx.r10.u64 + r28.u64;
	// subf r7,r30,r29
	ctx.r7.u64 = r29.u64 - r30.u64;
	// addi r3,r11,8
	ctx.r3.s64 = r11.s64 + 8;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// rlwinm r8,r9,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r9,r7,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 4) & 0xFFFFFFF0;
	// lis r7,-32243
	ctx.r7.s64 = -2113077248;
	// lis r6,-32243
	ctx.r6.s64 = -2113077248;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// lfd f10,7144(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f10.u64 = REX_LOAD_U64(r11.u32 + 7144);
	// lis r4,-32243
	ctx.r4.s64 = -2113077248;
	// lis r24,-32243
	r24.s64 = -2113077248;
	// lis r11,0
	r11.s64 = 0;
	// lfs f11,-28664(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -28664);
	ctx.f11.f64 = double(temp.f32);
	// mulli r28,r30,6
	r28.s64 = static_cast<int64_t>(r30.u64 * static_cast<uint64_t>(6));
	// lfs f12,7140(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 7140);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,-26676(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + -26676);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,7180(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 7180);
	f0.f64 = double(temp.f32);
	// lfs f6,7176(r24)
	temp.u32 = REX_LOAD_U32(r24.u32 + 7176);
	ctx.f6.f64 = double(temp.f32);
	// rlwinm r30,r30,4,0,27
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 4) & 0xFFFFFFF0;
	// ori r29,r11,65535
	r29.u64 = r11.u64 | 65535;
loc_82DC49BC:
	// lfs f9,-8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + -8);
	ctx.f9.f64 = double(temp.f32);
	// rlwinm r11,r26,2,28,29
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0xC;
	// lfs f8,-4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + -4);
	ctx.f8.f64 = double(temp.f32);
	// fadds f9,f9,f31
	ctx.f9.f64 = double(float(ctx.f9.f64 + f31.f64));
	// lfs f7,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fadds f8,f8,f30
	ctx.f8.f64 = double(float(ctx.f8.f64 + f30.f64));
	// fadds f7,f7,f29
	ctx.f7.f64 = double(float(ctx.f7.f64 + f29.f64));
	// lwz r7,92(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 92);
	// lfsx f5,r11,r25
	temp.u32 = REX_LOAD_U32(r11.u32 + r25.u32);
	ctx.f5.f64 = double(temp.f32);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// fmuls f9,f9,f6
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f6.f64));
	// fmuls f8,f8,f6
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f6.f64));
	// fmuls f7,f7,f6
	ctx.f7.f64 = double(float(ctx.f7.f64 * ctx.f6.f64));
	// fadds f4,f9,f5
	ctx.f4.f64 = double(float(ctx.f9.f64 + ctx.f5.f64));
	// fadds f3,f8,f5
	ctx.f3.f64 = double(float(ctx.f8.f64 + ctx.f5.f64));
	// fadds f5,f7,f5
	ctx.f5.f64 = double(float(ctx.f7.f64 + ctx.f5.f64));
	// fctiwz f4,f4
	ctx.f4.s64 = rex::ppc::fctiwz(ctx.f4.f64);
	// stfd f4,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f4.u64);
	// fctiwz f4,f3
	ctx.f4.s64 = rex::ppc::fctiwz(ctx.f3.f64);
	// stfd f4,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.f4.u64);
	// fctiwz f5,f5
	ctx.f5.s64 = rex::ppc::fctiwz(ctx.f5.f64);
	// stfd f5,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.f5.u64);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r5,92(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// beq cr6,0x82dc4b68
	if (cr6.eq) goto loc_82DC4B68;
	// extsw r7,r5
	ctx.r7.s64 = ctx.r5.s32;
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// extsw r24,r4
	r24.s64 = ctx.r4.s32;
	// std r7,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, ctx.r7.u64);
	// lfd f5,104(r1)
	ctx.f5.u64 = REX_LOAD_U64(ctx.r1.u32 + 104);
	// std r24,112(r1)
	REX_STORE_U64(ctx.r1.u32 + 112, r24.u64);
	// lfd f4,112(r1)
	ctx.f4.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f4,f4
	ctx.f4.f64 = double(ctx.f4.s64);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// frsp f4,f4
	ctx.f4.f64 = double(float(ctx.f4.f64));
	// extsw r7,r6
	ctx.r7.s64 = ctx.r6.s32;
	// fcfid f5,f5
	ctx.f5.f64 = double(ctx.f5.s64);
	// lfs f2,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f2.f64 = double(temp.f32);
	// std r7,120(r1)
	REX_STORE_U64(ctx.r1.u32 + 120, ctx.r7.u64);
	// lfd f3,120(r1)
	ctx.f3.u64 = REX_LOAD_U64(ctx.r1.u32 + 120);
	// addi r7,r11,16
	ctx.r7.s64 = r11.s64 + 16;
	// fsubs f9,f9,f4
	ctx.f9.f64 = double(float(ctx.f9.f64 - ctx.f4.f64));
	// frsp f5,f5
	ctx.f5.f64 = double(float(ctx.f5.f64));
	// fmuls f9,f9,f0
	ctx.f9.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fsubs f8,f8,f5
	ctx.f8.f64 = double(float(ctx.f8.f64 - ctx.f5.f64));
	// fmadds f5,f9,f13,f2
	ctx.f5.f64 = double(float(std::fma(ctx.f9.f64, ctx.f13.f64, ctx.f2.f64)));
	// stfs f5,16(r11)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r11.u32 + 16, temp.u32);
	// fmuls f8,f8,f0
	ctx.f8.f64 = double(float(ctx.f8.f64 * f0.f64));
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// addi r7,r11,16
	ctx.r7.s64 = r11.s64 + 16;
	// lfs f5,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f5,f9,f12,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f9.f64, ctx.f12.f64, ctx.f5.f64)));
	// stfs f5,16(r11)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r11.u32 + 16, temp.u32);
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// fcfid f5,f3
	ctx.f5.f64 = double(ctx.f3.s64);
	// lfs f4,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f4,f9,f11,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f9.f64, ctx.f11.f64, ctx.f4.f64)));
	// stfs f4,16(r11)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r11.u32 + 16, temp.u32);
	// addi r7,r11,16
	ctx.r7.s64 = r11.s64 + 16;
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// frsp f5,f5
	ctx.f5.f64 = double(float(ctx.f5.f64));
	// lfs f4,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f4,f8,f13,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f8.f64, ctx.f13.f64, ctx.f4.f64)));
	// stfs f4,20(r11)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
	// addi r7,r11,20
	ctx.r7.s64 = r11.s64 + 20;
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// fsubs f7,f7,f5
	ctx.f7.f64 = double(float(ctx.f7.f64 - ctx.f5.f64));
	// lfs f5,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f5,f8,f12,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f8.f64, ctx.f12.f64, ctx.f5.f64)));
	// stfs f5,20(r11)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
	// addi r7,r11,20
	ctx.r7.s64 = r11.s64 + 20;
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// lfs f5,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f7,f7,f0
	ctx.f7.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fmadds f5,f8,f11,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f8.f64, ctx.f11.f64, ctx.f5.f64)));
	// stfs f5,20(r11)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
	// addi r7,r11,20
	ctx.r7.s64 = r11.s64 + 20;
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// fmul f9,f9,f10
	ctx.f9.f64 = ctx.f9.f64 * ctx.f10.f64;
	// fmul f8,f8,f10
	ctx.f8.f64 = ctx.f8.f64 * ctx.f10.f64;
	// lfs f5,24(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 24);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f5,f7,f13,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f7.f64, ctx.f13.f64, ctx.f5.f64)));
	// stfs f5,24(r11)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r11.u32 + 24, temp.u32);
	// addi r7,r11,24
	ctx.r7.s64 = r11.s64 + 24;
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// frsp f31,f9
	f31.f64 = double(float(ctx.f9.f64));
	// lfs f9,24(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 24);
	ctx.f9.f64 = double(temp.f32);
	// frsp f30,f8
	f30.f64 = double(float(ctx.f8.f64));
	// fmadds f9,f7,f12,f9
	ctx.f9.f64 = double(float(std::fma(ctx.f7.f64, ctx.f12.f64, ctx.f9.f64)));
	// stfs f9,24(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 24, temp.u32);
	// fmul f8,f7,f10
	ctx.f8.f64 = ctx.f7.f64 * ctx.f10.f64;
	// addi r7,r11,24
	ctx.r7.s64 = r11.s64 + 24;
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// lfs f9,24(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 24);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f9,f7,f11,f9
	ctx.f9.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f9.f64)));
	// stfs f9,24(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 24, temp.u32);
	// addi r7,r11,24
	ctx.r7.s64 = r11.s64 + 24;
	// frsp f29,f8
	f29.f64 = double(float(ctx.f8.f64));
loc_82DC4B68:
	// cmpw cr6,r4,r29
	cr6.compare<int32_t>(ctx.r4.s32, r29.s32, xer);
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// blt cr6,0x82dc4b78
	if (cr6.lt) goto loc_82DC4B78;
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82DC4B78:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82dc4b90
	if (!cr6.gt) goto loc_82DC4B90;
	// cmpw cr6,r4,r29
	cr6.compare<int32_t>(ctx.r4.s32, r29.s32, xer);
	// blt cr6,0x82dc4b94
	if (cr6.lt) goto loc_82DC4B94;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// b 0x82dc4b94
	goto loc_82DC4B94;
loc_82DC4B90:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82DC4B94:
	// cmpw cr6,r5,r29
	cr6.compare<int32_t>(ctx.r5.s32, r29.s32, xer);
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
	// blt cr6,0x82dc4ba4
	if (cr6.lt) goto loc_82DC4BA4;
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82DC4BA4:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82dc4bbc
	if (!cr6.gt) goto loc_82DC4BBC;
	// cmpw cr6,r5,r29
	cr6.compare<int32_t>(ctx.r5.s32, r29.s32, xer);
	// blt cr6,0x82dc4bc0
	if (cr6.lt) goto loc_82DC4BC0;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// b 0x82dc4bc0
	goto loc_82DC4BC0;
loc_82DC4BBC:
	// li r5,0
	ctx.r5.s64 = 0;
loc_82DC4BC0:
	// cmpw cr6,r6,r29
	cr6.compare<int32_t>(ctx.r6.s32, r29.s32, xer);
	// mr r11,r6
	r11.u64 = ctx.r6.u64;
	// blt cr6,0x82dc4bd0
	if (cr6.lt) goto loc_82DC4BD0;
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82DC4BD0:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82dc4be8
	if (!cr6.gt) goto loc_82DC4BE8;
	// cmpw cr6,r6,r29
	cr6.compare<int32_t>(ctx.r6.s32, r29.s32, xer);
	// blt cr6,0x82dc4bec
	if (cr6.lt) goto loc_82DC4BEC;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// b 0x82dc4bec
	goto loc_82DC4BEC;
loc_82DC4BE8:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82DC4BEC:
	// sth r5,2(r27)
	REX_STORE_U16(r27.u32 + 2, ctx.r5.u16);
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// sth r6,0(r27)
	REX_STORE_U16(r27.u32 + 0, ctx.r6.u16);
	// add r10,r30,r10
	ctx.r10.u64 = r30.u64 + ctx.r10.u64;
	// sth r4,4(r27)
	REX_STORE_U16(r27.u32 + 4, ctx.r4.u16);
	// add r27,r28,r27
	r27.u64 = r28.u64 + r27.u64;
	// add r3,r30,r3
	ctx.r3.u64 = r30.u64 + ctx.r3.u64;
	// add r9,r30,r9
	ctx.r9.u64 = r30.u64 + ctx.r9.u64;
	// add r8,r30,r8
	ctx.r8.u64 = r30.u64 + ctx.r8.u64;
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(r26.u32, r11.u32, xer);
	// blt cr6,0x82dc49bc
	if (cr6.lt) goto loc_82DC49BC;
loc_82DC4C1C:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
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

DEFINE_REX_FUNC(sub_82DD1090) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82dd1010
	sub_82DD1010(ctx, base);
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r31
	r31.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
	// b 0x82dd10d8
	goto loc_82DD10D8;
loc_82DD10C0:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x831df2e8
	sub_831DF2E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82dd10fc
	if (cr0.eq) goto loc_82DD10FC;
	// lwz r31,32(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 32);
loc_82DD10D8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82dd10c0
	if (!cr6.eq) goto loc_82DD10C0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DD10E4:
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
loc_82DD10FC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x82dd10e4
	goto loc_82DD10E4;
}

DEFINE_REX_FUNC(sub_82DF94A0) {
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r31,16(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 16);
	// bne cr6,0x82df94dc
	if (!cr6.eq) goto loc_82DF94DC;
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(r31.u32, 1, xer);
	// bge cr6,0x82df94e0
	if (!cr6.lt) goto loc_82DF94E0;
loc_82DF94DC:
	// li r31,1
	r31.s64 = 1;
loc_82DF94E0:
	// cmplwi cr6,r9,4
	cr6.compare<uint32_t>(ctx.r9.u32, 4, xer);
	// blt cr6,0x82df95f4
	if (cr6.lt) goto loc_82DF95F4;
	// beq cr6,0x82df9558
	if (cr6.eq) goto loc_82DF9558;
	// cmplwi cr6,r9,6
	cr6.compare<uint32_t>(ctx.r9.u32, 6, xer);
	// blt cr6,0x82df9500
	if (cr6.lt) goto loc_82DF9500;
loc_82DF94F4:
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
	// b 0x82df9730
	goto loc_82DF9730;
loc_82DF9500:
	// addi r28,r11,24
	r28.s64 = r11.s64 + 24;
	// lwz r26,20(r11)
	r26.u64 = REX_LOAD_U32(r11.u32 + 20);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// stw r28,0(r25)
	REX_STORE_U32(r25.u32 + 0, r28.u32);
	// beq cr6,0x82df9730
	if (cr6.eq) goto loc_82DF9730;
loc_82DF9514:
	// stw r28,0(r25)
	REX_STORE_U32(r25.u32 + 0, r28.u32);
	// li r27,0
	r27.s64 = 0;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82df954c
	if (cr6.eq) goto loc_82DF954C;
loc_82DF9524:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82df94a0
	sub_82DF94A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82df9730
	if (cr0.lt) goto loc_82DF9730;
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// cmplw cr6,r27,r26
	cr6.compare<uint32_t>(r27.u32, r26.u32, xer);
	// blt cr6,0x82df9524
	if (cr6.lt) goto loc_82DF9524;
loc_82DF954C:
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x82df9514
	if (!cr0.eq) goto loc_82DF9514;
	// b 0x82df9730
	goto loc_82DF9730;
loc_82DF9558:
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bne cr6,0x82df95a8
	if (!cr6.eq) goto loc_82DF95A8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82df95e8
	if (cr6.eq) goto loc_82DF95E8;
loc_82DF9568:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82df95e8
	if (cr6.eq) goto loc_82DF95E8;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
	// bne 0x82df9568
	if (!cr0.eq) goto loc_82DF9568;
	// b 0x82df95e8
	goto loc_82DF95E8;
loc_82DF95A8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82df95e8
	if (cr6.eq) goto loc_82DF95E8;
loc_82DF95B0:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82df95e8
	if (cr6.eq) goto loc_82DF95E8;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
	// bne 0x82df95b0
	if (!cr0.eq) goto loc_82DF95B0;
loc_82DF95E8:
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// addi r11,r11,20
	r11.s64 = r11.s64 + 20;
	// b 0x82df972c
	goto loc_82DF972C;
loc_82DF95F4:
	// lwz r9,0(r25)
	ctx.r9.u64 = REX_LOAD_U32(r25.u32 + 0);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// lwz r9,20(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 20);
	// mullw r11,r9,r11
	r11.s64 = int64_t(ctx.r9.s32) * int64_t(r11.s32);
	// mullw r11,r11,r31
	r11.s64 = int64_t(r11.s32) * int64_t(r31.s32);
	// beq cr6,0x82df96c4
	if (cr6.eq) goto loc_82DF96C4;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x82df9670
	if (cr6.eq) goto loc_82DF9670;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x82df94f4
	if (!cr6.eq) goto loc_82DF94F4;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82df9714
	if (cr6.eq) goto loc_82DF9714;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82DF9630:
	// lwz r8,0(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82df9714
	if (cr6.eq) goto loc_82DF9714;
	// lwz r8,8(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// lfd f0,24(r8)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r8.u32 + 24);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// stfsx f0,r10,r7
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + ctx.r7.u32, temp.u32);
	// lwz r8,0(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 0);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwz r8,12(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 12);
	// stw r8,0(r29)
	REX_STORE_U32(r29.u32 + 0, ctx.r8.u32);
	// blt cr6,0x82df9630
	if (cr6.lt) goto loc_82DF9630;
	// b 0x82df9714
	goto loc_82DF9714;
loc_82DF9670:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82df9714
	if (cr6.eq) goto loc_82DF9714;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82DF9680:
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82df9714
	if (cr6.eq) goto loc_82DF9714;
	// lwz r9,8(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// lwz r7,16(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// lwz r9,24(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// cmpwi cr6,r7,2
	cr6.compare<int32_t>(ctx.r7.s32, 2, xer);
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, r11.u32, xer);
	// stwx r9,r10,r7
	REX_STORE_U32(ctx.r10.u32 + ctx.r7.u32, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r9,12(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// stw r9,0(r29)
	REX_STORE_U32(r29.u32 + 0, ctx.r9.u32);
	// blt cr6,0x82df9680
	if (cr6.lt) goto loc_82DF9680;
	// b 0x82df9714
	goto loc_82DF9714;
loc_82DF96C4:
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82df9714
	if (cr6.eq) goto loc_82DF9714;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82DF96D4:
	// lwz r8,0(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82df9714
	if (cr6.eq) goto loc_82DF9714;
	// lwz r8,8(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// lwz r8,24(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 24);
	// addic r6,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r6.s64 = ctx.r8.s64 + -1;
	// subfe r8,r6,r8
	temp.u8 = (~ctx.r6.u32 + ctx.r8.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r6.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// stwx r8,r10,r7
	REX_STORE_U32(ctx.r10.u32 + ctx.r7.u32, ctx.r8.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwz r8,0(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r8,12(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 12);
	// stw r8,0(r29)
	REX_STORE_U32(r29.u32 + 0, ctx.r8.u32);
	// blt cr6,0x82df96d4
	if (cr6.lt) goto loc_82DF96D4;
loc_82DF9714:
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// addi r11,r11,28
	r11.s64 = r11.s64 + 28;
loc_82DF972C:
	// stw r11,0(r25)
	REX_STORE_U32(r25.u32 + 0, r11.u32);
loc_82DF9730:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82E24D60) {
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
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// addi r11,r5,-1
	r11.s64 = ctx.r5.s64 + -1;
	// lwz r9,16(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// add r10,r5,r10
	ctx.r10.u64 = ctx.r5.u64 + ctx.r10.u64;
	// not r11,r11
	r11.u64 = ~r11.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & r11.u64;
	// add r30,r10,r4
	r30.u64 = ctx.r10.u64 + ctx.r4.u64;
	// cmplw cr6,r30,r9
	cr6.compare<uint32_t>(r30.u32, ctx.r9.u32, xer);
	// ble cr6,0x82e24de8
	if (!cr6.gt) goto loc_82E24DE8;
	// addi r10,r5,3
	ctx.r10.s64 = ctx.r5.s64 + 3;
	// lwz r29,20(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// and r11,r10,r11
	r11.u64 = ctx.r10.u64 & r11.u64;
	// add r30,r11,r4
	r30.u64 = r11.u64 + ctx.r4.u64;
	// b 0x82e24db4
	goto loc_82E24DB4;
loc_82E24DB0:
	// rlwinm r29,r29,1,0,30
	r29.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 1) & 0xFFFFFFFE;
loc_82E24DB4:
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// bgt cr6,0x82e24db0
	if (cr6.gt) goto loc_82E24DB0;
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e24e1c
	if (cr0.eq) goto loc_82E24E1C;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r29,16(r31)
	REX_STORE_U32(r31.u32 + 16, r29.u32);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r3,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// b 0x82e24df8
	goto loc_82E24DF8;
loc_82E24DE8:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// ble cr6,0x82e24e0c
	if (!cr6.gt) goto loc_82E24E0C;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
loc_82E24DF8:
	// add r10,r11,r30
	ctx.r10.u64 = r11.u64 + r30.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// andc r11,r10,r11
	r11.u64 = ctx.r10.u64 & ~r11.u64;
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
loc_82E24E0C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// subf r11,r28,r11
	r11.u64 = r11.u64 - r28.u64;
	// add r3,r11,r30
	ctx.r3.u64 = r11.u64 + r30.u64;
loc_82E24E1C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82E2AF58) {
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
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r29,r4,-1
	r29.s64 = ctx.r4.s64 + -1;
loc_82E2AF74:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82e2afc0
	if (cr6.eq) goto loc_82E2AFC0;
	// lbzu r11,1(r29)
	ea = 1 + r29.u32;
	r11.u64 = REX_LOAD_U8(ea);
	r29.u32 = ea;
	// addi r30,r30,-1
	r30.s64 = r30.s64 + -1;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(r11.u32, 10, xer);
	// beq cr6,0x82e2afb0
	if (cr6.eq) goto loc_82E2AFB0;
	// lhz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 8);
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + r31.u64;
	// stb r11,16(r10)
	REX_STORE_U8(ctx.r10.u32 + 16, r11.u8);
	// lhz r11,8(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// sth r11,8(r31)
	REX_STORE_U16(r31.u32 + 8, r11.u16);
	// cmplwi cr6,r11,511
	cr6.compare<uint32_t>(r11.u32, 511, xer);
	// blt cr6,0x82e2afb8
	if (cr6.lt) goto loc_82E2AFB8;
loc_82E2AFB0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e2aee0
	sub_82E2AEE0(ctx, base);
loc_82E2AFB8:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x82e2af74
	if (!cr6.lt) goto loc_82E2AF74;
loc_82E2AFC0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82E345E0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// lwz r10,108(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 108);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// lwz r5,200(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 200);
	// li r7,1279
	ctx.r7.s64 = 1279;
	// lwz r6,112(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 112);
	// rlwinm r4,r10,0,10,8
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFBFFFFF;
	// li r11,16
	r11.s64 = 16;
	// rlwinm r4,r4,0,4,2
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFFEFFFFFFF;
	// rlwimi r6,r7,18,6,13
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 18) & 0x3FC0000) | (ctx.r6.u64 & 0xFFFFFFFFFC03FFFF);
	// stw r11,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, r11.u32);
	// stw r11,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, r11.u32);
	// li r9,32
	ctx.r9.s64 = 32;
	// stw r11,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, r11.u32);
	// li r3,256
	ctx.r3.s64 = 256;
	// stw r5,268(r8)
	REX_STORE_U32(ctx.r8.u32 + 268, ctx.r5.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r31,64
	r31.s64 = 64;
	// stw r3,56(r8)
	REX_STORE_U32(ctx.r8.u32 + 56, ctx.r3.u32);
	// li r5,255
	ctx.r5.s64 = 255;
	// stw r9,44(r8)
	REX_STORE_U32(ctx.r8.u32 + 44, ctx.r9.u32);
	// li r30,24
	r30.s64 = 24;
	// stw r10,48(r8)
	REX_STORE_U32(ctx.r8.u32 + 48, ctx.r10.u32);
	// li r29,4
	r29.s64 = 4;
	// stw r31,96(r8)
	REX_STORE_U32(ctx.r8.u32 + 96, r31.u32);
	// ori r4,r4,513
	ctx.r4.u64 = ctx.r4.u64 | 513;
	// stw r9,64(r8)
	REX_STORE_U32(ctx.r8.u32 + 64, ctx.r9.u32);
	// rlwimi r6,r7,18,2,4
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 18) & 0x38000000) | (ctx.r6.u64 & 0xFFFFFFFFC7FFFFFF);
	// stw r5,104(r8)
	REX_STORE_U32(ctx.r8.u32 + 104, ctx.r5.u32);
	// stw r10,100(r8)
	REX_STORE_U32(ctx.r8.u32 + 100, ctx.r10.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r30,88(r8)
	REX_STORE_U32(ctx.r8.u32 + 88, r30.u32);
	// stw r29,92(r8)
	REX_STORE_U32(ctx.r8.u32 + 92, r29.u32);
	// stw r4,108(r8)
	REX_STORE_U32(ctx.r8.u32 + 108, ctx.r4.u32);
	// stw r6,112(r8)
	REX_STORE_U32(ctx.r8.u32 + 112, ctx.r6.u32);
	// stw r11,68(r8)
	REX_STORE_U32(ctx.r8.u32 + 68, r11.u32);
	// stw r9,468(r8)
	REX_STORE_U32(ctx.r8.u32 + 468, ctx.r9.u32);
	// stw r10,344(r8)
	REX_STORE_U32(ctx.r8.u32 + 344, ctx.r10.u32);
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82E3A968) {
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
	// lis r11,-32240
	r11.s64 = -2112880640;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// addi r4,r11,-14692
	ctx.r4.s64 = r11.s64 + -14692;
	// bl 0x82e359c8
	sub_82E359C8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82E3E8A0) {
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
	// lwz r11,260(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 260);
	// lis r10,8
	ctx.r10.s64 = 524288;
	// lwz r9,20(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rlwinm r8,r8,2,10,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0x3FFFFC;
	// lwzx r11,r8,r11
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + r11.u32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r9
	r31.u64 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	// lwz r11,60(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 60);
	// rlwinm r9,r11,0,11,15
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1F0000;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e3e91c
	if (!cr6.eq) goto loc_82E3E91C;
	// rlwinm r11,r11,0,13,11
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFF7FFFF;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// stw r11,60(r31)
	REX_STORE_U32(r31.u32 + 60, r11.u32);
	// addi r5,r10,-12788
	ctx.r5.s64 = ctx.r10.s64 + -12788;
	// bl 0x82e3e3e0
	sub_82E3E3E0(ctx, base);
	// lwz r11,60(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 60);
	// oris r11,r11,8
	r11.u64 = r11.u64 | 524288;
	// stw r11,60(r31)
	REX_STORE_U32(r31.u32 + 60, r11.u32);
	// b 0x82e3e928
	goto loc_82E3E928;
loc_82E3E91C:
	// lis r11,-32240
	r11.s64 = -2112880640;
	// addi r5,r11,-12800
	ctx.r5.s64 = r11.s64 + -12800;
	// bl 0x82e3e3e0
	sub_82E3E3E0(ctx, base);
loc_82E3E928:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e549e0
	sub_82E549E0(ctx, base);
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

DEFINE_REX_FUNC(sub_82E4E010) {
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
	// lwz r10,260(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 260);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82e4e080
	if (!cr6.gt) goto loc_82E4E080;
	// lwz r8,20(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r7,16(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r11,8(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
loc_82E4E044:
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r6,r8
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r8.u32);
	// lwz r6,4(r6)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r6,r7
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// lwz r6,4(r6)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// rlwinm. r6,r6,0,22,22
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x200;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne 0x82e4e0cc
	if (!cr0.eq) goto loc_82E4E0CC;
	// lwz r6,260(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 260);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r6,4(r6)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// cmplw cr6,r9,r6
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r6.u32, xer);
	// blt cr6,0x82e4e044
	if (cr6.lt) goto loc_82E4E044;
loc_82E4E080:
	// li r11,0
	r11.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,352(r31)
	REX_STORE_U32(r31.u32 + 352, r11.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// lis r7,16
	ctx.r7.s64 = 1048576;
	// lwz r6,8(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// li r5,0
	ctx.r5.s64 = 0;
	// lis r4,16
	ctx.r4.s64 = 1048576;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e4d920
	sub_82E4D920(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e4e0b8
	if (cr0.lt) goto loc_82E4E0B8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e41bd8
	sub_82E41BD8(ctx, base);
loc_82E4E0B8:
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
loc_82E4E0CC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82e4e0b8
	goto loc_82E4E0B8;
}

DEFINE_REX_FUNC(sub_82E56F38) {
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
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82e56f88
	if (!cr6.gt) goto loc_82E56F88;
	// li r29,0
	r29.s64 = 0;
loc_82E56F5C:
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r30,256(r31)
	REX_STORE_U32(r31.u32 + 256, r30.u32);
	// lwzx r11,r11,r29
	r11.u64 = REX_LOAD_U32(r11.u32 + r29.u32);
	// stw r11,260(r31)
	REX_STORE_U32(r31.u32 + 260, r11.u32);
	// bl 0x82e40970
	sub_82E40970(ctx, base);
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// blt cr6,0x82e56f5c
	if (cr6.lt) goto loc_82E56F5C;
loc_82E56F88:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// li r14,0
	r14.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82e57690
	if (!cr6.gt) goto loc_82E57690;
	// lis r11,-32768
	r11.s64 = -2147483648;
	// lis r29,24816
	r29.s64 = 1626341376;
	// lis r15,8304
	r15.s64 = 544210944;
	// lis r16,4336
	r16.s64 = 284164096;
	// lis r17,4176
	r17.s64 = 273678336;
	// ori r30,r11,16385
	r30.u64 = r11.u64 | 16385;
	// lis r18,8208
	r18.s64 = 537919488;
	// lis r19,24640
	r19.s64 = 1614807040;
	// lis r20,20528
	r20.s64 = 1345323008;
	// lis r21,24736
	r21.s64 = 1621098496;
	// lis r22,29504
	r22.s64 = 1933574144;
	// lis r23,28768
	r23.s64 = 1885339648;
	// lis r24,28688
	r24.s64 = 1880096768;
	// lis r25,28880
	r25.s64 = 1892679680;
	// lis r26,29680
	r26.s64 = 1945108480;
	// lis r27,29600
	r27.s64 = 1939865600;
	// lis r28,29776
	r28.s64 = 1951399936;
loc_82E56FDC:
	// stw r14,256(r31)
	REX_STORE_U32(r31.u32 + 256, r14.u32);
	// rlwinm r11,r14,2,0,29
	r11.u64 = __builtin_rotateleft64(r14.u32 | (r14.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// stw r11,260(r31)
	REX_STORE_U32(r31.u32 + 260, r11.u32);
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e57010
	if (cr6.eq) goto loc_82E57010;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmpwi cr6,r10,14
	cr6.compare<int32_t>(ctx.r10.s32, 14, xer);
	// bne cr6,0x82e57010
	if (!cr6.eq) goto loc_82E57010;
	// addi r11,r11,48
	r11.s64 = r11.s64 + 48;
	// stw r11,264(r31)
	REX_STORE_U32(r31.u32 + 264, r11.u32);
loc_82E57010:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e56498
	sub_82E56498(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e57694
	if (cr0.lt) goto loc_82E57694;
	// lwz r11,260(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 260);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r11,r11,0,0,11
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFF00000;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// bgt cr6,0x82e573b0
	if (cr6.gt) goto loc_82E573B0;
	// beq cr6,0x82e57398
	if (cr6.eq) goto loc_82E57398;
	// cmplw cr6,r11,r15
	cr6.compare<uint32_t>(r11.u32, r15.u32, xer);
	// bgt cr6,0x82e57234
	if (cr6.gt) goto loc_82E57234;
	// beq cr6,0x82e57228
	if (cr6.eq) goto loc_82E57228;
	// cmplw cr6,r11,r16
	cr6.compare<uint32_t>(r11.u32, r16.u32, xer);
	// bgt cr6,0x82e5715c
	if (cr6.gt) goto loc_82E5715C;
	// beq cr6,0x82e575e4
	if (cr6.eq) goto loc_82E575E4;
	// cmplw cr6,r11,r17
	cr6.compare<uint32_t>(r11.u32, r17.u32, xer);
	// bgt cr6,0x82e570dc
	if (cr6.gt) goto loc_82E570DC;
	// beq cr6,0x82e570d0
	if (cr6.eq) goto loc_82E570D0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e570c4
	if (cr6.eq) goto loc_82E570C4;
	// lis r10,4096
	ctx.r10.s64 = 268435456;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e570b8
	if (cr6.eq) goto loc_82E570B8;
	// lis r10,4112
	ctx.r10.s64 = 269484032;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e570ac
	if (cr6.eq) goto loc_82E570AC;
	// lis r10,4144
	ctx.r10.s64 = 271581184;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e570a0
	if (cr6.eq) goto loc_82E570A0;
	// lis r10,4160
	ctx.r10.s64 = 272629760;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e576fc
	if (!cr6.eq) goto loc_82E576FC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,136(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 136);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E570A0:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,132(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 132);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E570AC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,128(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 128);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E570B8:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,124(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 124);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E570C4:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E570D0:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,140(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 140);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E570DC:
	// lis r10,4192
	ctx.r10.s64 = 274726912;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57150
	if (cr6.eq) goto loc_82E57150;
	// lis r10,4208
	ctx.r10.s64 = 275775488;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57144
	if (cr6.eq) goto loc_82E57144;
	// lis r10,4304
	ctx.r10.s64 = 282066944;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57124
	if (cr6.eq) goto loc_82E57124;
	// lis r10,4320
	ctx.r10.s64 = 283115520;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e576fc
	if (!cr6.eq) goto loc_82E576FC;
	// lwz r11,112(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 112);
	// rlwinm. r11,r11,0,5,5
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e5713c
	if (cr0.eq) goto loc_82E5713C;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,228(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 228);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E57124:
	// lwz r11,112(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 112);
	// rlwinm. r11,r11,0,5,5
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e5713c
	if (cr0.eq) goto loc_82E5713C;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,224(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 224);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E5713C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x82e57678
	goto loc_82E57678;
loc_82E57144:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,152(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 152);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E57150:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,144(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 144);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E5715C:
	// cmplw cr6,r11,r18
	cr6.compare<uint32_t>(r11.u32, r18.u32, xer);
	// bgt cr6,0x82e571c8
	if (cr6.gt) goto loc_82E571C8;
	// beq cr6,0x82e574e8
	if (cr6.eq) goto loc_82E574E8;
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e571b0
	if (cr6.eq) goto loc_82E571B0;
	// lis r10,4384
	ctx.r10.s64 = 287309824;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e570b8
	if (cr6.eq) goto loc_82E570B8;
	// lis r10,4400
	ctx.r10.s64 = 288358400;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57680
	if (cr6.eq) goto loc_82E57680;
	// lis r10,4432
	ctx.r10.s64 = 290455552;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e570b8
	if (cr6.eq) goto loc_82E570B8;
	// lis r10,8192
	ctx.r10.s64 = 536870912;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e576fc
	if (!cr6.eq) goto loc_82E576FC;
loc_82E571A4:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,156(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 156);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E571B0:
	// lwz r11,112(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 112);
	// rlwinm. r11,r11,0,7,7
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e576fc
	if (!cr0.eq) goto loc_82E576FC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,220(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 220);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E571C8:
	// lis r10,8224
	ctx.r10.s64 = 538968064;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e5721c
	if (cr6.eq) goto loc_82E5721C;
	// lis r10,8240
	ctx.r10.s64 = 540016640;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57210
	if (cr6.eq) goto loc_82E57210;
	// lis r10,8256
	ctx.r10.s64 = 541065216;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57204
	if (cr6.eq) goto loc_82E57204;
	// lis r10,8272
	ctx.r10.s64 = 542113792;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e576fc
	if (!cr6.eq) goto loc_82E576FC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,176(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 176);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E57204:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,172(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 172);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E57210:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,168(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 168);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E5721C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,164(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 164);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E57228:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,260(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 260);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E57234:
	// cmplw cr6,r11,r19
	cr6.compare<uint32_t>(r11.u32, r19.u32, xer);
	// bgt cr6,0x82e5730c
	if (cr6.gt) goto loc_82E5730C;
	// beq cr6,0x82e57354
	if (cr6.eq) goto loc_82E57354;
	// cmplw cr6,r11,r20
	cr6.compare<uint32_t>(r11.u32, r20.u32, xer);
	// bgt cr6,0x82e572c4
	if (cr6.gt) goto loc_82E572C4;
	// beq cr6,0x82e572b8
	if (cr6.eq) goto loc_82E572B8;
	// lis r10,8320
	ctx.r10.s64 = 545259520;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57680
	if (cr6.eq) goto loc_82E57680;
	// lis r10,8336
	ctx.r10.s64 = 546308096;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e570b8
	if (cr6.eq) goto loc_82E570B8;
	// lis r10,12288
	ctx.r10.s64 = 805306368;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e572a0
	if (cr6.eq) goto loc_82E572A0;
	// lis r10,20480
	ctx.r10.s64 = 1342177280;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57294
	if (cr6.eq) goto loc_82E57294;
	// lis r10,20496
	ctx.r10.s64 = 1343225856;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e576fc
	if (!cr6.eq) goto loc_82E576FC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,184(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 184);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E57294:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,180(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 180);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E572A0:
	// lwz r11,112(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 112);
	// rlwinm. r11,r11,0,7,7
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e576fc
	if (!cr0.eq) goto loc_82E576FC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,188(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 188);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E572B8:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,232(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 232);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E572C4:
	// lis r10,24576
	ctx.r10.s64 = 1610612736;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57398
	if (cr6.eq) goto loc_82E57398;
	// lis r10,24592
	ctx.r10.s64 = 1611661312;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57434
	if (cr6.eq) goto loc_82E57434;
	// lis r10,24608
	ctx.r10.s64 = 1612709888;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e5741c
	if (cr6.eq) goto loc_82E5741C;
	// lis r10,24624
	ctx.r10.s64 = 1613758464;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e576fc
	if (!cr6.eq) goto loc_82E576FC;
loc_82E572F4:
	// lwz r11,112(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 112);
	// rlwinm. r11,r11,0,7,7
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e576fc
	if (!cr0.eq) goto loc_82E576FC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,272(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 272);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E5730C:
	// cmplw cr6,r11,r21
	cr6.compare<uint32_t>(r11.u32, r21.u32, xer);
	// bgt cr6,0x82e5736c
	if (cr6.gt) goto loc_82E5736C;
	// beq cr6,0x82e57398
	if (cr6.eq) goto loc_82E57398;
	// lis r10,24656
	ctx.r10.s64 = 1615855616;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57398
	if (cr6.eq) goto loc_82E57398;
	// lis r10,24672
	ctx.r10.s64 = 1616904192;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57434
	if (cr6.eq) goto loc_82E57434;
	// lis r10,24688
	ctx.r10.s64 = 1617952768;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e5741c
	if (cr6.eq) goto loc_82E5741C;
	// lis r10,24704
	ctx.r10.s64 = 1619001344;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e572f4
	if (cr6.eq) goto loc_82E572F4;
	// lis r10,24720
	ctx.r10.s64 = 1620049920;
loc_82E5734C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e576fc
	if (!cr6.eq) goto loc_82E576FC;
loc_82E57354:
	// lwz r11,112(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 112);
	// rlwinm. r11,r11,0,6,6
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e576fc
	if (cr0.eq) goto loc_82E576FC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,276(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 276);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E5736C:
	// lis r10,24752
	ctx.r10.s64 = 1622147072;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57434
	if (cr6.eq) goto loc_82E57434;
	// lis r10,24768
	ctx.r10.s64 = 1623195648;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e5741c
	if (cr6.eq) goto loc_82E5741C;
	// lis r10,24784
	ctx.r10.s64 = 1624244224;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e572f4
	if (cr6.eq) goto loc_82E572F4;
	// lis r10,24800
	ctx.r10.s64 = 1625292800;
	// b 0x82e5734c
	goto loc_82E5734C;
loc_82E57398:
	// lwz r11,112(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 112);
	// rlwinm. r11,r11,0,7,7
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e576fc
	if (!cr0.eq) goto loc_82E576FC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,264(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 264);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E573B0:
	// cmplw cr6,r11,r22
	cr6.compare<uint32_t>(r11.u32, r22.u32, xer);
	// bgt cr6,0x82e57584
	if (cr6.gt) goto loc_82E57584;
	// beq cr6,0x82e57578
	if (cr6.eq) goto loc_82E57578;
	// cmplw cr6,r11,r23
	cr6.compare<uint32_t>(r11.u32, r23.u32, xer);
	// bgt cr6,0x82e574a0
	if (cr6.gt) goto loc_82E574A0;
	// beq cr6,0x82e5747c
	if (cr6.eq) goto loc_82E5747C;
	// cmplw cr6,r11,r24
	cr6.compare<uint32_t>(r11.u32, r24.u32, xer);
	// bgt cr6,0x82e5744c
	if (cr6.gt) goto loc_82E5744C;
	// beq cr6,0x82e57440
	if (cr6.eq) goto loc_82E57440;
	// lis r10,24832
	ctx.r10.s64 = 1627389952;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57434
	if (cr6.eq) goto loc_82E57434;
	// lis r10,24848
	ctx.r10.s64 = 1628438528;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e5741c
	if (cr6.eq) goto loc_82E5741C;
	// lis r10,24864
	ctx.r10.s64 = 1629487104;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e572f4
	if (cr6.eq) goto loc_82E572F4;
	// lis r10,24880
	ctx.r10.s64 = 1630535680;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57354
	if (cr6.eq) goto loc_82E57354;
	// lis r10,28672
	ctx.r10.s64 = 1879048192;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e576fc
	if (!cr6.eq) goto loc_82E576FC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,196(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 196);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E5741C:
	// lwz r11,112(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 112);
	// rlwinm. r11,r11,0,7,7
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e576fc
	if (!cr0.eq) goto loc_82E576FC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,268(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 268);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E57434:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,280(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 280);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E57440:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,200(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 200);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E5744C:
	// lis r10,28704
	ctx.r10.s64 = 1881145344;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57494
	if (cr6.eq) goto loc_82E57494;
	// lis r10,28720
	ctx.r10.s64 = 1882193920;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57488
	if (cr6.eq) goto loc_82E57488;
	// lis r10,28736
	ctx.r10.s64 = 1883242496;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57488
	if (cr6.eq) goto loc_82E57488;
	// lis r10,28752
	ctx.r10.s64 = 1884291072;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e576fc
	if (!cr6.eq) goto loc_82E576FC;
loc_82E5747C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,216(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 216);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E57488:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,208(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 208);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E57494:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,204(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 204);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E574A0:
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(r11.u32, r25.u32, xer);
	// bgt cr6,0x82e57518
	if (cr6.gt) goto loc_82E57518;
	// beq cr6,0x82e5750c
	if (cr6.eq) goto loc_82E5750C;
	// lis r10,28784
	ctx.r10.s64 = 1886388224;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e5747c
	if (cr6.eq) goto loc_82E5747C;
	// lis r10,28800
	ctx.r10.s64 = 1887436800;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57500
	if (cr6.eq) goto loc_82E57500;
	// lis r10,28816
	ctx.r10.s64 = 1888485376;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e574f4
	if (cr6.eq) goto loc_82E574F4;
	// lis r10,28848
	ctx.r10.s64 = 1890582528;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e571a4
	if (cr6.eq) goto loc_82E571A4;
	// lis r10,28864
	ctx.r10.s64 = 1891631104;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e576fc
	if (!cr6.eq) goto loc_82E576FC;
loc_82E574E8:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,160(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 160);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E574F4:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E57500:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,284(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 284);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E5750C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,148(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 148);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E57518:
	// lis r10,29440
	ctx.r10.s64 = 1929379840;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e5755c
	if (cr6.eq) goto loc_82E5755C;
	// lis r10,29456
	ctx.r10.s64 = 1930428416;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57548
	if (cr6.eq) goto loc_82E57548;
	// lis r10,29472
	ctx.r10.s64 = 1931476992;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57554
	if (cr6.eq) goto loc_82E57554;
	// lis r10,29488
	ctx.r10.s64 = 1932525568;
loc_82E57540:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e576fc
	if (!cr6.eq) goto loc_82E576FC;
loc_82E57548:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,296(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 296);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E57554:
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82e57560
	goto loc_82E57560;
loc_82E5755C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E57560:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,292(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 292);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e57678
	goto loc_82E57678;
loc_82E57578:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,300(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 300);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E57584:
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(r11.u32, r26.u32, xer);
	// bgt cr6,0x82e5761c
	if (cr6.gt) goto loc_82E5761C;
	// beq cr6,0x82e57548
	if (cr6.eq) goto loc_82E57548;
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(r11.u32, r27.u32, xer);
	// bgt cr6,0x82e575f0
	if (cr6.gt) goto loc_82E575F0;
	// beq cr6,0x82e575d8
	if (cr6.eq) goto loc_82E575D8;
	// lis r10,29520
	ctx.r10.s64 = 1934622720;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e575e4
	if (cr6.eq) goto loc_82E575E4;
	// lis r10,29536
	ctx.r10.s64 = 1935671296;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e575e4
	if (cr6.eq) goto loc_82E575E4;
	// lis r10,29552
	ctx.r10.s64 = 1936719872;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e575e4
	if (cr6.eq) goto loc_82E575E4;
	// lis r10,29568
	ctx.r10.s64 = 1937768448;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e575e4
	if (cr6.eq) goto loc_82E575E4;
	// lis r10,29584
	ctx.r10.s64 = 1938817024;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e576fc
	if (!cr6.eq) goto loc_82E576FC;
loc_82E575D8:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,288(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 288);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E575E4:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,256(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 256);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E575F0:
	// lis r10,29616
	ctx.r10.s64 = 1940914176;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e575d8
	if (cr6.eq) goto loc_82E575D8;
	// lis r10,29632
	ctx.r10.s64 = 1941962752;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e575d8
	if (cr6.eq) goto loc_82E575D8;
	// lis r10,29648
	ctx.r10.s64 = 1943011328;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57548
	if (cr6.eq) goto loc_82E57548;
	// lis r10,29664
	ctx.r10.s64 = 1944059904;
	// b 0x82e57540
	goto loc_82E57540;
loc_82E5761C:
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(r11.u32, r28.u32, xer);
	// bgt cr6,0x82e576b4
	if (cr6.gt) goto loc_82E576B4;
	// beq cr6,0x82e57664
	if (cr6.eq) goto loc_82E57664;
	// lis r10,29696
	ctx.r10.s64 = 1946157056;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57548
	if (cr6.eq) goto loc_82E57548;
	// lis r10,29712
	ctx.r10.s64 = 1947205632;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e576a8
	if (cr6.eq) goto loc_82E576A8;
	// lis r10,29728
	ctx.r10.s64 = 1948254208;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e5769c
	if (cr6.eq) goto loc_82E5769C;
	// lis r10,29744
	ctx.r10.s64 = 1949302784;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57664
	if (cr6.eq) goto loc_82E57664;
	// lis r10,29760
	ctx.r10.s64 = 1950351360;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e576fc
	if (!cr6.eq) goto loc_82E576FC;
loc_82E57664:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,252(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 252);
loc_82E5766C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E57678:
	// cmpw cr6,r3,r30
	cr6.compare<int32_t>(ctx.r3.s32, r30.s32, xer);
	// beq cr6,0x82e576fc
	if (cr6.eq) goto loc_82E576FC;
loc_82E57680:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// addi r14,r14,1
	r14.s64 = r14.s64 + 1;
	// cmplw cr6,r14,r11
	cr6.compare<uint32_t>(r14.u32, r11.u32, xer);
	// blt cr6,0x82e56fdc
	if (cr6.lt) goto loc_82E56FDC;
loc_82E57690:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E57694:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f30
	return;
loc_82E5769C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,236(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 236);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E576A8:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,244(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 244);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E576B4:
	// lis r10,29792
	ctx.r10.s64 = 1952448512;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57664
	if (cr6.eq) goto loc_82E57664;
	// lis r10,29808
	ctx.r10.s64 = 1953497088;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57664
	if (cr6.eq) goto loc_82E57664;
	// lis r10,29856
	ctx.r10.s64 = 1956642816;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e576f0
	if (cr6.eq) goto loc_82E576F0;
	// lis r10,29872
	ctx.r10.s64 = 1957691392;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e576fc
	if (!cr6.eq) goto loc_82E576FC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,240(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 240);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E576F0:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,248(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 248);
	// b 0x82e5766c
	goto loc_82E5766C;
loc_82E576FC:
	// lwz r11,112(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 112);
	// li r5,4532
	ctx.r5.s64 = 4532;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm. r11,r11,0,7,7
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// lwz r11,260(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 260);
	// lwz r4,60(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 60);
	// beq 0x82e57724
	if (cr0.eq) goto loc_82E57724;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r6,r10,-18288
	ctx.r6.s64 = ctx.r10.s64 + -18288;
	// b 0x82e5772c
	goto loc_82E5772C;
loc_82E57724:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r6,r10,-18344
	ctx.r6.s64 = ctx.r10.s64 + -18344;
loc_82E5772C:
	// bl 0x82e6a4d8
	sub_82E6A4D8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x82e57694
	goto loc_82E57694;
}

DEFINE_REX_FUNC(sub_82EA1EE0) {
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
	// lwz r11,84(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 84);
	// lwz r31,424(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 424);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82ea1f10
	if (cr6.eq) goto loc_82EA1F10;
	// lwz r11,464(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 464);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EA1F10:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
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

DEFINE_REX_FUNC(sub_82EBEEF0) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f04
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cntlzw r11,r9
	r11.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// mr r25,r10
	r25.u64 = ctx.r10.u64;
	// rlwinm r11,r11,27,5,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x7FFFFFF;
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
	// xori r11,r11,1
	r11.u64 = r11.u64 ^ 1;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r24,r6
	r24.u64 = ctx.r6.u64;
	// subf r9,r10,r3
	ctx.r9.u64 = ctx.r3.u64 - ctx.r10.u64;
	// subf r7,r10,r4
	ctx.r7.u64 = ctx.r4.u64 - ctx.r10.u64;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// subf r9,r9,r11
	ctx.r9.u64 = r11.u64 - ctx.r9.u64;
	// subf r7,r7,r11
	ctx.r7.u64 = r11.u64 - ctx.r7.u64;
	// addi r9,r9,32
	ctx.r9.s64 = ctx.r9.s64 + 32;
	// addi r7,r7,32
	ctx.r7.s64 = ctx.r7.s64 + 32;
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, xer);
	// blt cr6,0x82ebef50
	if (cr6.lt) goto loc_82EBEF50;
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
loc_82EBEF50:
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// subfic r7,r9,0
	xer.ca = ctx.r9.u32 <= 0;
	ctx.r7.u64 = static_cast<uint64_t>(0) - ctx.r9.u64;
	// rlwinm r7,r9,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// addme r7,r7
	temp.u8 = (ctx.r7.u32 + 0xFFFFFFFFu < ctx.r7.u32) | (ctx.r7.u32 + 0xFFFFFFFFu + xer.ca < xer.ca);
	ctx.r7.u64 = ctx.r7.u64 + xer.ca + 0xFFFFFFFFFFFFFFFFull;
	xer.ca = temp.u8;
	// and r31,r7,r9
	r31.u64 = ctx.r7.u64 & ctx.r9.u64;
	// cmplw cr6,r24,r31
	cr6.compare<uint32_t>(r24.u32, r31.u32, xer);
	// bge cr6,0x82ebef80
	if (!cr6.lt) goto loc_82EBEF80;
	// li r11,0
	r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,4(r25)
	REX_STORE_U32(r25.u32 + 4, r11.u32);
	// stw r11,8(r25)
	REX_STORE_U32(r25.u32 + 8, r11.u32);
	// b 0x82ebf09c
	goto loc_82EBF09C;
loc_82EBEF80:
	// subf r9,r10,r3
	ctx.r9.u64 = ctx.r3.u64 - ctx.r10.u64;
	// subf r7,r10,r4
	ctx.r7.u64 = ctx.r4.u64 - ctx.r10.u64;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// subf r9,r9,r11
	ctx.r9.u64 = r11.u64 - ctx.r9.u64;
	// subf r7,r7,r11
	ctx.r7.u64 = r11.u64 - ctx.r7.u64;
	// addi r9,r9,32
	ctx.r9.s64 = ctx.r9.s64 + 32;
	// addi r7,r7,32
	ctx.r7.s64 = ctx.r7.s64 + 32;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(r30.u32, 1, xer);
	// ble cr6,0x82ebefc8
	if (!cr6.gt) goto loc_82EBEFC8;
	// subf r10,r10,r30
	ctx.r10.u64 = r30.u64 - ctx.r10.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// b 0x82ebefcc
	goto loc_82EBEFCC;
loc_82EBEFC8:
	// li r11,0
	r11.s64 = 0;
loc_82EBEFCC:
	// subf r10,r31,r11
	ctx.r10.u64 = r11.u64 - r31.u64;
	// li r11,1
	r11.s64 = 1;
	// subfic r6,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r6.u64 = static_cast<uint64_t>(0) - ctx.r10.u64;
	// rlwinm r6,r10,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subf r9,r31,r9
	ctx.r9.u64 = ctx.r9.u64 - r31.u64;
	// addme r6,r6
	temp.u8 = (ctx.r6.u32 + 0xFFFFFFFFu < ctx.r6.u32) | (ctx.r6.u32 + 0xFFFFFFFFu + xer.ca < xer.ca);
	ctx.r6.u64 = ctx.r6.u64 + xer.ca + 0xFFFFFFFFFFFFFFFFull;
	xer.ca = temp.u8;
	// subf r7,r31,r7
	ctx.r7.u64 = ctx.r7.u64 - r31.u64;
	// and r10,r6,r10
	ctx.r10.u64 = ctx.r6.u64 & ctx.r10.u64;
	// slw r29,r11,r9
	r29.u64 = ctx.r9.u8 & 0x20 ? 0 : (r11.u32 << (ctx.r9.u8 & 0x3F));
	// slw r28,r11,r7
	r28.u64 = ctx.r7.u8 & 0x20 ? 0 : (r11.u32 << (ctx.r7.u8 & 0x3F));
	// stw r29,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r29.u32);
	// slw r27,r11,r10
	r27.u64 = ctx.r10.u8 & 0x20 ? 0 : (r11.u32 << (ctx.r10.u8 & 0x3F));
	// stw r28,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r28.u32);
	// stw r27,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r27.u32);
	// lis r11,-32243
	r11.s64 = -2113077248;
	// rlwinm r10,r26,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,-28360
	r11.s64 = r11.s64 + -28360;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r4,r1,100
	ctx.r4.s64 = ctx.r1.s64 + 100;
	// lbzx r23,r10,r11
	r23.u64 = REX_LOAD_U8(ctx.r10.u32 + r11.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r6,r23
	ctx.r6.u64 = r23.u64;
	// bl 0x82d97cd0
	sub_82D97CD0(ctx, base);
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r10,100(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(r30.u32, 1, xer);
	// mullw r11,r11,r23
	r11.s64 = int64_t(r11.s32) * int64_t(r23.s32);
	// rlwinm r7,r11,29,3,31
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// mullw r8,r7,r10
	ctx.r8.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r10.s32);
	// bgt cr6,0x82ebf05c
	if (cr6.gt) goto loc_82EBF05C;
	// addi r11,r8,4095
	r11.s64 = ctx.r8.s64 + 4095;
	// rlwinm r8,r11,0,0,19
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFF000;
loc_82EBF05C:
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r11,r1,116
	r11.s64 = ctx.r1.s64 + 116;
	// stw r6,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// addi r10,r1,108
	ctx.r10.s64 = ctx.r1.s64 + 108;
	// mr r9,r26
	ctx.r9.u64 = r26.u64;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// subf r3,r31,r24
	ctx.r3.u64 = r24.u64 - r31.u64;
	// bl 0x82d98160
	sub_82D98160(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r11,108(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// stw r10,4(r25)
	REX_STORE_U32(r25.u32 + 4, ctx.r10.u32);
	// stw r9,8(r25)
	REX_STORE_U32(r25.u32 + 8, ctx.r9.u32);
loc_82EBF09C:
	// stw r11,0(r25)
	REX_STORE_U32(r25.u32 + 0, r11.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_82ED0AA0) {
	REX_FUNC_PROLOGUE();
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82ED1960) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ed1988
	if (!cr6.eq) goto loc_82ED1988;
	// bl 0x82ab18c0
	sub_82AB18C0(ctx, base);
loc_82ED1988:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subfc r11,r11,r30
	xer.ca = r30.u32 >= r11.u32;
	r11.u64 = r30.u64 - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r3,r11,31
	ctx.r3.u64 = r11.u32 & 0x1;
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

DEFINE_REX_FUNC(sub_82ED9410) {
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
	// lis r11,-32240
	r11.s64 = -2112880640;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r29,r11,28728
	r29.s64 = r11.s64 + 28728;
	// addi r28,r10,-21440
	r28.s64 = ctx.r10.s64 + -21440;
	// bne cr6,0x82ed9458
	if (!cr6.eq) goto loc_82ED9458;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,-21348
	ctx.r5.s64 = r11.s64 + -21348;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,619
	ctx.r7.s64 = 619;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82ED9458:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f8ad80
	sub_82F8AD80(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// bne 0x82ed9488
	if (!cr0.eq) goto loc_82ED9488;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,-21352
	ctx.r5.s64 = r11.s64 + -21352;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,623
	ctx.r7.s64 = 623;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82ED9488:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82f8a9b8
	sub_82F8A9B8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82edde80
	sub_82EDDE80(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82EDC9A0) {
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
	// lis r11,-32240
	r11.s64 = -2112880640;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r30,r11,28728
	r30.s64 = r11.s64 + 28728;
	// addi r29,r10,-20416
	r29.s64 = ctx.r10.s64 + -20416;
	// bne cr6,0x82edc9e4
	if (!cr6.eq) goto loc_82EDC9E4;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r11,-21252
	ctx.r5.s64 = r11.s64 + -21252;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r7,2014
	ctx.r7.s64 = 2014;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82EDC9E4:
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82edca0c
	if (!cr6.eq) goto loc_82EDCA0C;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r11,-19508
	ctx.r5.s64 = r11.s64 + -19508;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r7,2018
	ctx.r7.s64 = 2018;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82EDCA0C:
	// addi r4,r31,52
	ctx.r4.s64 = r31.s64 + 52;
	// lwz r3,48(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 48);
	// bl 0x82edd098
	sub_82EDD098(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,48(r31)
	REX_STORE_U32(r31.u32 + 48, r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82EE34C0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ee34f8
	if (!cr0.eq) goto loc_82EE34F8;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82ee34f8
	if (cr0.eq) goto loc_82EE34F8;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rlwinm r10,r10,0,18,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r10,16128
	cr6.compare<uint32_t>(ctx.r10.u32, 16128, xer);
	// bne cr6,0x82ee34f8
	if (!cr6.eq) goto loc_82EE34F8;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// rlwinm. r10,r11,16,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ee34f8
	if (cr0.eq) goto loc_82EE34F8;
	// clrlwi r3,r11,20
	ctx.r3.u64 = r11.u32 & 0xFFF;
	// blr 
	return;
loc_82EE34F8:
	// rlwinm r11,r3,0,0,19
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFF000;
	// li r4,4800
	ctx.r4.s64 = 4800;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r3,148(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 148);
	// b 0x82ecfd00
	sub_82ECFD00(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82EEDA20) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm. r10,r11,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82eeda38
	if (cr0.eq) goto loc_82EEDA38;
	// rlwinm. r10,r11,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xE000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq 0x82eeda3c
	if (cr0.eq) goto loc_82EEDA3C;
loc_82EEDA38:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82EEDA3C:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// rlwinm r11,r11,19,20,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 19) & 0xFFF;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r3
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82eeda70
	if (cr6.eq) goto loc_82EEDA70;
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,4800
	ctx.r4.s64 = 4800;
	// b 0x82ecfd00
	sub_82ECFD00(ctx, base);
	return;
loc_82EEDA70:
	// stwx r6,r11,r3
	REX_STORE_U32(r11.u32 + ctx.r3.u32, ctx.r6.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82EF0E60) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister temp{};
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r11,12(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// lwz r9,20(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// add r3,r9,r11
	ctx.r3.u64 = ctx.r9.u64 + r11.u64;
	// lwz r11,4(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82ef0ea8
	if (!cr0.eq) goto loc_82EF0EA8;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82ef0ea8
	if (cr0.eq) goto loc_82EF0EA8;
loc_82EF0E88:
	// rlwinm r9,r11,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// add r7,r11,r7
	ctx.r7.u64 = r11.u64 + ctx.r7.u64;
	// lwz r11,4(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82ef0ea8
	if (!cr0.eq) goto loc_82EF0EA8;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82ef0e88
	if (!cr6.eq) goto loc_82EF0E88;
loc_82EF0EA8:
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82ef0f1c
	if (cr6.eq) goto loc_82EF0F1C;
	// lwz r6,4(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// clrlwi r5,r6,31
	ctx.r5.u64 = ctx.r6.u32 & 0x1;
loc_82EF0EBC:
	// addic r10,r5,-1
	xer.ca = ctx.r5.u32 > 0;
	ctx.r10.s64 = ctx.r5.s64 + -1;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 & ctx.r6.u64;
	// lwz r8,8(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// blt cr6,0x82ef0f00
	if (cr6.lt) goto loc_82EF0F00;
loc_82EF0ED8:
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// clrlwi r8,r10,31
	ctx.r8.u64 = ctx.r10.u32 & 0x1;
	// addic r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ctx.r10.u64;
	// lwz r8,8(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bge cr6,0x82ef0ed8
	if (!cr6.lt) goto loc_82EF0ED8;
loc_82EF0F00:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, xer);
	// lwzx r10,r9,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// add r3,r10,r3
	ctx.r3.u64 = ctx.r10.u64 + ctx.r3.u64;
	// blt cr6,0x82ef0ebc
	if (cr6.lt) goto loc_82EF0EBC;
loc_82EF0F1C:
	// stw r3,24(r4)
	REX_STORE_U32(ctx.r4.u32 + 24, ctx.r3.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82F0AC08) {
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
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r4,31
	ctx.r4.s64 = 31;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82f0a438
	sub_82F0A438(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82f0ac44
	if (!cr6.eq) goto loc_82F0AC44;
	// li r4,3570
	ctx.r4.s64 = 3570;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82F0AC44:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// clrlwi r3,r31,28
	ctx.r3.u64 = r31.u32 & 0xF;
	// bl 0x82eef360
	sub_82EEF360(ctx, base);
	// rlwinm r11,r31,23,9,31
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 23) & 0x7FFFFF;
	// rlwinm r10,r31,28,27,31
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 28) & 0x1F;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// slw r10,r3,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r3.u32 << (ctx.r10.u8 & 0x3F));
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwimi r3,r31,0,0,27
	ctx.r3.u64 = (__builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0xFFFFFFF0) | (ctx.r3.u64 & 0xFFFFFFFF0000000F);
	// lwzx r9,r11,r30
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stwx r10,r11,r30
	REX_STORE_U32(r11.u32 + r30.u32, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82F196E0) {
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
	// bl 0x82f19690
	sub_82F19690(ctx, base);
	// clrlwi r11,r3,30
	r11.u64 = ctx.r3.u32 & 0x3;
	// addi r11,r11,-3
	r11.s64 = r11.s64 + -3;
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

DEFINE_REX_FUNC(sub_82F1BE08) {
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
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f1c0ec
	if (cr6.eq) goto loc_82F1C0EC;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f1c0fc
	if (cr6.eq) goto loc_82F1C0FC;
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r26,12(r11)
	r26.u64 = REX_LOAD_U32(r11.u32 + 12);
	// rlwinm r9,r9,0,27,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x1E;
	// rlwinm r11,r8,0,27,30
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x1E;
	// lwz r23,12(r10)
	r23.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// subf. r3,r9,r11
	ctx.r3.u64 = r11.u64 - ctx.r9.u64;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f1c110
	if (!cr0.eq) goto loc_82F1C110;
	// cmplw cr6,r26,r23
	cr6.compare<uint32_t>(r26.u32, r23.u32, xer);
	// beq cr6,0x82f1c0f4
	if (cr6.eq) goto loc_82F1C0F4;
	// lwz r11,8(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 8);
	// lwz r10,8(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 8);
	// rlwinm r9,r11,25,25,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 25) & 0x7F;
	// rlwinm r8,r10,25,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x7F;
	// subf. r29,r9,r8
	r29.u64 = ctx.r8.u64 - ctx.r9.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// bne 0x82f1be88
	if (!cr0.eq) goto loc_82F1BE88;
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// clrlwi r8,r11,31
	ctx.r8.u64 = r11.u32 & 0x1;
	// subf. r29,r8,r9
	r29.u64 = ctx.r9.u64 - ctx.r8.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// bne 0x82f1be88
	if (!cr0.eq) goto loc_82F1BE88;
	// rlwinm r9,r10,9,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0x1;
	// rlwinm r11,r11,9,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 9) & 0x1;
	// subf r29,r11,r9
	r29.u64 = ctx.r9.u64 - r11.u64;
loc_82F1BE88:
	// rlwinm r11,r26,0,0,19
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0xFFFFF000;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r22,148(r11)
	r22.u64 = REX_LOAD_U32(r11.u32 + 148);
	// bne cr6,0x82f1c0e4
	if (!cr6.eq) goto loc_82F1C0E4;
	// rlwinm. r11,r10,9,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f1bed0
	if (cr0.eq) goto loc_82F1BED0;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x82f1b6a0
	sub_82F1B6A0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f1bed0
	if (!cr0.eq) goto loc_82F1BED0;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82f1af80
	sub_82F1AF80(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// bne 0x82f1c0e4
	if (!cr0.eq) goto loc_82F1C0E4;
loc_82F1BED0:
	// lwz r10,8(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 8);
	// li r11,0
	r11.s64 = 0;
	// rlwinm r9,r10,0,18,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x3F80;
	// rlwinm r25,r10,13,29,31
	r25.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 13) & 0x7;
	// cmplwi cr6,r9,12800
	cr6.compare<uint32_t>(ctx.r9.u32, 12800, xer);
	// bne cr6,0x82f1bef0
	if (!cr6.eq) goto loc_82F1BEF0;
	// li r11,1
	r11.s64 = 1;
	// li r25,1
	r25.s64 = 1;
loc_82F1BEF0:
	// mr r24,r11
	r24.u64 = r11.u64;
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(r11.u32, r25.u32, xer);
	// bge cr6,0x82f1c058
	if (!cr6.lt) goto loc_82F1C058;
	// addi r11,r11,11
	r11.s64 = r11.s64 + 11;
	// subf r27,r23,r26
	r27.u64 = r26.u64 - r23.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r28,r11,r23
	r28.u64 = r11.u64 + r23.u64;
loc_82F1BF0C:
	// lwzx r5,r27,r28
	ctx.r5.u64 = REX_LOAD_U32(r27.u32 + r28.u32);
	// lwz r4,0(r28)
	ctx.r4.u64 = REX_LOAD_U32(r28.u32 + 0);
	// lwz r31,12(r5)
	r31.u64 = REX_LOAD_U32(ctx.r5.u32 + 12);
	// lwz r30,12(r4)
	r30.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// beq cr6,0x82f1c02c
	if (cr6.eq) goto loc_82F1C02C;
	// lwz r6,8(r30)
	ctx.r6.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r8,8(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm r10,r6,25,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0x7F;
	// rlwinm r9,r8,25,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0x7F;
	// subf. r29,r10,r9
	r29.u64 = ctx.r9.u64 - ctx.r10.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// beq 0x82f1bf9c
	if (cr0.eq) goto loc_82F1BF9C;
	// cmplwi cr6,r9,125
	cr6.compare<uint32_t>(ctx.r9.u32, 125, xer);
	// beq cr6,0x82f1bf50
	if (cr6.eq) goto loc_82F1BF50;
	// cmplwi cr6,r9,124
	cr6.compare<uint32_t>(ctx.r9.u32, 124, xer);
	// li r7,0
	ctx.r7.s64 = 0;
	// bne cr6,0x82f1bf54
	if (!cr6.eq) goto loc_82F1BF54;
loc_82F1BF50:
	// li r7,1
	ctx.r7.s64 = 1;
loc_82F1BF54:
	// cmplwi cr6,r10,125
	cr6.compare<uint32_t>(ctx.r10.u32, 125, xer);
	// beq cr6,0x82f1bf68
	if (cr6.eq) goto loc_82F1BF68;
	// cmplwi cr6,r10,124
	cr6.compare<uint32_t>(ctx.r10.u32, 124, xer);
	// li r11,0
	r11.s64 = 0;
	// bne cr6,0x82f1bf6c
	if (!cr6.eq) goto loc_82F1BF6C;
loc_82F1BF68:
	// li r11,1
	r11.s64 = 1;
loc_82F1BF6C:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// cmplw cr6,r7,r11
	cr6.compare<uint32_t>(ctx.r7.u32, r11.u32, xer);
	// bne cr6,0x82f1c050
	if (!cr6.eq) goto loc_82F1C050;
	// addi r10,r10,-125
	ctx.r10.s64 = ctx.r10.s64 + -125;
	// addi r11,r9,-125
	r11.s64 = ctx.r9.s64 + -125;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82f1c050
	if (!cr6.eq) goto loc_82F1C050;
loc_82F1BF9C:
	// cmplwi cr6,r9,125
	cr6.compare<uint32_t>(ctx.r9.u32, 125, xer);
	// beq cr6,0x82f1c02c
	if (cr6.eq) goto loc_82F1C02C;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// rlwinm r11,r11,0,27,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1E;
	// rlwinm r10,r10,0,27,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x1E;
	// subf. r29,r11,r10
	r29.u64 = ctx.r10.u64 - r11.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// bne 0x82f1c0e4
	if (!cr0.eq) goto loc_82F1C0E4;
	// cmplwi cr6,r9,124
	cr6.compare<uint32_t>(ctx.r9.u32, 124, xer);
	// bne cr6,0x82f1bfdc
	if (!cr6.eq) goto loc_82F1BFDC;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f1af80
	sub_82F1AF80(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// bne 0x82f1c0e4
	if (!cr0.eq) goto loc_82F1C0E4;
	// b 0x82f1c010
	goto loc_82F1C010;
loc_82F1BFDC:
	// rlwinm r10,r6,9,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0x1;
	// rlwinm r9,r8,9,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 9) & 0x1;
	// rlwinm r11,r8,9,23,31
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 9) & 0x1FF;
	// subf. r29,r10,r9
	r29.u64 = ctx.r9.u64 - ctx.r10.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// bne 0x82f1c0e4
	if (!cr0.eq) goto loc_82F1C0E4;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f1c010
	if (cr0.eq) goto loc_82F1C010;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x82f1b6a0
	sub_82F1B6A0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f1c040
	if (cr0.eq) goto loc_82F1C040;
loc_82F1C010:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r9,8(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm r10,r11,18,29,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 18) & 0x7;
	// rlwinm r11,r9,18,29,31
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 18) & 0x7;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, xer);
	// bgt cr6,0x82f1c040
	if (cr6.gt) goto loc_82F1C040;
loc_82F1C02C:
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// cmplw cr6,r24,r25
	cr6.compare<uint32_t>(r24.u32, r25.u32, xer);
	// blt cr6,0x82f1bf0c
	if (cr6.lt) goto loc_82F1BF0C;
	// b 0x82f1c050
	goto loc_82F1C050;
loc_82F1C040:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f1af80
	sub_82F1AF80(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
loc_82F1C050:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// bne cr6,0x82f1c0e4
	if (!cr6.eq) goto loc_82F1C0E4;
loc_82F1C058:
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82fa6c98
	sub_82FA6C98(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f1c080
	if (!cr0.eq) goto loc_82F1C080;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82f1af80
	sub_82F1AF80(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// bne 0x82f1c0e4
	if (!cr0.eq) goto loc_82F1C0E4;
loc_82F1C080:
	// lwz r11,0(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 0);
loc_82F1C084:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f1c0a8
	if (cr6.eq) goto loc_82F1C0A8;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, r26.u32, xer);
	// beq cr6,0x82f1c0a0
	if (cr6.eq) goto loc_82F1C0A0;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x82f1c084
	goto loc_82F1C084;
loc_82F1C0A0:
	// li r11,1
	r11.s64 = 1;
	// b 0x82f1c0ac
	goto loc_82F1C0AC;
loc_82F1C0A8:
	// li r11,0
	r11.s64 = 0;
loc_82F1C0AC:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f1c0d4
	if (!cr0.eq) goto loc_82F1C0D4;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x82fae7e8
	sub_82FAE7E8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f1c0e4
	if (!cr0.eq) goto loc_82F1C0E4;
loc_82F1C0D4:
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82f1af80
	sub_82F1AF80(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
loc_82F1C0E4:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// b 0x82f1c110
	goto loc_82F1C110;
loc_82F1C0EC:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82f1c0fc
	if (!cr6.eq) goto loc_82F1C0FC;
loc_82F1C0F4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f1c110
	goto loc_82F1C110;
loc_82F1C0FC:
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,12(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r3,12(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// bl 0x82f1af80
	sub_82F1AF80(ctx, base);
loc_82F1C110:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_82F6CB30) {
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
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// li r8,4
	ctx.r8.s64 = 4;
	// li r7,2
	ctx.r7.s64 = 2;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lwz r4,564(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 564);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82fa56b0
	sub_82FA56B0(ctx, base);
	// lwz r11,16(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 16);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f6cb84
	if (cr6.eq) goto loc_82F6CB84;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r5,12(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 12);
	// bl 0x82eef790
	sub_82EEF790(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82F6CB84:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
	// stw r3,44(r31)
	REX_STORE_U32(r31.u32 + 44, ctx.r3.u32);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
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
	// lwz r10,44(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 44);
	// stw r3,48(r31)
	REX_STORE_U32(r31.u32 + 48, ctx.r3.u32);
	// rlwinm r11,r31,0,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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
	// stw r9,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r9.u32);
	// addi r9,r11,4
	ctx.r9.s64 = r11.s64 + 4;
	// lwz r10,564(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 564);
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
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82F73F08) {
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
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r4,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r4.u32);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bne 0x82f73f50
	if (!cr0.eq) goto loc_82F73F50;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r11,r11,-4
	xer.ca = r11.u32 > 3;
	r11.s64 = r11.s64 + -4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f73f50
	if (cr0.eq) goto loc_82F73F50;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// ble cr6,0x82f73f5c
	if (!cr6.gt) goto loc_82F73F5C;
loc_82F73F50:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82f1d3b0
	sub_82F1D3B0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_82F73F5C:
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// ld r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// addi r8,r10,2
	ctx.r8.s64 = ctx.r10.s64 + 2;
	// addi r7,r10,1
	ctx.r7.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r8,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r7,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r7.u32);
	// stdx r9,r10,r11
	REX_STORE_U64(ctx.r10.u32 + r11.u32, ctx.r9.u64);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82F8AD80) {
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
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// bl 0x83038538
	sub_83038538(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// lis r11,-32240
	r11.s64 = -2112880640;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// addi r31,r11,28728
	r31.s64 = r11.s64 + 28728;
	// addi r26,r10,-13104
	r26.s64 = ctx.r10.s64 + -13104;
	// bne cr6,0x82f8ade4
	if (!cr6.eq) goto loc_82F8ADE4;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// addi r5,r11,-12960
	ctx.r5.s64 = r11.s64 + -12960;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r7,84
	ctx.r7.s64 = 84;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F8ADE4:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// bne cr6,0x82f8ae08
	if (!cr6.eq) goto loc_82F8AE08;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// addi r5,r11,-12972
	ctx.r5.s64 = r11.s64 + -12972;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r7,85
	ctx.r7.s64 = 85;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F8AE08:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x83038538
	sub_83038538(ctx, base);
	// bl 0x82edd2e0
	sub_82EDD2E0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x83038538
	sub_83038538(ctx, base);
	// bl 0x82edd2e8
	sub_82EDD2E8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x83038538
	sub_83038538(ctx, base);
	// bl 0x82edd2f8
	sub_82EDD2F8(ctx, base);
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// bne cr6,0x82f8ae5c
	if (!cr6.eq) goto loc_82F8AE5C;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// addi r5,r11,-12984
	ctx.r5.s64 = r11.s64 + -12984;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r7,90
	ctx.r7.s64 = 90;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F8AE5C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x82f8ae80
	if (!cr6.eq) goto loc_82F8AE80;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// addi r5,r11,-13000
	ctx.r5.s64 = r11.s64 + -13000;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r7,91
	ctx.r7.s64 = 91;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F8AE80:
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// bne cr6,0x82f8aea4
	if (!cr6.eq) goto loc_82F8AEA4;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// addi r5,r11,-13012
	ctx.r5.s64 = r11.s64 + -13012;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r7,92
	ctx.r7.s64 = 92;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F8AEA4:
	// lwz r11,20(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 20);
	// li r4,444
	ctx.r4.s64 = 444;
	// lwz r3,16(r25)
	ctx.r3.u64 = REX_LOAD_U32(r25.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x82f8b23c
	if (cr0.eq) goto loc_82F8B23C;
	// stw r28,0(r31)
	REX_STORE_U32(r31.u32 + 0, r28.u32);
	// addi r3,r31,164
	ctx.r3.s64 = r31.s64 + 164;
	// stw r24,4(r31)
	REX_STORE_U32(r31.u32 + 4, r24.u32);
	// li r5,72
	ctx.r5.s64 = 72;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r3,r31,236
	ctx.r3.s64 = r31.s64 + 236;
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r3,r31,68
	ctx.r3.s64 = r31.s64 + 68;
	// li r5,24
	ctx.r5.s64 = 24;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r3,r31,92
	ctx.r3.s64 = r31.s64 + 92;
	// li r5,72
	ctx.r5.s64 = 72;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r4,r11,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82f8abd0
	sub_82F8ABD0(ctx, base);
	// stw r3,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r3.u32);
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// addi r11,r11,31
	r11.s64 = r11.s64 + 31;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r4,r11,29,3,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFC;
	// bl 0x82f8abd0
	sub_82F8ABD0(ctx, base);
	// stw r3,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r3.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm r4,r11,4,0,27
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f8abd0
	sub_82F8ABD0(ctx, base);
	// stw r3,20(r31)
	REX_STORE_U32(r31.u32 + 20, ctx.r3.u32);
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// rlwinm r4,r11,4,0,27
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f8abd0
	sub_82F8ABD0(ctx, base);
	// stw r3,24(r31)
	REX_STORE_U32(r31.u32 + 24, ctx.r3.u32);
	// lwz r11,48(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 48);
	// addi r11,r11,31
	r11.s64 = r11.s64 + 31;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r4,r11,29,3,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFC;
	// bl 0x82f8abd0
	sub_82F8ABD0(ctx, base);
	// stw r3,44(r31)
	REX_STORE_U32(r31.u32 + 44, ctx.r3.u32);
	// lwz r11,60(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 60);
	// addi r11,r11,31
	r11.s64 = r11.s64 + 31;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r4,r11,29,3,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFC;
	// bl 0x82f8abd0
	sub_82F8ABD0(ctx, base);
	// stw r3,56(r31)
	REX_STORE_U32(r31.u32 + 56, ctx.r3.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// rlwinm r4,r11,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f8abd0
	sub_82F8ABD0(ctx, base);
	// stw r3,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r3.u32);
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// rlwinm r4,r11,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f8abd0
	sub_82F8ABD0(ctx, base);
	// stw r3,32(r31)
	REX_STORE_U32(r31.u32 + 32, ctx.r3.u32);
	// lwz r11,52(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 52);
	// addi r11,r11,31
	r11.s64 = r11.s64 + 31;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r4,r11,29,3,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFC;
	// bl 0x82f8abd0
	sub_82F8ABD0(ctx, base);
	// stw r3,48(r31)
	REX_STORE_U32(r31.u32 + 48, ctx.r3.u32);
	// lwz r11,64(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 64);
	// addi r11,r11,31
	r11.s64 = r11.s64 + 31;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r4,r11,29,3,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFC;
	// bl 0x82f8abd0
	sub_82F8ABD0(ctx, base);
	// stw r3,60(r31)
	REX_STORE_U32(r31.u32 + 60, ctx.r3.u32);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r11,r11,31
	r11.s64 = r11.s64 + 31;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r4,r11,29,3,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFC;
	// bl 0x82f8abd0
	sub_82F8ABD0(ctx, base);
	// stw r3,36(r31)
	REX_STORE_U32(r31.u32 + 36, ctx.r3.u32);
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// addi r11,r11,31
	r11.s64 = r11.s64 + 31;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r4,r11,29,3,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFC;
	// bl 0x82f8abd0
	sub_82F8ABD0(ctx, base);
	// stw r3,40(r31)
	REX_STORE_U32(r31.u32 + 40, ctx.r3.u32);
	// lwz r11,56(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 56);
	// addi r11,r11,31
	r11.s64 = r11.s64 + 31;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r4,r11,29,3,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFC;
	// bl 0x82f8abd0
	sub_82F8ABD0(ctx, base);
	// stw r3,52(r31)
	REX_STORE_U32(r31.u32 + 52, ctx.r3.u32);
	// lwz r11,68(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 68);
	// addi r11,r11,31
	r11.s64 = r11.s64 + 31;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r4,r11,29,3,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFC;
	// bl 0x82f8abd0
	sub_82F8ABD0(ctx, base);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// stw r3,64(r31)
	REX_STORE_U32(r31.u32 + 64, ctx.r3.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f8b234
	if (cr6.eq) goto loc_82F8B234;
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f8b234
	if (cr6.eq) goto loc_82F8B234;
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f8b234
	if (cr6.eq) goto loc_82F8B234;
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 24);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f8b234
	if (cr6.eq) goto loc_82F8B234;
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 28);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f8b234
	if (cr6.eq) goto loc_82F8B234;
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f8b234
	if (cr6.eq) goto loc_82F8B234;
	// lwz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 36);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f8b234
	if (cr6.eq) goto loc_82F8B234;
	// lwz r10,40(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 40);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f8b234
	if (cr6.eq) goto loc_82F8B234;
	// lwz r10,44(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f8b234
	if (cr6.eq) goto loc_82F8B234;
	// lwz r10,56(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 56);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f8b234
	if (cr6.eq) goto loc_82F8B234;
	// lwz r10,48(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 48);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f8b234
	if (cr6.eq) goto loc_82F8B234;
	// lwz r10,60(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 60);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f8b234
	if (cr6.eq) goto loc_82F8B234;
	// lwz r10,52(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 52);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f8b234
	if (cr6.eq) goto loc_82F8B234;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f8b234
	if (cr6.eq) goto loc_82F8B234;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// li r4,255
	ctx.r4.s64 = 255;
	// ori r11,r11,3
	r11.u64 = r11.u64 | 3;
	// stw r11,16(r31)
	REX_STORE_U32(r31.u32 + 16, r11.u32);
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// addi r11,r11,31
	r11.s64 = r11.s64 + 31;
	// rlwinm r5,r11,29,3,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFC;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// stw r22,268(r31)
	REX_STORE_U32(r31.u32 + 268, r22.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x82f8bd70
	sub_82F8BD70(ctx, base);
	// stw r3,272(r31)
	REX_STORE_U32(r31.u32 + 272, ctx.r3.u32);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82fa08d8
	sub_82FA08D8(ctx, base);
	// stw r3,276(r31)
	REX_STORE_U32(r31.u32 + 276, ctx.r3.u32);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x82edd308
	sub_82EDD308(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f8b14c
	if (cr0.eq) goto loc_82F8B14C;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm. r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f8b14c
	if (cr0.eq) goto loc_82F8B14C;
	// rlwinm r11,r11,0,28,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFEF;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
loc_82F8B14C:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// rlwinm. r11,r11,0,27,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f8b1fc
	if (cr0.eq) goto loc_82F8B1FC;
	// bl 0x82edd300
	sub_82EDD300(ctx, base);
	// addi r30,r31,296
	r30.s64 = r31.s64 + 296;
	// addi r29,r3,-12
	r29.s64 = ctx.r3.s64 + -12;
	// li r27,5
	r27.s64 = 5;
loc_82F8B16C:
	// lwz r28,24(r29)
	r28.u64 = REX_LOAD_U32(r29.u32 + 24);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r11,28(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 28);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,28(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 28);
	// add r26,r11,r28
	r26.u64 = r11.u64 + r28.u64;
	// lwz r3,16(r25)
	ctx.r3.u64 = REX_LOAD_U32(r25.u32 + 16);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fbb9c0
	sub_82FBB9C0(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r9,r28,-1
	ctx.r9.s64 = r28.s64 + -1;
	// add r11,r28,r11
	r11.u64 = r28.u64 + r11.u64;
	// add r10,r28,r10
	ctx.r10.u64 = r28.u64 + ctx.r10.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// not r9,r9
	ctx.r9.u64 = ~ctx.r9.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// and r11,r11,r9
	r11.u64 = r11.u64 & ctx.r9.u64;
	// and r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ctx.r9.u64;
	// stw r11,12(r30)
	REX_STORE_U32(r30.u32 + 12, r11.u32);
	// addic. r27,r27,-1
	xer.ca = r27.u32 > 0;
	r27.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// stw r10,4(r30)
	REX_STORE_U32(r30.u32 + 4, ctx.r10.u32);
	// lwz r11,12(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 12);
	// stw r11,-12(r30)
	REX_STORE_U32(r30.u32 + -12, r11.u32);
	// lwz r11,16(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 16);
	// stw r11,-8(r30)
	REX_STORE_U32(r30.u32 + -8, r11.u32);
	// lwzu r11,20(r29)
	ea = 20 + r29.u32;
	r11.u64 = REX_LOAD_U32(ea);
	r29.u32 = ea;
	// stw r11,-4(r30)
	REX_STORE_U32(r30.u32 + -4, r11.u32);
	// addi r30,r30,32
	r30.s64 = r30.s64 + 32;
	// bne 0x82f8b16c
	if (!cr0.eq) goto loc_82F8B16C;
	// b 0x82f8b22c
	goto loc_82F8B22C;
loc_82F8B1FC:
	// bl 0x82edd300
	sub_82EDD300(ctx, base);
	// li r9,5
	ctx.r9.s64 = 5;
	// addi r10,r31,260
	ctx.r10.s64 = r31.s64 + 260;
	// addi r11,r3,-12
	r11.s64 = ctx.r3.s64 + -12;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F8B210:
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// stw r9,24(r10)
	REX_STORE_U32(ctx.r10.u32 + 24, ctx.r9.u32);
	// lwz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 16);
	// stw r9,28(r10)
	REX_STORE_U32(ctx.r10.u32 + 28, ctx.r9.u32);
	// lwzu r9,20(r11)
	ea = 20 + r11.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// stwu r9,32(r10)
	ea = 32 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82f8b210
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F8B210;
loc_82F8B22C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x82f8b240
	goto loc_82F8B240;
loc_82F8B234:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f8ac30
	sub_82F8AC30(ctx, base);
loc_82F8B23C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F8B240:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_82FBF938) {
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
	PPCRegister temp{};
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
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82fbf980
	if (!cr6.eq) goto loc_82FBF980;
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
	// li r7,4133
	ctx.r7.s64 = 4133;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FBF980:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,48
	ctx.r4.s64 = 48;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82edbf60
	sub_82EDBF60(ctx, base);
	// clrldi r11,r3,32
	r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(f0.f64));
	// stfs f1,0(r28)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r28.u32 + 0, temp.u32);
	// beq cr6,0x82fbf9e8
	if (cr6.eq) goto loc_82FBF9E8;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82fbf9e8
	if (cr6.eq) goto loc_82FBF9E8;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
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
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// li r6,54
	ctx.r6.s64 = 54;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r5,216(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 216);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82FBF9E8:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82FCAAF0) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stb r11,0(r4)
	REX_STORE_U8(ctx.r4.u32 + 0, r11.u8);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r11,148(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 148);
	// addi r3,r11,20
	ctx.r3.s64 = r11.s64 + 20;
	// bl 0x82fe1988
	sub_82FE1988(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bgt cr6,0x82fcac1c
	if (cr6.gt) goto loc_82FCAC1C;
	// lwz r11,144(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 144);
	// addi r3,r11,20
	ctx.r3.s64 = r11.s64 + 20;
	// bl 0x82fe1988
	sub_82FE1988(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bgt cr6,0x82fcac1c
	if (cr6.gt) goto loc_82FCAC1C;
	// lwz r3,148(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 148);
	// bl 0x82fe7608
	sub_82FE7608(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82fcac1c
	if (!cr6.eq) goto loc_82FCAC1C;
	// lwz r11,148(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 148);
	// lwz r11,56(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 56);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// ble cr6,0x82fcab68
	if (!cr6.gt) goto loc_82FCAB68;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// b 0x82fcab6c
	goto loc_82FCAB6C;
loc_82FCAB68:
	// li r11,0
	r11.s64 = 0;
loc_82FCAB6C:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r10,152(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 152);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82fcac1c
	if (!cr6.eq) goto loc_82FCAC1C;
	// lwz r3,144(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 144);
	// bl 0x82fe7608
	sub_82FE7608(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82fcac1c
	if (!cr6.eq) goto loc_82FCAC1C;
	// lwz r11,144(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 144);
	// lwz r11,56(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 56);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// ble cr6,0x82fcaba8
	if (!cr6.gt) goto loc_82FCABA8;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// b 0x82fcabac
	goto loc_82FCABAC;
loc_82FCABA8:
	// li r11,0
	r11.s64 = 0;
loc_82FCABAC:
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82fcabd0
	if (cr0.eq) goto loc_82FCABD0;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82fcac20
	goto loc_82FCAC20;
loc_82FCABD0:
	// lwz r11,144(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 144);
	// lwz r11,56(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 56);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// ble cr6,0x82fcabec
	if (!cr6.gt) goto loc_82FCABEC;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// b 0x82fcabf0
	goto loc_82FCABF0;
loc_82FCABEC:
	// li r11,0
	r11.s64 = 0;
loc_82FCABF0:
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82fcac1c
	if (cr0.eq) goto loc_82FCAC1C;
	// li r11,1
	r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,0(r30)
	REX_STORE_U8(r30.u32 + 0, r11.u8);
	// b 0x82fcac20
	goto loc_82FCAC20;
loc_82FCAC1C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FCAC20:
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

DEFINE_REX_FUNC(sub_82FE1580) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82fe0e20
	sub_82FE0E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82fe15bc
	if (cr0.lt) goto loc_82FE15BC;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// bl 0x82fdfe80
	sub_82FDFE80(ctx, base);
loc_82FE15BC:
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

DEFINE_REX_FUNC(sub_82FE2D90) {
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
	// lis r11,-32239
	r11.s64 = -2112815104;
	// lwz r31,44(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// addi r11,r11,30148
	r11.s64 = r11.s64 + 30148;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// beq cr6,0x82fe2dcc
	if (cr6.eq) goto loc_82FE2DCC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fe2438
	sub_82FE2438(ctx, base);
	// addi r4,r31,-4
	ctx.r4.s64 = r31.s64 + -4;
	// lwz r3,-4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + -4);
	// bl 0x82f9d4e0
	sub_82F9D4E0(ctx, base);
loc_82FE2DCC:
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

DEFINE_REX_FUNC(sub_82FE4B98) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// addi r10,r4,58
	ctx.r10.s64 = ctx.r4.s64 + 58;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwzx r3,r8,r3
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r3.u32);
	// b 0x82fe4be8
	goto loc_82FE4BE8;
loc_82FE4BC0:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82fe4bf0
	if (!cr0.eq) goto loc_82FE4BF0;
	// lwz r10,228(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 228);
	// clrlwi. r8,r10,31
	ctx.r8.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82fe4bdc
	if (cr0.eq) goto loc_82FE4BDC;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// beq cr6,0x82fe4c04
	if (cr6.eq) goto loc_82FE4C04;
loc_82FE4BDC:
	// not r10,r10
	ctx.r10.u64 = ~ctx.r10.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rlwinm r10,r10,30,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x1;
loc_82FE4BE8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82fe4bc0
	if (!cr6.eq) goto loc_82FE4BC0;
loc_82FE4BF0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FE4BF4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_82FE4C04:
	// lwz r11,20(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 20);
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, r11.s32, xer);
	// bne cr6,0x82fe4c1c
	if (!cr6.eq) goto loc_82FE4C1C;
	// lwz r11,228(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 228);
	// rlwinm. r11,r11,23,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 23) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82fe4c58
	if (!cr0.eq) goto loc_82FE4C58;
loc_82FE4C1C:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,52(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 52);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82fe4c58
	if (!cr0.eq) goto loc_82FE4C58;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r6,r11,31760
	ctx.r6.s64 = r11.s64 + 31760;
	// addi r5,r10,32016
	ctx.r5.s64 = ctx.r10.s64 + 32016;
	// addi r4,r9,28728
	ctx.r4.s64 = ctx.r9.s64 + 28728;
	// li r7,647
	ctx.r7.s64 = 647;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FE4C58:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82fe4bf4
	goto loc_82FE4BF4;
}

DEFINE_REX_FUNC(sub_82FF39B8) {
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
	// stwu r1,-544(r1)
	ea = -544 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// li r30,0
	r30.s64 = 0;
	// li r5,380
	ctx.r5.s64 = 380;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r30.u32);
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// mulli r11,r29,12
	r11.s64 = static_cast<int64_t>(r29.u64 * static_cast<uint64_t>(12));
	// add r3,r11,r27
	ctx.r3.u64 = r11.u64 + r27.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,12
	ctx.r5.s64 = 12;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// li r4,40
	ctx.r4.s64 = 40;
	// lwz r26,1456(r28)
	r26.u64 = REX_LOAD_U32(r28.u32 + 1456);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82f9d358
	sub_82F9D358(ctx, base);
	// addic. r31,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r31.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// stw r26,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r26.u32);
	// beq 0x82ff3a30
	if (cr0.eq) goto loc_82FF3A30;
	// lis r11,16384
	r11.s64 = 1073741824;
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// stw r30,24(r31)
	REX_STORE_U32(r31.u32 + 24, r30.u32);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r30,28(r31)
	REX_STORE_U32(r31.u32 + 28, r30.u32);
	// b 0x82ff3a34
	goto loc_82FF3A34;
loc_82FF3A30:
	// mr r31,r30
	r31.u64 = r30.u64;
loc_82FF3A34:
	// li r11,-1
	r11.s64 = -1;
	// stw r30,20(r31)
	REX_STORE_U32(r31.u32 + 20, r30.u32);
	// li r10,-2
	ctx.r10.s64 = -2;
	// stw r30,16(r31)
	REX_STORE_U32(r31.u32 + 16, r30.u32);
	// addic. r29,r29,1
	xer.ca = r29.u32 > 4294967294;
	r29.s64 = r29.s64 + 1;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// stw r30,32(r31)
	REX_STORE_U32(r31.u32 + 32, r30.u32);
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// stw r28,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r28.u32);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// ble 0x82ff3ab8
	if (!cr0.gt) goto loc_82FF3AB8;
loc_82FF3A68:
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82ff3a84
	if (!cr6.eq) goto loc_82FF3A84;
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_82FF3A84:
	// addi r11,r30,-1
	r11.s64 = r30.s64 + -1;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82ff36c0
	sub_82FF36C0(ctx, base);
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82ff38a8
	sub_82FF38A8(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r30,r29
	cr6.compare<int32_t>(r30.s32, r29.s32, xer);
	// blt cr6,0x82ff3a68
	if (cr6.lt) goto loc_82FF3A68;
loc_82FF3AB8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,544
	ctx.r1.s64 = ctx.r1.s64 + 544;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82FFF050) {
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
	// stw r4,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, ctx.r4.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// bl 0x82ffdf08
	sub_82FFDF08(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82fff084
	if (cr6.lt) goto loc_82FFF084;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r11,372
	ctx.r4.s64 = r11.s64 + 372;
	// b 0x82fff088
	goto loc_82FFF088;
loc_82FFF084:
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
loc_82FFF088:
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82fff124
	if (cr6.lt) goto loc_82FFF124;
	// lis r3,24962
	ctx.r3.s64 = 1635909632;
	// addi r5,r1,156
	ctx.r5.s64 = ctx.r1.s64 + 156;
	// ori r3,r3,5
	ctx.r3.u64 = ctx.r3.u64 | 5;
	// bl 0x83015478
	sub_83015478(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82fff124
	if (cr6.lt) goto loc_82FFF124;
	// lwz r3,156(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 156);
	// li r4,372
	ctx.r4.s64 = 372;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fff0e4
	if (cr6.eq) goto loc_82FFF0E4;
	// lwz r4,156(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 156);
	// bl 0x82ffeba0
	sub_82FFEBA0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82fff0f0
	if (!cr6.eq) goto loc_82FFF0F0;
loc_82FFF0E4:
	// lis r31,-32761
	r31.s64 = -2147024896;
	// ori r31,r31,14
	r31.u64 = r31.u64 | 14;
	// b 0x82fff124
	goto loc_82FFF124;
loc_82FFF0F0:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82ffeca8
	sub_82FFECA8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82fff110
	if (cr6.lt) goto loc_82FFF110;
	// stw r30,0(r28)
	REX_STORE_U32(r28.u32 + 0, r30.u32);
	// b 0x82fff124
	goto loc_82FFF124;
loc_82FFF110:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82FFF124:
	// lwz r3,156(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 156);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fff140
	if (cr6.eq) goto loc_82FFF140;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82FFF140:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_830126F8) {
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
	// lwz r9,28(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// lfs f13,48(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 48);
	ctx.f13.f64 = double(temp.f32);
	// lwz r8,24(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r6,r9,r8
	ctx.r6.u64 = ctx.r8.u64 - ctx.r9.u64;
	// lwz r4,8(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lbz r3,13(r3)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r3.u32 + 13);
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + r11.u64;
	// clrlwi r10,r6,29
	ctx.r10.u64 = ctx.r6.u32 & 0x7;
	// mullw r9,r3,r4
	ctx.r9.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r4.s32);
	// lwz r11,0(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r8,4(r7)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// or r3,r10,r5
	ctx.r3.u64 = ctx.r10.u64 | ctx.r5.u64;
	// rlwinm r10,r9,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// clrlwi r9,r3,28
	ctx.r9.u64 = ctx.r3.u32 & 0xF;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// subf r4,r4,r8
	ctx.r4.u64 = ctx.r8.u64 - ctx.r4.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x830127b8
	if (!cr6.eq) goto loc_830127B8;
	// addi r11,r4,-1
	r11.s64 = ctx.r4.s64 + -1;
	// lfs f0,44(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 44);
	f0.f64 = double(temp.f32);
	// extsw r10,r6
	ctx.r10.s64 = ctx.r6.s32;
	// extsw r9,r11
	ctx.r9.s64 = r11.s32;
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r9,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f12
	ctx.f10.f64 = double(ctx.f12.s64);
	// fcfid f9,f11
	ctx.f9.f64 = double(ctx.f11.s64);
	// frsp f8,f10
	ctx.f8.f64 = double(float(ctx.f10.f64));
	// frsp f7,f9
	ctx.f7.f64 = double(float(ctx.f9.f64));
	// fmadds f6,f0,f8,f13
	ctx.f6.f64 = double(float(std::fma(f0.f64, ctx.f8.f64, ctx.f13.f64)));
	// fcmpu cr6,f7,f6
	cr6.compare(ctx.f7.f64, ctx.f6.f64);
	// ble cr6,0x830127b8
	if (!cr6.gt) goto loc_830127B8;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x830127b8
	if (cr6.lt) goto loc_830127B8;
	// bl 0x83004948
	sub_83004948(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_830127B8:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x83009d90
	sub_83009D90(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83019550) {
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x830195d0
	if (cr6.eq) goto loc_830195D0;
	// b 0x830195a8
	goto loc_830195A8;
loc_8301957C:
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwzx r3,r11,r10
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// bl 0x83019328
	sub_83019328(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lis r4,9367
	ctx.r4.s64 = 613875712;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r3,r11,r10
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_830195A8:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// bne cr6,0x8301957c
	if (!cr6.eq) goto loc_8301957C;
	// lis r4,9367
	ctx.r4.s64 = 613875712;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_830195D0:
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

DEFINE_REX_FUNC(sub_8301DE48) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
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

DEFINE_REX_FUNC(sub_8301F580) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	// clrldi r11,r3,32
	r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// std r11,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r11.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fmuls f0,f0,f1
	f0.f64 = double(float(f0.f64 * ctx.f1.f64));
	// beq cr6,0x8301f5c0
	if (cr6.eq) goto loc_8301F5C0;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfd f13,25416(r11)
	ctx.f13.u64 = REX_LOAD_U64(r11.u32 + 25416);
	// fadd f0,f0,f13
	f0.f64 = f0.f64 + ctx.f13.f64;
	// fctidz f0,f0
	f0.s64 = rex::ppc::fctidz(f0.f64);
	// stfd f0,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, f0.u64);
	// lwz r11,-12(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// addi r3,r11,1
	ctx.r3.s64 = r11.s64 + 1;
	// blr 
	return;
loc_8301F5C0:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfd f13,1968(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(r11.u32 + 1968);
	// fadd f0,f0,f13
	f0.f64 = f0.f64 + ctx.f13.f64;
	// fctidz f0,f0
	f0.s64 = rex::ppc::fctidz(f0.f64);
	// stfd f0,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, f0.u64);
	// lwz r3,-12(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830235F8) {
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
	// clrlwi r11,r4,16
	r11.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r24,r6
	r24.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
	// mr r25,r9
	r25.u64 = ctx.r9.u64;
	// mr r23,r10
	r23.u64 = ctx.r10.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, xer);
	// bne cr6,0x83023638
	if (!cr6.eq) goto loc_83023638;
	// li r31,50
	r31.s64 = 50;
	// b 0x83023684
	goto loc_83023684;
loc_83023638:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x83023644
	if (!cr6.eq) goto loc_83023644;
	// li r31,18
	r31.s64 = 18;
loc_83023644:
	// clrlwi r10,r26,16
	ctx.r10.u64 = r26.u32 & 0xFFFF;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bgt cr6,0x83023680
	if (cr6.gt) goto loc_83023680;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// bne cr6,0x83023680
	if (!cr6.eq) goto loc_83023680;
	// clrlwi. r10,r27,16
	ctx.r10.u64 = r27.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8302366c
	if (cr0.eq) goto loc_8302366C;
	// clrlwi r9,r28,16
	ctx.r9.u64 = r28.u32 & 0xFFFF;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x83023680
	if (!cr6.eq) goto loc_83023680;
loc_8302366C:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x83023684
	if (!cr6.eq) goto loc_83023684;
	// clrlwi r11,r28,16
	r11.u64 = r28.u32 & 0xFFFF;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// ble cr6,0x83023684
	if (!cr6.gt) goto loc_83023684;
loc_83023680:
	// li r31,40
	r31.s64 = 40;
loc_83023684:
	// lis r11,-31960
	r11.s64 = -2094530560;
	// lis r5,8343
	ctx.r5.s64 = 546766848;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r3,r11,-9816
	ctx.r3.s64 = r11.s64 + -9816;
	// ori r5,r5,6
	ctx.r5.u64 = ctx.r5.u64 | 6;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x830198d0
	sub_830198D0(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x830236d0
	if (cr0.eq) goto loc_830236D0;
	// mr r10,r25
	ctx.r10.u64 = r25.u64;
	// sth r23,86(r1)
	REX_STORE_U16(ctx.r1.u32 + 86, r23.u16);
	// mr r9,r27
	ctx.r9.u64 = r27.u64;
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x83023438
	sub_83023438(ctx, base);
loc_830236D0:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_8302AFC0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lwz r11,32(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// b 0x8302aff4
	goto loc_8302AFF4;
loc_8302AFCC:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8302afe4
	if (cr6.eq) goto loc_8302AFE4;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8302afe8
	goto loc_8302AFE8;
loc_8302AFE4:
	// li r10,0
	ctx.r10.s64 = 0;
loc_8302AFE8:
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x8302b000
	if (cr6.eq) goto loc_8302B000;
loc_8302AFF4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8302afcc
	if (!cr6.eq) goto loc_8302AFCC;
	// blr 
	return;
loc_8302B000:
	// lwz r3,8(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lfs f0,72(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 72);
	f0.f64 = double(temp.f32);
	// lfs f13,16(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// beqlr cr6
	if (cr6.eq) return;
	// stfs f0,16(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// b 0x8301dee8
	sub_8301DEE8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_83035AB0) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82aafe90
	sub_82AAFE90(ctx, base);
	// addi r30,r31,16
	r30.s64 = r31.s64 + 16;
loc_83035AD0:
	// mfmsr r10
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.r10.u64 = REX_CHECK_GLOBAL_LOCK();
	// mtmsrd r13,1
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	REX_ENTER_GLOBAL_LOCK();
	// lwarx r11,0,r30
	ea = r30.u32;
	ctx.reserved.u32 = *(uint32_t*)REX_RAW_ADDR(ea);
	r11.u64 = __builtin_bswap32(ctx.reserved.u32);
	ctx.reserve_valid = 1;
	// stwcx. r3,0,r30
	ea = r30.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reserve_valid && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(REX_RAW_ADDR(ea)), ctx.reserved.s32, __builtin_bswap32(ctx.r3.s32));
	ctx.reserve_valid = 0;
	cr0.so = xer.so;
	// mtmsrd r10,1
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.msr = (ctx.r10.u32 & 0x8020) | (ctx.msr & ~0x8020);
	REX_LEAVE_GLOBAL_LOCK();
	// bne 0x83035ad0
	if (!cr0.eq) goto loc_83035AD0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 20);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x831f16cc
	__imp__KeSetEvent(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x830352a8
	sub_830352A8(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r9,0
	ctx.r9.s64 = 0;
loc_83035B1C:
	// mfmsr r10
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.r10.u64 = REX_CHECK_GLOBAL_LOCK();
	// mtmsrd r13,1
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	REX_ENTER_GLOBAL_LOCK();
	// lwarx r11,0,r30
	ea = r30.u32;
	ctx.reserved.u32 = *(uint32_t*)REX_RAW_ADDR(ea);
	r11.u64 = __builtin_bswap32(ctx.reserved.u32);
	ctx.reserve_valid = 1;
	// stwcx. r9,0,r30
	ea = r30.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reserve_valid && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(REX_RAW_ADDR(ea)), ctx.reserved.s32, __builtin_bswap32(ctx.r9.s32));
	ctx.reserve_valid = 0;
	cr0.so = xer.so;
	// mtmsrd r10,1
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.msr = (ctx.r10.u32 & 0x8020) | (ctx.msr & ~0x8020);
	REX_LEAVE_GLOBAL_LOCK();
	// bne 0x83035b1c
	if (!cr0.eq) goto loc_83035B1C;
	// li r3,0
	ctx.r3.s64 = 0;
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

DEFINE_REX_FUNC(sub_83042708) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// clrlwi r11,r4,16
	r11.u64 = ctx.r4.u32 & 0xFFFF;
	// rlwinm r9,r4,3,13,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0x7FFF8;
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r8,r11,r9
	ctx.r8.u64 = ctx.r9.u64 - r11.u64;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, xer);
	// blt cr6,0x83042738
	if (cr6.lt) goto loc_83042738;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// divw r9,r10,r11
	ctx.r9.u64 = uint32_t((r11.s32 && !(ctx.r10.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r10.s32 / r11.s32 : 0);
	// addis r8,r9,1
	ctx.r8.s64 = ctx.r9.s64 + 65536;
	// addi r8,r8,-12
	ctx.r8.s64 = ctx.r8.s64 + -12;
	// clrlwi r11,r8,16
	r11.u64 = ctx.r8.u32 & 0xFFFF;
	// b 0x8304273c
	goto loc_8304273C;
loc_83042738:
	// li r11,0
	r11.s64 = 0;
loc_8304273C:
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// add r10,r11,r5
	ctx.r10.u64 = r11.u64 + ctx.r5.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// divwu r3,r10,r11
	ctx.r3.u64 = uint32_t(r11.u32 ? ctx.r10.u32 / r11.u32 : 0);
	// beqlr cr6
	if (cr6.eq) return;
	// mullw r11,r3,r11
	r11.s64 = int64_t(ctx.r3.s32) * int64_t(r11.s32);
	// subf r10,r5,r11
	ctx.r10.u64 = r11.u64 - ctx.r5.u64;
	// stw r10,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83047DB8) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// li r30,0
	r30.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r29,r30
	r29.u64 = r30.u64;
	// lwz r10,704(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 704);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x83047e3c
	if (cr6.eq) goto loc_83047E3C;
	// lwz r10,24(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r9,20(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r10,32(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bge cr6,0x83047e3c
	if (!cr6.lt) goto loc_83047E3C;
	// bl 0x83047668
	sub_83047668(ctx, base);
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// bne cr6,0x83047e28
	if (!cr6.eq) goto loc_83047E28;
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lwz r10,48(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 48);
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// b 0x83047e2c
	goto loc_83047E2C;
loc_83047E28:
	// mr r11,r30
	r11.u64 = r30.u64;
loc_83047E2C:
	// lwz r10,40(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 40);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// ble cr6,0x83047f38
	if (!cr6.gt) goto loc_83047F38;
loc_83047E3C:
	// lwz r11,76(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 76);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x83047ee4
	if (!cr6.eq) goto loc_83047EE4;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83047f30
	if (cr6.eq) goto loc_83047F30;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r11
	ctr.u64 = r11.u64;
	// std r30,0(r10)
	REX_STORE_U64(ctx.r10.u32 + 0, r30.u64);
	// std r30,8(r10)
	REX_STORE_U64(ctx.r10.u32 + 8, r30.u64);
	// std r30,16(r10)
	REX_STORE_U64(ctx.r10.u32 + 16, r30.u64);
	// std r30,24(r10)
	REX_STORE_U64(ctx.r10.u32 + 24, r30.u64);
	// std r30,32(r10)
	REX_STORE_U64(ctx.r10.u32 + 32, r30.u64);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x83047f38
	if (cr6.lt) goto loc_83047F38;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8);
	// bl 0x8302cb48
	sub_8302CB48(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x83047f38
	if (cr6.lt) goto loc_83047F38;
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// cmplwi cr6,r11,24
	cr6.compare<uint32_t>(r11.u32, 24, xer);
	// bge cr6,0x83047ee4
	if (!cr6.lt) goto loc_83047EE4;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,704(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 704);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x83047ee4
	if (cr6.eq) goto loc_83047EE4;
	// lwz r8,28(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 28);
	// lwz r9,32(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 20);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bge cr6,0x83047ee4
	if (!cr6.lt) goto loc_83047EE4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83047668
	sub_83047668(ctx, base);
loc_83047EE4:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// bne cr6,0x83047f00
	if (!cr6.eq) goto loc_83047F00;
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lwz r10,48(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 48);
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// b 0x83047f04
	goto loc_83047F04;
loc_83047F00:
	// mr r11,r30
	r11.u64 = r30.u64;
loc_83047F04:
	// lwz r10,40(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 40);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// ble cr6,0x83047f38
	if (!cr6.gt) goto loc_83047F38;
	// lwz r11,76(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 76);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x83047f30
	if (cr6.eq) goto loc_83047F30;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// beq cr6,0x83047f38
	if (cr6.eq) goto loc_83047F38;
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(r27.s32, 1, xer);
	// beq cr6,0x83047f38
	if (cr6.eq) goto loc_83047F38;
loc_83047F30:
	// lis r29,-32764
	r29.s64 = -2147221504;
	// ori r29,r29,4
	r29.u64 = r29.u64 | 4;
loc_83047F38:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8305EAB8) {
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
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8305ea40
	sub_8305EA40(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8305eb08
	if (!cr0.eq) goto loc_8305EB08;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x8305eb00
	if (!cr6.eq) goto loc_8305EB00;
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// beq cr6,0x8305eb04
	if (cr6.eq) goto loc_8305EB04;
loc_8305EB00:
	// li r11,0
	r11.s64 = 0;
loc_8305EB04:
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_8305EB08:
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

DEFINE_REX_FUNC(sub_8305F0B8) {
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
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8305FAC8) {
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
	// addi r31,r1,-160
	r31.s64 = ctx.r1.s64 + -160;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// rlwinm r11,r28,6,0,25
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 6) & 0xFFFFFFC0;
	// lwz r3,27908(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 27908);
	// addi r27,r11,4
	r27.s64 = r11.s64 + 4;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8305fb10
	if (cr6.eq) goto loc_8305FB10;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8305fb18
	goto loc_8305FB18;
loc_8305FB10:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82a94488
	sub_82A94488(ctx, base);
loc_8305FB18:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8305fb7c
	if (cr6.eq) goto loc_8305FB7C;
	// addi r30,r3,4
	r30.s64 = ctx.r3.s64 + 4;
	// stw r28,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r28.u32);
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// stw r30,84(r31)
	REX_STORE_U32(r31.u32 + 84, r30.u32);
	// stw r29,80(r31)
	REX_STORE_U32(r31.u32 + 80, r29.u32);
	// beq cr6,0x8305fb60
	if (cr6.eq) goto loc_8305FB60;
loc_8305FB3C:
	// rlwinm r11,r29,6,0,25
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 6) & 0xFFFFFFC0;
	// add. r3,r11,r30
	ctx.r3.u64 = r11.u64 + r30.u64;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// stw r3,88(r31)
	REX_STORE_U32(r31.u32 + 88, ctx.r3.u32);
	// beq 0x8305fb50
	if (cr0.eq) goto loc_8305FB50;
	// bl 0x83084258
	sub_83084258(ctx, base);
loc_8305FB50:
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(r29.u32, r28.u32, xer);
	// stw r29,80(r31)
	REX_STORE_U32(r31.u32 + 80, r29.u32);
	// blt cr6,0x8305fb3c
	if (cr6.lt) goto loc_8305FB3C;
loc_8305FB60:
	// lis r11,-31960
	r11.s64 = -2094530560;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r10,27912(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 27912);
	// add r10,r10,r27
	ctx.r10.u64 = ctx.r10.u64 + r27.u64;
	// stw r10,27912(r11)
	REX_STORE_U32(r11.u32 + 27912, ctx.r10.u32);
	// addi r1,r31,160
	ctx.r1.s64 = r31.s64 + 160;
	// b 0x82a90f64
	return;
loc_8305FB7C:
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// addi r4,r11,3008
	ctx.r4.s64 = r11.s64 + 3008;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lwz r10,-16320(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + -16320);
	// addi r11,r11,1752
	r11.s64 = r11.s64 + 1752;
	// stw r10,100(r31)
	REX_STORE_U32(r31.u32 + 100, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,96(r31)
	REX_STORE_U32(r31.u32 + 96, r11.u32);
	// stw r10,104(r31)
	REX_STORE_U32(r31.u32 + 104, ctx.r10.u32);
	// bl 0x82a9b2c8
	sub_82A9B2C8(ctx, base);
}

DEFINE_REX_FUNC(sub_83066390) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-208
	ctx.r31.s64 = ctx.r12.s64 + -208;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// bl 0x830900d8
	sub_830900D8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83067AD0) {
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
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83067b5c
	if (cr0.eq) goto loc_83067B5C;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// bl 0x83066b80
	sub_83066B80(ctx, base);
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x83067b5c
	if (cr0.eq) goto loc_83067B5C;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// li r9,196
	ctx.r9.s64 = 196;
	// subf r8,r4,r11
	ctx.r8.u64 = r11.u64 - ctx.r4.u64;
	// lis r11,-31960
	r11.s64 = -2094530560;
	// lwz r10,27908(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 27908);
	// divw r11,r8,r9
	r11.u64 = uint32_t((ctx.r9.s32 && !(ctx.r8.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? ctx.r8.s32 / ctx.r9.s32 : 0);
	// mulli r8,r11,196
	ctx.r8.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(196));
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
	// beq cr6,0x83067b54
	if (cr6.eq) goto loc_83067B54;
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
	// b 0x83067b5c
	goto loc_83067B5C;
loc_83067B54:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82a94428
	sub_82A94428(ctx, base);
loc_83067B5C:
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

DEFINE_REX_FUNC(sub_83070428) {
	REX_FUNC_PROLOGUE();
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,8(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f8,f13,f0
	ctx.f8.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f11,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f7,f11,f12
	ctx.f7.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// lfs f9,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f11,f10,f11
	ctx.f11.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// fmuls f0,f9,f0
	f0.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmuls f13,f10,f13
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f12,f9,f12
	ctx.f12.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// fsubs f10,f8,f7
	ctx.f10.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// stfs f10,0(r3)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// fsubs f0,f11,f0
	f0.f64 = double(float(ctx.f11.f64 - f0.f64));
	// stfs f0,4(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// fsubs f0,f12,f13
	f0.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// stfs f0,8(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830747D8) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, xer);
	// beq cr6,0x83074a44
	if (cr6.eq) goto loc_83074A44;
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x83074814
	if (cr0.eq) goto loc_83074814;
	// lwz r8,8(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 8);
	// li r30,12
	r30.s64 = 12;
	// subf r10,r11,r8
	ctx.r10.u64 = ctx.r8.u64 - r11.u64;
	// divw. r7,r10,r30
	ctx.r7.u64 = uint32_t((r30.s32 && !(ctx.r10.s32 == INT32_MIN && r30.s32 == -1)) ? ctx.r10.s32 / r30.s32 : 0);
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x83074820
	if (!cr0.eq) goto loc_83074820;
loc_83074814:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830733e0
	sub_830733E0(ctx, base);
	// b 0x83074a44
	goto loc_83074A44;
loc_83074820:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r28,0
	r28.s64 = 0;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x83074838
	if (!cr0.eq) goto loc_83074838;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// b 0x83074844
	goto loc_83074844;
loc_83074838:
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r9,r10,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r10.u64;
	// divw r9,r9,r30
	ctx.r9.u64 = uint32_t((r30.s32 && !(ctx.r9.s32 == INT32_MIN && r30.s32 == -1)) ? ctx.r9.s32 / r30.s32 : 0);
loc_83074844:
	// cmplw cr6,r7,r9
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r9.u32, xer);
	// bgt cr6,0x830748e4
	if (cr6.gt) goto loc_830748E4;
	// subf r9,r11,r8
	ctx.r9.u64 = ctx.r8.u64 - r11.u64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// divw r9,r9,r30
	ctx.r9.u64 = uint32_t((r30.s32 && !(ctx.r9.s32 == INT32_MIN && r30.s32 == -1)) ? ctx.r9.s32 / r30.s32 : 0);
	// mulli r9,r9,12
	ctx.r9.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(12));
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// beq cr6,0x83074890
	if (cr6.eq) goto loc_83074890;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
loc_83074868:
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 0);
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + r11.u64;
	// stw r7,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r7.u32);
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r7,4(r6)
	REX_STORE_U32(ctx.r6.u32 + 4, ctx.r7.u32);
	// lwz r7,8(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 8);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// stw r7,8(r6)
	REX_STORE_U32(ctx.r6.u32 + 8, ctx.r7.u32);
	// bne cr6,0x83074868
	if (!cr6.eq) goto loc_83074868;
loc_83074890:
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x830748b0
	if (cr6.eq) goto loc_830748B0;
loc_830748A0:
	// stw r28,8(r11)
	REX_STORE_U32(r11.u32 + 8, r28.u32);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x830748a0
	if (!cr6.eq) goto loc_830748A0;
loc_830748B0:
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x830748c4
	if (!cr0.eq) goto loc_830748C4;
	// mr r11,r28
	r11.u64 = r28.u64;
	// b 0x830748d0
	goto loc_830748D0;
loc_830748C4:
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 8);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// divw r11,r11,r30
	r11.u64 = uint32_t((r30.s32 && !(r11.s32 == INT32_MIN && r30.s32 == -1)) ? r11.s32 / r30.s32 : 0);
loc_830748D0:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mulli r11,r11,12
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(12));
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x83074a44
	goto loc_83074A44;
loc_830748E4:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x830748f4
	if (!cr6.eq) goto loc_830748F4;
	// mr r11,r28
	r11.u64 = r28.u64;
	// b 0x83074900
	goto loc_83074900;
loc_830748F4:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// divw r11,r11,r30
	r11.u64 = uint32_t((r30.s32 && !(r11.s32 == INT32_MIN && r30.s32 == -1)) ? r11.s32 / r30.s32 : 0);
loc_83074900:
	// cmplw cr6,r7,r11
	cr6.compare<uint32_t>(ctx.r7.u32, r11.u32, xer);
	// bgt cr6,0x83074970
	if (cr6.gt) goto loc_83074970;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x83074918
	if (!cr6.eq) goto loc_83074918;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// b 0x83074924
	goto loc_83074924;
loc_83074918:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// divw r9,r11,r30
	ctx.r9.u64 = uint32_t((r30.s32 && !(r11.s32 == INT32_MIN && r30.s32 == -1)) ? r11.s32 / r30.s32 : 0);
loc_83074924:
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mulli r9,r9,12
	ctx.r9.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(12));
	// add r3,r9,r11
	ctx.r3.u64 = ctx.r9.u64 + r11.u64;
	// b 0x83074954
	goto loc_83074954;
loc_83074934:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r9,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// stw r9,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r9.u32);
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
loc_83074954:
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(r11.u32, ctx.r3.u32, xer);
	// bne cr6,0x83074934
	if (!cr6.eq) goto loc_83074934;
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lbz r7,80(r1)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// lwz r5,8(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stb r28,0(r11)
	REX_STORE_U8(r11.u32 + 0, r28.u8);
	// b 0x83074a30
	goto loc_83074A30;
loc_83074970:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x830749ec
	if (cr6.eq) goto loc_830749EC;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// b 0x83074988
	goto loc_83074988;
loc_83074980:
	// stw r28,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, r28.u32);
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
loc_83074988:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x83074980
	if (!cr6.eq) goto loc_83074980;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x830749ec
	if (cr0.eq) goto loc_830749EC;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// subf r9,r4,r11
	ctx.r9.u64 = r11.u64 - ctx.r4.u64;
	// lis r11,-31960
	r11.s64 = -2094530560;
	// lwz r10,27908(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 27908);
	// divw r11,r9,r30
	r11.u64 = uint32_t((r30.s32 && !(ctx.r9.s32 == INT32_MIN && r30.s32 == -1)) ? ctx.r9.s32 / r30.s32 : 0);
	// mulli r8,r11,12
	ctx.r8.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(12));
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
	// beq cr6,0x830749e4
	if (cr6.eq) goto loc_830749E4;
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
	// b 0x830749ec
	goto loc_830749EC;
loc_830749E4:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82a94428
	sub_82A94428(ctx, base);
loc_830749EC:
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x83074a00
	if (!cr0.eq) goto loc_83074A00;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// b 0x83074a0c
	goto loc_83074A0C;
loc_83074A00:
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 8);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// divw r4,r11,r30
	ctx.r4.u64 = uint32_t((r30.s32 && !(r11.s32 == INT32_MIN && r30.s32 == -1)) ? r11.s32 / r30.s32 : 0);
loc_83074A0C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83073810
	sub_83073810(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83074a44
	if (cr0.eq) goto loc_83074A44;
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lbz r7,80(r1)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r3,4(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 4);
	// stb r28,0(r11)
	REX_STORE_U8(r11.u32 + 0, r28.u8);
loc_83074A30:
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// lbz r8,80(r1)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// lwz r4,8(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 8);
	// bl 0x830728b0
	sub_830728B0(ctx, base);
	// stw r3,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r3.u32);
loc_83074A44:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_83096FE8) {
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
	// lis r11,-32235
	r11.s64 = -2112552960;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r11,-26192
	r11.s64 = r11.s64 + -26192;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// beq 0x83097014
	if (cr0.eq) goto loc_83097014;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_83097014:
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

DEFINE_REX_FUNC(sub_830998E8) {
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
	// addi r30,r3,24
	r30.s64 = ctx.r3.s64 + 24;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// bl 0x830986b8
	sub_830986B8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x8309992c
	if (cr0.lt) goto loc_8309992C;
	// addi r10,r3,1
	ctx.r10.s64 = ctx.r3.s64 + 1;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + r11.u64;
	// b 0x83099930
	goto loc_83099930;
loc_8309992C:
	// li r8,0
	ctx.r8.s64 = 0;
loc_83099930:
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x83099978
	if (cr6.eq) goto loc_83099978;
	// lwz r11,0(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x830999a8
	if (!cr6.eq) goto loc_830999A8;
	// lwz r3,4(r8)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// bl 0x83099160
	sub_83099160(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8309996c
	if (cr0.eq) goto loc_8309996C;
	// lwz r11,4(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,0(r29)
	REX_STORE_U32(r29.u32 + 0, ctx.r10.u32);
	// stw r11,4(r29)
	REX_STORE_U32(r29.u32 + 4, r11.u32);
	// b 0x83099a10
	goto loc_83099A10;
loc_8309996C:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x83098568
	sub_83098568(ctx, base);
loc_83099978:
	// lis r11,-31964
	r11.s64 = -2094792704;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,40
	ctx.r4.s64 = 40;
	// lwz r3,10060(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 10060);
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x830999d4
	if (cr0.eq) goto loc_830999D4;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x83098b50
	sub_83098B50(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x830999d8
	goto loc_830999D8;
loc_830999A8:
	// lwz r11,4(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// li r10,2
	ctx.r10.s64 = 2;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// stw r10,0(r29)
	REX_STORE_U32(r29.u32 + 0, ctx.r10.u32);
	// stw r11,4(r29)
	REX_STORE_U32(r29.u32 + 4, r11.u32);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// b 0x83099a10
	goto loc_83099A10;
loc_830999D4:
	// li r31,0
	r31.s64 = 0;
loc_830999D8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x830999e8
	if (!cr6.eq) goto loc_830999E8;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x83099a10
	goto loc_83099A10;
loc_830999E8:
	// li r11,1
	r11.s64 = 1;
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x83099600
	sub_83099600(ctx, base);
	// li r11,3
	r11.s64 = 3;
	// stw r31,4(r29)
	REX_STORE_U32(r29.u32 + 4, r31.u32);
	// li r3,3
	ctx.r3.s64 = 3;
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
loc_83099A10:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_830A3290) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// lwz r11,68(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 68);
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

DEFINE_REX_FUNC(sub_830A5950) {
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
	// bl 0x830a4068
	sub_830A4068(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x8310f8a0
	sub_8310F8A0(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// addi r3,r31,28
	ctx.r3.s64 = r31.s64 + 28;
	// lhz r5,4(r30)
	ctx.r5.u64 = REX_LOAD_U16(r30.u32 + 4);
	// addi r4,r11,-23008
	ctx.r4.s64 = r11.s64 + -23008;
	// bl 0x83108c28
	sub_83108C28(ctx, base);
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// lwz r11,748(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 748);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,63
	r11.s64 = r11.s64 + 63;
	// mulli r11,r11,12
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(12));
	// add r3,r11,r31
	ctx.r3.u64 = r11.u64 + r31.u64;
	// bl 0x830a47b0
	sub_830A47B0(ctx, base);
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

DEFINE_REX_FUNC(sub_830ABF60) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// subf r11,r11,r3
	r11.u64 = ctx.r3.u64 - r11.u64;
	// addi r3,r11,76
	ctx.r3.s64 = r11.s64 + 76;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830AE110) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x830ad9d0
	sub_830AD9D0(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mulli r11,r11,12
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(12));
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 0);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r9,-12(r11)
	REX_STORE_U32(r11.u32 + -12, ctx.r9.u32);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// stw r10,-8(r11)
	REX_STORE_U32(r11.u32 + -8, ctx.r10.u32);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// stw r10,-4(r11)
	REX_STORE_U32(r11.u32 + -4, ctx.r10.u32);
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

DEFINE_REX_FUNC(sub_830B34E8) {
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
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// beq cr6,0x830b350c
	if (cr6.eq) goto loc_830B350C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x830b3540
	goto loc_830B3540;
loc_830B350C:
	// lwz r11,4(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// lwz r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// lwz r8,16(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 16);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bne cr6,0x830b3538
	if (!cr6.eq) goto loc_830B3538;
	// lwz r4,20(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r3,20(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// bl 0x830b3400
	sub_830B3400(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// bne 0x830b353c
	if (!cr0.eq) goto loc_830B353C;
loc_830B3538:
	// li r11,0
	r11.s64 = 0;
loc_830B353C:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
loc_830B3540:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830B9968) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// mr r22,r5
	r22.u64 = ctx.r5.u64;
	// mr r21,r6
	r21.u64 = ctx.r6.u64;
	// li r25,0
	r25.s64 = 0;
	// lwz r26,20(r11)
	r26.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r11,32(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 32);
	// lwz r31,156(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 156);
	// b 0x830b9a10
	goto loc_830B9A10;
loc_830B999C:
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x8309bca0
	sub_8309BCA0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830b9a0c
	if (cr0.eq) goto loc_830B9A0C;
	// lwz r11,28(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 28);
	// stw r25,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r25.u32);
	// stw r25,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r25.u32);
	// addi r3,r11,32
	ctx.r3.s64 = r11.s64 + 32;
	// lwz r5,8(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lbz r11,45(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 45);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x830b99f8
	if (cr0.eq) goto loc_830B99F8;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, r11.u32, xer);
	// bge cr6,0x830b99f8
	if (!cr6.lt) goto loc_830B99F8;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r5,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x8309bec0
	sub_8309BEC0(ctx, base);
	// b 0x830b9a00
	goto loc_830B9A00;
loc_830B99F8:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x830ba808
	sub_830BA808(ctx, base);
loc_830B9A00:
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x830b9a28
	if (!cr6.eq) goto loc_830B9A28;
loc_830B9A0C:
	// lwz r31,12(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 12);
loc_830B9A10:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x830b999c
	if (!cr6.eq) goto loc_830B999C;
	// lwz r11,32(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 32);
	// li r23,768
	r23.s64 = 768;
	// lwz r31,148(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 148);
	// b 0x830b9bd8
	goto loc_830B9BD8;
loc_830B9A28:
	// mr r31,r11
	r31.u64 = r11.u64;
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, xer);
	// beq cr6,0x830b9a80
	if (cr6.eq) goto loc_830B9A80;
	// lwz r3,12(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r10,28(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// not r10,r10
	ctx.r10.u64 = ~ctx.r10.u64;
	// rlwinm. r10,r10,26,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 26) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x830b9a50
	if (!cr0.eq) goto loc_830B9A50;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x830b9a7c
	goto loc_830B9A7C;
loc_830B9A50:
	// clrlwi. r10,r22,30
	ctx.r10.u64 = r22.u32 & 0x3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x830b9a78
	if (cr0.eq) goto loc_830B9A78;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,64(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 64);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// li r10,3
	ctx.r10.s64 = 3;
	// beq 0x830b9a7c
	if (cr0.eq) goto loc_830B9A7C;
loc_830B9A78:
	// li r10,1
	ctx.r10.s64 = 1;
loc_830B9A7C:
	// stw r10,0(r21)
	REX_STORE_U32(r21.u32 + 0, ctx.r10.u32);
loc_830B9A80:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x830b9a90
	if (cr6.eq) goto loc_830B9A90;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x830990e0
	sub_830990E0(ctx, base);
loc_830B9A90:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x830b9d08
	goto loc_830B9D08;
loc_830B9A98:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r28,r25
	r28.u64 = r25.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x830b9bd4
	if (!cr6.gt) goto loc_830B9BD4;
	// mr r30,r25
	r30.u64 = r25.u64;
loc_830B9AAC:
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, xer);
	// beq cr6,0x830b9ac4
	if (cr6.eq) goto loc_830B9AC4;
	// addi r4,r21,4
	ctx.r4.s64 = r21.s64 + 4;
	// addi r5,r31,12
	ctx.r5.s64 = r31.s64 + 12;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x830b81b8
	sub_830B81B8(ctx, base);
loc_830B9AC4:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r25,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r25.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// stw r25,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r25.u32);
	// lwz r3,32(r26)
	ctx.r3.u64 = REX_LOAD_U32(r26.u32 + 32);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x830b75b0
	sub_830B75B0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830b9ba4
	if (cr0.eq) goto loc_830B9BA4;
	// lwz r11,28(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 28);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r4,r11,32
	ctx.r4.s64 = r11.s64 + 32;
	// bl 0x830b3cd8
	sub_830B3CD8(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// beq 0x830b9ba4
	if (cr0.eq) goto loc_830B9BA4;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// bne cr6,0x830b9ba4
	if (!cr6.eq) goto loc_830B9BA4;
	// rlwinm r11,r22,0,22,23
	r11.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 0) & 0x300;
	// lwz r10,12(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 12);
	// rlwinm r9,r22,0,27,27
	ctx.r9.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 0) & 0x10;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// andi. r8,r22,787
	ctx.r8.u64 = r22.u64 & 787;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r10,28(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// and r11,r11,r23
	r11.u64 = r11.u64 & r23.u64;
	// or r11,r11,r9
	r11.u64 = r11.u64 | ctx.r9.u64;
	// ori r11,r11,3
	r11.u64 = r11.u64 | 3;
	// and r11,r11,r10
	r11.u64 = r11.u64 & ctx.r10.u64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x830b9ba4
	if (!cr6.eq) goto loc_830B9BA4;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// lwzx r11,r30,r11
	r11.u64 = REX_LOAD_U32(r30.u32 + r11.u32);
	// rlwinm r11,r11,0,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// addi r3,r11,8
	ctx.r3.s64 = r11.s64 + 8;
	// bl 0x826d5218
	sub_826D5218(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x830b9c68
	if (cr0.eq) goto loc_830B9C68;
	// lwz r3,12(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 12);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x826d5218
	sub_826D5218(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x830b9c68
	if (cr0.eq) goto loc_830B9C68;
loc_830B9BA4:
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x830b9bc0
	if (!cr6.eq) goto loc_830B9BC0;
	// lwz r3,92(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830b9bc0
	if (cr6.eq) goto loc_830B9BC0;
	// bl 0x830990e0
	sub_830990E0(ctx, base);
loc_830B9BC0:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r30,r30,12
	r30.s64 = r30.s64 + 12;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// blt cr6,0x830b9aac
	if (cr6.lt) goto loc_830B9AAC;
loc_830B9BD4:
	// lwz r31,24(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 24);
loc_830B9BD8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x830b9a98
	if (!cr6.eq) goto loc_830B9A98;
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r11,96(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 96);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x830b9cf8
	if (cr0.eq) goto loc_830B9CF8;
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
	// cmplwi cr6,r11,512
	cr6.compare<uint32_t>(r11.u32, 512, xer);
	// bne cr6,0x830b9cf8
	if (!cr6.eq) goto loc_830B9CF8;
	// rlwinm r11,r22,0,22,23
	r11.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 0) & 0x300;
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// rlwinm r9,r22,0,27,27
	ctx.r9.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 0) & 0x10;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// andi. r8,r22,787
	ctx.r8.u64 = r22.u64 & 787;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r10,28(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// and r11,r11,r23
	r11.u64 = r11.u64 & r23.u64;
	// or r11,r11,r9
	r11.u64 = r11.u64 | ctx.r9.u64;
	// ori r11,r11,3
	r11.u64 = r11.u64 | 3;
	// and r11,r11,r10
	r11.u64 = r11.u64 & ctx.r10.u64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x830b9cf8
	if (!cr6.eq) goto loc_830B9CF8;
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, xer);
	// beq cr6,0x830b9a90
	if (cr6.eq) goto loc_830B9A90;
	// li r11,6
	r11.s64 = 6;
	// stw r11,0(r21)
	REX_STORE_U32(r21.u32 + 0, r11.u32);
	// b 0x830b9a90
	goto loc_830B9A90;
loc_830B9C68:
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, xer);
	// beq cr6,0x830b9cd4
	if (cr6.eq) goto loc_830B9CD4;
	// addi r31,r31,12
	r31.s64 = r31.s64 + 12;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r11,r11,0,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// clrlwi r11,r11,1
	r11.u64 = r11.u32 & 0x7FFFFFFF;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(r11.u32, 14, xer);
	// blt cr6,0x830b9cc0
	if (cr6.lt) goto loc_830B9CC0;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// rlwinm r8,r11,0,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// rlwinm r10,r11,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// addi r4,r9,-20232
	ctx.r4.s64 = ctx.r9.s64 + -20232;
	// lwz r11,0(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// clrlwi r11,r11,1
	r11.u64 = r11.u32 & 0x7FFFFFFF;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// addi r3,r11,-6
	ctx.r3.s64 = r11.s64 + -6;
	// bl 0x826d5218
	sub_826D5218(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r11,5
	r11.s64 = 5;
	// beq 0x830b9cc4
	if (cr0.eq) goto loc_830B9CC4;
loc_830B9CC0:
	// li r11,4
	r11.s64 = 4;
loc_830B9CC4:
	// stw r11,0(r21)
	REX_STORE_U32(r21.u32 + 0, r11.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r21,8
	ctx.r3.s64 = r21.s64 + 8;
	// bl 0x826d5cb0
	sub_826D5CB0(ctx, base);
loc_830B9CD4:
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x830b9cf0
	if (!cr6.eq) goto loc_830B9CF0;
	// lwz r3,92(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830b9cf0
	if (cr6.eq) goto loc_830B9CF0;
	// bl 0x830990e0
	sub_830990E0(ctx, base);
loc_830B9CF0:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// b 0x830b9d08
	goto loc_830B9D08;
loc_830B9CF8:
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, xer);
	// beq cr6,0x830b9d04
	if (cr6.eq) goto loc_830B9D04;
	// stw r25,0(r21)
	REX_STORE_U32(r21.u32 + 0, r25.u32);
loc_830B9D04:
	// li r3,0
	ctx.r3.s64 = 0;
loc_830B9D08:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_830F74A8) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// stw r4,0(r29)
	REX_STORE_U32(r29.u32 + 0, ctx.r4.u32);
	// beq cr6,0x830f74f0
	if (cr6.eq) goto loc_830F74F0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,12
	ctx.r4.s64 = 12;
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x830f74f0
	if (cr0.eq) goto loc_830F74F0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830f3d78
	sub_830F3D78(ctx, base);
	// b 0x830f74f4
	goto loc_830F74F4;
loc_830F74F0:
	// li r31,0
	r31.s64 = 0;
loc_830F74F4:
	// stw r31,4(r29)
	REX_STORE_U32(r29.u32 + 4, r31.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_830FD600) {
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
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
	// lbz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + 4);
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// subfic r11,r10,6
	xer.ca = ctx.r10.u32 <= 6;
	r11.u64 = static_cast<uint64_t>(6) - ctx.r10.u64;
	// addi r3,r3,660
	ctx.r3.s64 = ctx.r3.s64 + 660;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r6,r11,31
	ctx.r6.u64 = r11.u32 & 0x1;
	// bl 0x830fd0b0
	sub_830FD0B0(ctx, base);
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

DEFINE_REX_FUNC(sub_83105698) {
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
	// lwz r3,24(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x831056c4
	if (cr6.eq) goto loc_831056C4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x83099d68
	sub_83099D68(ctx, base);
loc_831056C4:
	// lwz r3,32(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 32);
	// li r30,0
	r30.s64 = 0;
	// stw r30,24(r31)
	REX_STORE_U32(r31.u32 + 24, r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x831056ec
	if (cr6.eq) goto loc_831056EC;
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
loc_831056EC:
	// stw r30,32(r31)
	REX_STORE_U32(r31.u32 + 32, r30.u32);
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

DEFINE_REX_FUNC(sub_8310C9A0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x8310c9c0
	if (!cr6.eq) goto loc_8310C9C0;
	// lwz r9,24(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r8,16(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_8310C9C0:
	// lwz r9,16(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r8,24(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// subf r4,r11,r10
	ctx.r4.u64 = ctx.r10.u64 - r11.u64;
	// subf r5,r8,r9
	ctx.r5.u64 = ctx.r9.u64 - ctx.r8.u64;
	// b 0x8310c2e0
	sub_8310C2E0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_83110600) {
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
	// lwz r11,108(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 108);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83110738
	if (cr6.eq) goto loc_83110738;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,120(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r11,600
	ctx.r3.s64 = r11.s64 + 600;
	// bl 0x83162730
	sub_83162730(ctx, base);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r10,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// stb r5,96(r1)
	REX_STORE_U8(ctx.r1.u32 + 96, ctx.r5.u8);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830fcb28
	sub_830FCB28(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83110708
	if (cr0.eq) goto loc_83110708;
	// lbz r11,96(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(r11.u32, 6, xer);
	// bne cr6,0x83110708
	if (!cr6.eq) goto loc_83110708;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83164858
	sub_83164858(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x83110708
	if (cr0.eq) goto loc_83110708;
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
	// bne cr6,0x83110708
	if (!cr6.eq) goto loc_83110708;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r31,56(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 56);
	// bl 0x83164208
	sub_83164208(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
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
	// bne cr6,0x83110700
	if (!cr6.eq) goto loc_83110700;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x83162508
	sub_83162508(ctx, base);
loc_83110700:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x8311073c
	goto loc_8311073C;
loc_83110708:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83164208
	sub_83164208(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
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
	// bne cr6,0x83110738
	if (!cr6.eq) goto loc_83110738;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x83162508
	sub_83162508(ctx, base);
loc_83110738:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8311073C:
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

DEFINE_REX_FUNC(sub_83125930) {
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
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83125964
	if (cr6.eq) goto loc_83125964;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// b 0x831259c4
	goto loc_831259C4;
loc_83125964:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r11,50
	cr6.compare<uint32_t>(r11.u32, 50, xer);
	// bge cr6,0x83125984
	if (!cr6.lt) goto loc_83125984;
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mulli r10,r11,56
	ctx.r10.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(56));
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x831259c0
	goto loc_831259C0;
loc_83125984:
	// li r11,2
	r11.s64 = 2;
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// li r4,2804
	ctx.r4.s64 = 2804;
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// stw r30,2800(r3)
	REX_STORE_U32(ctx.r3.u32 + 2800, r30.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x831259b4
	if (cr6.eq) goto loc_831259B4;
	// stw r3,2800(r11)
	REX_STORE_U32(r11.u32 + 2800, ctx.r3.u32);
	// b 0x831259b8
	goto loc_831259B8;
loc_831259B4:
	// stw r3,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r3.u32);
loc_831259B8:
	// li r11,1
	r11.s64 = 1;
	// stw r3,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r3.u32);
loc_831259C0:
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
loc_831259C4:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83125a04
	if (cr6.eq) goto loc_83125A04;
	// li r11,-1
	r11.s64 = -1;
	// li r10,255
	ctx.r10.s64 = 255;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// stw r30,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r30.u32);
	// stw r30,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r30.u32);
	// stw r30,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r30.u32);
	// stw r30,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r30.u32);
	// stw r30,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, r30.u32);
	// stw r30,36(r3)
	REX_STORE_U32(ctx.r3.u32 + 36, r30.u32);
	// stw r30,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, r30.u32);
	// stw r30,44(r3)
	REX_STORE_U32(ctx.r3.u32 + 44, r30.u32);
	// stw r30,48(r3)
	REX_STORE_U32(ctx.r3.u32 + 48, r30.u32);
	// stb r10,52(r3)
	REX_STORE_U8(ctx.r3.u32 + 52, ctx.r10.u8);
	// stb r30,53(r3)
	REX_STORE_U8(ctx.r3.u32 + 53, r30.u8);
loc_83125A04:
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

DEFINE_REX_FUNC(sub_83134A40) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister f0{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// stw r11,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// bl 0x83132210
	sub_83132210(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83132290
	sub_83132290(ctx, base);
	// lha r11,104(r1)
	r11.s64 = int16_t(REX_LOAD_U16(ctx.r1.u32 + 104));
	// lha r8,108(r1)
	ctx.r8.s64 = int16_t(REX_LOAD_U16(ctx.r1.u32 + 108));
	// lhz r10,110(r1)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r1.u32 + 110);
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, xer);
	// lhz r9,106(r1)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r1.u32 + 106);
	// bge cr6,0x83134a90
	if (!cr6.lt) goto loc_83134A90;
	// extsh r11,r10
	r11.s64 = ctx.r10.s16;
	// extsh r8,r9
	ctx.r8.s64 = ctx.r9.s16;
	// cmpw cr6,r8,r11
	cr6.compare<int32_t>(ctx.r8.s32, r11.s32, xer);
	// li r11,1
	r11.s64 = 1;
	// blt cr6,0x83134a94
	if (cr6.lt) goto loc_83134A94;
loc_83134A90:
	// li r11,0
	r11.s64 = 0;
loc_83134A94:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x83134aa4
	if (!cr0.eq) goto loc_83134AA4;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
loc_83134AA4:
	// extsh r11,r10
	r11.s64 = ctx.r10.s16;
	// extsh r10,r9
	ctx.r10.s64 = ctx.r9.s16;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(f0.f64));
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8313E690) {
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
	// bl 0x8313e138
	sub_8313E138(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,-14780
	ctx.r10.s64 = ctx.r10.s64 + -14780;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stw r10,56(r31)
	REX_STORE_U32(r31.u32 + 56, ctx.r10.u32);
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stb r11,68(r31)
	REX_STORE_U8(r31.u32 + 68, r11.u8);
	// stw r11,60(r31)
	REX_STORE_U32(r31.u32 + 60, r11.u32);
	// addi r9,r9,-2536
	ctx.r9.s64 = ctx.r9.s64 + -2536;
	// stw r11,64(r31)
	REX_STORE_U32(r31.u32 + 64, r11.u32);
	// addi r8,r8,-2496
	ctx.r8.s64 = ctx.r8.s64 + -2496;
	// addi r10,r10,-2500
	ctx.r10.s64 = ctx.r10.s64 + -2500;
	// stb r11,80(r31)
	REX_STORE_U8(r31.u32 + 80, r11.u8);
	// stw r11,72(r31)
	REX_STORE_U32(r31.u32 + 72, r11.u32);
	// addi r3,r31,56
	ctx.r3.s64 = r31.s64 + 56;
	// stw r11,76(r31)
	REX_STORE_U32(r31.u32 + 76, r11.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stw r11,84(r31)
	REX_STORE_U32(r31.u32 + 84, r11.u32);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// stw r9,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// stw r8,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r8.u32);
	// stw r10,56(r31)
	REX_STORE_U32(r31.u32 + 56, ctx.r10.u32);
	// bl 0x831699e0
	sub_831699E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_831446C8) {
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
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r29,133
	r29.s64 = 133;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, xer);
	// blt cr6,0x8314472c
	if (cr6.lt) goto loc_8314472C;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83144708
	if (cr6.eq) goto loc_83144708;
	// addi r11,r11,64
	r11.s64 = r11.s64 + 64;
	// rlwinm r4,r11,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x826cffb0
	sub_826CFFB0(ctx, base);
	// b 0x8314471c
	goto loc_8314471C;
loc_83144708:
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,256
	ctx.r4.s64 = 256;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826d0070
	sub_826D0070(ctx, base);
loc_8314471C:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stw r3,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r3.u32);
	// addi r11,r11,64
	r11.s64 = r11.s64 + 64;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
loc_8314472C:
	// stw r29,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r29.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// li r4,3584
	ctx.r4.s64 = 3584;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826d0070
	sub_826D0070(ctx, base);
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r3.u32);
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

DEFINE_REX_FUNC(sub_8314FF28) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f08
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// lwz r3,12(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r4,4(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r25,r3
	r25.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r25.s32, 0, xer);
	// beq 0x83150098
	if (cr0.eq) goto loc_83150098;
	// lwa r11,20(r31)
	r11.s64 = int32_t(REX_LOAD_U32(r31.u32 + 20));
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// lfs f0,-1940(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -1940);
	f0.f64 = double(temp.f32);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lwz r9,0(r25)
	ctx.r9.u64 = REX_LOAD_U32(r25.u32 + 0);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// addi r29,r31,264
	r29.s64 = r31.s64 + 264;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r11,24(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// lfs f13,26152(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 26152);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f0,f0,f12
	f0.f64 = double(float(f0.f64 / ctx.f12.f64));
	// mtctr r11
	ctr.u64 = r11.u64;
	// fmuls f1,f0,f13
	ctx.f1.f64 = double(float(f0.f64 * ctx.f13.f64));
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r26,r31,156
	r26.s64 = r31.s64 + 156;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8319eec8
	sub_8319EEC8(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lfs f0,-1936(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -1936);
	f0.f64 = double(temp.f32);
	// lwa r11,20(r31)
	r11.s64 = int32_t(REX_LOAD_U32(r31.u32 + 20));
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
	// bl 0x8319fd08
	sub_8319FD08(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8319f7b0
	sub_8319F7B0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83150090
	if (cr0.eq) goto loc_83150090;
	// lwz r11,244(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lfs f1,16(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// lwz r10,236(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 236);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// addi r29,r11,1
	r29.s64 = r11.s64 + 1;
	// bl 0x82a97250
	sub_82A97250(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lfs f1,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	ctx.f1.f64 = double(temp.f32);
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// add r28,r10,r11
	r28.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82a97250
	sub_82A97250(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// add r27,r10,r11
	r27.u64 = ctx.r10.u64 + r11.u64;
	// beq cr6,0x83150090
	if (cr6.eq) goto loc_83150090;
	// addi r30,r24,16
	r30.s64 = r24.s64 + 16;
loc_8315005C:
	// lwz r10,12(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 12);
	// add r9,r31,r27
	ctx.r9.u64 = r31.u64 + r27.u64;
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// li r6,1
	ctx.r6.s64 = 1;
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// add r5,r11,r28
	ctx.r5.u64 = r11.u64 + r28.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8319eb98
	sub_8319EB98(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, xer);
	// blt cr6,0x8315005c
	if (cr6.lt) goto loc_8315005C;
loc_83150090:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x8310a748
	sub_8310A748(ctx, base);
loc_83150098:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_83161C18) {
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
	// stwu r1,-1168(r1)
	ea = -1168 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// cmpwi cr6,r5,-1
	cr6.compare<int32_t>(ctx.r5.s32, -1, xer);
	// bne cr6,0x83161c5c
	if (!cr6.eq) goto loc_83161C5C;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
loc_83161C40:
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x83161c40
	if (!cr6.eq) goto loc_83161C40;
	// subf r11,r27,r11
	r11.u64 = r11.u64 - r27.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rotlwi r30,r11,0
	r30.u64 = __builtin_rotateleft32(r11.u32, 0);
loc_83161C5C:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x83161b38
	sub_83161B38(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lis r31,-31964
	r31.s64 = -2094792704;
	// cmplwi cr6,r3,250
	cr6.compare<uint32_t>(ctx.r3.u32, 250, xer);
	// blt cr6,0x83161c90
	if (cr6.lt) goto loc_83161C90;
	// addi r11,r28,1
	r11.s64 = r28.s64 + 1;
	// lwz r3,10060(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 10060);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r4,r11,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// b 0x83161c94
	goto loc_83161C94;
loc_83161C90:
	// addi r29,r1,80
	r29.s64 = ctx.r1.s64 + 80;
loc_83161C94:
	// cmplwi cr6,r30,250
	cr6.compare<uint32_t>(r30.u32, 250, xer);
	// blt cr6,0x83161cb8
	if (cr6.lt) goto loc_83161CB8;
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// lwz r3,10060(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 10060);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r4,r11,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x83161cbc
	goto loc_83161CBC;
loc_83161CB8:
	// addi r31,r1,592
	r31.s64 = ctx.r1.s64 + 592;
loc_83161CBC:
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// bl 0x826da408
	sub_826DA408(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826da408
	sub_826DA408(ctx, base);
	// clrlwi. r11,r25,24
	r11.u64 = r25.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// beq 0x83161cf8
	if (cr0.eq) goto loc_83161CF8;
	// bl 0x831dea00
	sub_831DEA00(ctx, base);
	// b 0x83161cfc
	goto loc_83161CFC;
loc_83161CF8:
	// bl 0x82a93868
	sub_82A93868(ctx, base);
loc_83161CFC:
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// beq cr6,0x83161d14
	if (cr6.eq) goto loc_83161D14;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_83161D14:
	// addi r11,r1,592
	r11.s64 = ctx.r1.s64 + 592;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// beq cr6,0x83161d28
	if (cr6.eq) goto loc_83161D28;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_83161D28:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,1168
	ctx.r1.s64 = ctx.r1.s64 + 1168;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_8316C888) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,48(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8316c94c
	if (cr6.eq) goto loc_8316C94C;
	// lwz r30,8(r4)
	r30.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8316c93c
	if (cr6.eq) goto loc_8316C93C;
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
	// beq 0x8316c93c
	if (cr0.eq) goto loc_8316C93C;
	// lwz r10,40(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 40);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lwz r8,32(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 32);
	// li r11,0
	r11.s64 = 0;
	// lwz r7,28(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 28);
	// addi r9,r9,-12072
	ctx.r9.s64 = ctx.r9.s64 + -12072;
	// lwz r6,24(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 24);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r31,r30,-16
	r31.s64 = r30.s64 + -16;
	// stb r11,100(r1)
	REX_STORE_U8(ctx.r1.u32 + 100, r11.u8);
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// stw r11,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// stw r9,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r5,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// stw r6,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, ctx.r6.u32);
	// stw r7,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r7.u32);
	// stw r8,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r8.u32);
	// lwz r11,48(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 48);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8316c700
	sub_8316C700(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x830f4ee8
	sub_830F4EE8(ctx, base);
	// b 0x8316c94c
	goto loc_8316C94C;
loc_8316C93C:
	// lwz r11,48(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 48);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8316C94C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8317AEB0) {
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
	// bne 0x8317af38
	if (!cr0.eq) goto loc_8317AF38;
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
	// bne 0x8317af38
	if (!cr0.eq) goto loc_8317AF38;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x83178730
	sub_83178730(ctx, base);
	// b 0x8317af54
	goto loc_8317AF54;
loc_8317AF38:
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
	// addi r3,r29,56
	ctx.r3.s64 = r29.s64 + 56;
	// bl 0x8316aac8
	sub_8316AAC8(ctx, base);
loc_8317AF54:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_831824D0) {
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
	// lwz r11,120(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 120);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,56
	ctx.r4.s64 = 56;
	// lwz r3,672(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 672);
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83182510
	if (cr0.eq) goto loc_83182510;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x83182290
	sub_83182290(ctx, base);
	// b 0x83182514
	goto loc_83182514;
loc_83182510:
	// li r3,0
	ctx.r3.s64 = 0;
loc_83182514:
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

DEFINE_REX_FUNC(sub_831874E8) {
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
	// bl 0x83180dd8
	sub_83180DD8(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,8472
	r11.s64 = r11.s64 + 8472;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r10,r10,10832
	ctx.r10.s64 = ctx.r10.s64 + 10832;
	// addi r9,r9,2348
	ctx.r9.s64 = ctx.r9.s64 + 2348;
	// li r11,1
	r11.s64 = 1;
	// stw r10,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// stw r9,48(r31)
	REX_STORE_U32(r31.u32 + 48, ctx.r9.u32);
	// addi r3,r31,48
	ctx.r3.s64 = r31.s64 + 48;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r6,r11,10416
	ctx.r6.s64 = r11.s64 + 10416;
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

DEFINE_REX_FUNC(sub_8318C448) {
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
	// addi r11,r11,12672
	r11.s64 = r11.s64 + 12672;
	// addi r10,r10,12528
	ctx.r10.s64 = ctx.r10.s64 + 12528;
	// addi r9,r9,12668
	ctx.r9.s64 = ctx.r9.s64 + 12668;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stw r10,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// addi r3,r3,96
	ctx.r3.s64 = ctx.r3.s64 + 96;
	// stw r9,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r9.u32);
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

DEFINE_REX_FUNC(sub_831907E0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// li r28,0
	r28.s64 = 0;
	// lwz r10,16(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// addi r30,r3,16
	r30.s64 = ctx.r3.s64 + 16;
	// stb r28,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r28.u8);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// lwz r10,40(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,500
	ctx.r5.s64 = r11.s64 + 500;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r28,81(r1)
	REX_STORE_U8(ctx.r1.u32 + 81, r28.u8);
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// addi r7,r1,81
	ctx.r7.s64 = ctx.r1.s64 + 81;
	// addi r6,r29,16
	ctx.r6.s64 = r29.s64 + 16;
	// addi r5,r11,504
	ctx.r5.s64 = r11.s64 + 504;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_83197798) {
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
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,16372
	r11.s64 = r11.s64 + 16372;
	// addi r10,r10,16288
	ctx.r10.s64 = ctx.r10.s64 + 16288;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r10,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x83194470
	sub_83194470(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x831977e0
	if (cr0.eq) goto loc_831977E0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_831977E0:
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

DEFINE_REX_FUNC(sub_8319D3B0) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// cmpwi cr6,r4,-32
	cr6.compare<int32_t>(ctx.r4.s32, -32, xer);
	// blt cr6,0x8319d420
	if (cr6.lt) goto loc_8319D420;
	// cmpwi cr6,r4,31
	cr6.compare<int32_t>(ctx.r4.s32, 31, xer);
	// bgt cr6,0x8319d420
	if (cr6.gt) goto loc_8319D420;
	// cmpwi cr6,r5,-32
	cr6.compare<int32_t>(ctx.r5.s32, -32, xer);
	// blt cr6,0x8319d420
	if (cr6.lt) goto loc_8319D420;
	// cmpwi cr6,r5,31
	cr6.compare<int32_t>(ctx.r5.s32, 31, xer);
	// bgt cr6,0x8319d420
	if (cr6.gt) goto loc_8319D420;
	// rlwinm r11,r4,4,24,27
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xF0;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,4
	r11.u64 = r11.u64 | 4;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8319ce70
	sub_8319CE70(ctx, base);
	// srawi r11,r31,4
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0xF) != 0);
	r11.s64 = r31.s32 >> 4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwimi r11,r29,2,0,29
	r11.u64 = (__builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC) | (r11.u64 & 0xFFFFFFFF00000003);
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8319ce70
	sub_8319CE70(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8319d57c
	goto loc_8319D57C;
loc_8319D420:
	// cmpwi cr6,r31,-512
	cr6.compare<int32_t>(r31.s32, -512, xer);
	// blt cr6,0x8319d48c
	if (cr6.lt) goto loc_8319D48C;
	// cmpwi cr6,r31,511
	cr6.compare<int32_t>(r31.s32, 511, xer);
	// bgt cr6,0x8319d48c
	if (cr6.gt) goto loc_8319D48C;
	// cmpwi cr6,r29,-512
	cr6.compare<int32_t>(r29.s32, -512, xer);
	// blt cr6,0x8319d48c
	if (cr6.lt) goto loc_8319D48C;
	// cmpwi cr6,r29,511
	cr6.compare<int32_t>(r29.s32, 511, xer);
	// bgt cr6,0x8319d48c
	if (cr6.gt) goto loc_8319D48C;
	// rlwinm r11,r31,4,24,27
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 4) & 0xF0;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,5
	r11.u64 = r11.u64 | 5;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8319ce70
	sub_8319CE70(ctx, base);
	// srawi r11,r31,4
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0xF) != 0);
	r11.s64 = r31.s32 >> 4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwimi r11,r29,6,0,25
	r11.u64 = (__builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 6) & 0xFFFFFFC0) | (r11.u64 & 0xFFFFFFFF0000003F);
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8319ce70
	sub_8319CE70(ctx, base);
	// srawi r11,r29,2
	xer.ca = (r29.s32 < 0) & ((r29.u32 & 0x3) != 0);
	r11.s64 = r29.s32 >> 2;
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
	// b 0x8319d57c
	goto loc_8319D57C;
loc_8319D48C:
	// cmpwi cr6,r31,-8192
	cr6.compare<int32_t>(r31.s32, -8192, xer);
	// blt cr6,0x8319d50c
	if (cr6.lt) goto loc_8319D50C;
	// cmpwi cr6,r31,8191
	cr6.compare<int32_t>(r31.s32, 8191, xer);
	// bgt cr6,0x8319d50c
	if (cr6.gt) goto loc_8319D50C;
	// cmpwi cr6,r29,-8192
	cr6.compare<int32_t>(r29.s32, -8192, xer);
	// blt cr6,0x8319d50c
	if (cr6.lt) goto loc_8319D50C;
	// cmpwi cr6,r29,8191
	cr6.compare<int32_t>(r29.s32, 8191, xer);
	// bgt cr6,0x8319d50c
	if (cr6.gt) goto loc_8319D50C;
	// rlwinm r11,r31,4,24,27
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 4) & 0xF0;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,6
	r11.u64 = r11.u64 | 6;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8319ce70
	sub_8319CE70(ctx, base);
	// srawi r11,r31,4
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0xF) != 0);
	r11.s64 = r31.s32 >> 4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8319ce70
	sub_8319CE70(ctx, base);
	// srawi r11,r31,12
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0xFFF) != 0);
	r11.s64 = r31.s32 >> 12;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwimi r11,r29,2,0,29
	r11.u64 = (__builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC) | (r11.u64 & 0xFFFFFFFF00000003);
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8319ce70
	sub_8319CE70(ctx, base);
	// srawi r11,r29,6
	xer.ca = (r29.s32 < 0) & ((r29.u32 & 0x3F) != 0);
	r11.s64 = r29.s32 >> 6;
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
	// b 0x8319d57c
	goto loc_8319D57C;
loc_8319D50C:
	// rlwinm r11,r31,4,24,27
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 4) & 0xF0;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,7
	r11.u64 = r11.u64 | 7;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8319ce70
	sub_8319CE70(ctx, base);
	// srawi r11,r31,4
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0xF) != 0);
	r11.s64 = r31.s32 >> 4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8319ce70
	sub_8319CE70(ctx, base);
	// srawi r11,r31,12
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0xFFF) != 0);
	r11.s64 = r31.s32 >> 12;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwimi r11,r29,6,0,25
	r11.u64 = (__builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 6) & 0xFFFFFFC0) | (r11.u64 & 0xFFFFFFFF0000003F);
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8319ce70
	sub_8319CE70(ctx, base);
	// srawi r11,r29,2
	xer.ca = (r29.s32 < 0) & ((r29.u32 & 0x3) != 0);
	r11.s64 = r29.s32 >> 2;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8319ce70
	sub_8319CE70(ctx, base);
	// srawi r11,r29,10
	xer.ca = (r29.s32 < 0) & ((r29.u32 & 0x3FF) != 0);
	r11.s64 = r29.s32 >> 10;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8319ce70
	sub_8319CE70(ctx, base);
	// li r3,5
	ctx.r3.s64 = 5;
loc_8319D57C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_831B2858) {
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
	// bl 0x831b25a8
	sub_831B25A8(ctx, base);
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// bl 0x831b25d0
	sub_831B25D0(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r11,r11,19496
	r11.s64 = r11.s64 + 19496;
	// addi r29,r10,-32004
	r29.s64 = ctx.r10.s64 + -32004;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x831a3498
	sub_831A3498(ctx, base);
	// li r30,0
	r30.s64 = 0;
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// stw r30,12(r31)
	REX_STORE_U32(r31.u32 + 12, r30.u32);
	// bl 0x831a3498
	sub_831A3498(ctx, base);
	// li r11,-1
	r11.s64 = -1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,20(r31)
	REX_STORE_U32(r31.u32 + 20, r11.u32);
	// stw r30,24(r31)
	REX_STORE_U32(r31.u32 + 24, r30.u32);
	// stw r30,28(r31)
	REX_STORE_U32(r31.u32 + 28, r30.u32);
	// stw r30,32(r31)
	REX_STORE_U32(r31.u32 + 32, r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_831B64A0) {
	REX_FUNC_PROLOGUE();
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// b 0x831bb6a8
	sub_831BB6A8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831B6898) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831B75F0) {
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
	// lis r30,-31964
	r30.s64 = -2094792704;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,-9504(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + -9504);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-9504(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + -9504);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r8,32(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 32);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// lwz r31,12(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 12);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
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

DEFINE_REX_FUNC(sub_831C2888) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x831c28b4
	if (cr6.eq) goto loc_831C28B4;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r9,24(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 24);
	// lwz r8,8(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// stw r9,24(r8)
	REX_STORE_U32(ctx.r8.u32 + 24, ctx.r9.u32);
	// b 0x831c28bc
	goto loc_831C28BC;
loc_831C28B4:
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r11.u32);
loc_831C28BC:
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x831c28e0
	if (cr6.eq) goto loc_831C28E0;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// lwz r9,20(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r8,8(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// stw r9,20(r8)
	REX_STORE_U32(ctx.r8.u32 + 20, ctx.r9.u32);
loc_831C28E0:
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// li r11,0
	r11.s64 = 0;
	// stw r11,20(r10)
	REX_STORE_U32(ctx.r10.u32 + 20, r11.u32);
	// lwz r9,8(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// stw r11,24(r9)
	REX_STORE_U32(ctx.r9.u32 + 24, r11.u32);
	// lwz r3,24(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// b 0x831cb888
	sub_831CB888(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831CAFC8) {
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
	// lis r11,-31959
	r11.s64 = -2094465024;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// addi r10,r11,17912
	ctx.r10.s64 = r11.s64 + 17912;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lwz r11,308(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 308);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,308(r10)
	REX_STORE_U32(ctx.r10.u32 + 308, r11.u32);
	// bl 0x831ca038
	sub_831CA038(ctx, base);
	// lis r9,-31959
	ctx.r9.s64 = -2094465024;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r11,r9,18464
	r11.s64 = ctx.r9.s64 + 18464;
	// addi r4,r11,5088
	ctx.r4.s64 = r11.s64 + 5088;
	// bl 0x831d5878
	sub_831D5878(ctx, base);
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

DEFINE_REX_FUNC(sub_831D1390) {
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
	// lwz r31,8(r4)
	r31.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// lbz r11,4(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x831d13f4
	if (!cr6.eq) goto loc_831D13F4;
	// li r11,1
	r11.s64 = 1;
	// stb r11,5(r31)
	REX_STORE_U8(r31.u32 + 5, r11.u8);
	// bl 0x831b81b0
	sub_831B81B0(ctx, base);
	// stw r31,52(r3)
	REX_STORE_U32(ctx.r3.u32 + 52, r31.u32);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// lwz r3,44(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// li r4,130
	ctx.r4.s64 = 130;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,52(r25)
	REX_STORE_U32(r25.u32 + 52, ctx.r8.u32);
loc_831D13F4:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bgt cr6,0x831d146c
	if (cr6.gt) goto loc_831D146C;
	// lis r11,-31959
	r11.s64 = -2094465024;
	// li r31,1
	r31.s64 = 1;
	// addi r10,r11,17912
	ctx.r10.s64 = r11.s64 + 17912;
	// lwz r11,504(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 504);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,504(r10)
	REX_STORE_U32(ctx.r10.u32 + 504, r11.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// rlwinm r9,r11,19,31,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 19) & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x831d1448
	if (!cr6.eq) goto loc_831D1448;
	// rlwinm r11,r11,21,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 21) & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x831d1448
	if (cr6.eq) goto loc_831D1448;
	// lis r11,-31958
	r11.s64 = -2094399488;
	// lwz r10,72(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 72);
	// lwz r11,-26540(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + -26540);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// stw r10,72(r29)
	REX_STORE_U32(r29.u32 + 72, ctx.r10.u32);
loc_831D1448:
	// cntlzw r11,r31
	r11.u64 = r31.u32 == 0 ? 32 : __builtin_clz(r31.u32);
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831c97e8
	sub_831C97E8(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
loc_831D146C:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// li r31,0
	r31.s64 = 0;
	// rlwinm r10,r11,19,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 19) & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x831d1448
	if (cr6.eq) goto loc_831D1448;
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x831d1448
	if (cr6.eq) goto loc_831D1448;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831d0e88
	sub_831D0E88(ctx, base);
	// b 0x831d1448
	goto loc_831D1448;
}

DEFINE_REX_FUNC(__savevmx_94) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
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

DEFINE_REX_FUNC(sub_831E90F0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,504
	ctx.r3.s64 = r11.s64 + 504;
	// b 0x82a91380
	sub_82A91380(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831E9568) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r11,-31959
	r11.s64 = -2094465024;
	// li r10,4095
	ctx.r10.s64 = 4095;
	// addi r11,r11,-32000
	r11.s64 = r11.s64 + -32000;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r11,24
	r11.s64 = r11.s64 + 24;
loc_831E957C:
	// stw r9,-8(r11)
	REX_STORE_U32(r11.u32 + -8, ctx.r9.u32);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r9,-4(r11)
	REX_STORE_U32(r11.u32 + -4, ctx.r9.u32);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// bge 0x831e957c
	if (!cr0.lt) goto loc_831E957C;
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,1616
	ctx.r3.s64 = r11.s64 + 1616;
	// b 0x82a91380
	sub_82A91380(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EB660) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-1168
	ctx.r3.s64 = r11.s64 + -1168;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EBF00) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-328
	ctx.r3.s64 = r11.s64 + -328;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831ECA30) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r3,r11,12988
	ctx.r3.s64 = r11.s64 + 12988;
	// b 0x8228a7f0
	sub_8228A7F0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831ED3B8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,9888
	ctx.r3.s64 = r11.s64 + 9888;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EE410) {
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
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,16204
	r31.s64 = r11.s64 + 16204;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r11,0(r11)
	REX_STORE_U32(r11.u32 + 0, r11.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r11,4(r11)
	REX_STORE_U32(r11.u32 + 4, r11.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r9.u32);
	// beq cr6,0x831ee470
	if (cr6.eq) goto loc_831EE470;
loc_831EE454:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	r30.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x831ee454
	if (!cr6.eq) goto loc_831EE454;
loc_831EE470:
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// li r11,0
	r11.s64 = 0;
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

