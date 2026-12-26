#include "dao_funcs.241.h"

DEFINE_REX_FUNC(sub_8221A7E0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// lis r4,26721
	ctx.r4.s64 = 1751187456;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,27764
	ctx.r4.u64 = ctx.r4.u64 | 27764;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// bl 0x826dc4c0
	sub_826DC4C0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8221a838
	if (!cr0.eq) goto loc_8221A838;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x826dd660
	sub_826DD660(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8221a83c
	goto loc_8221A83C;
loc_8221A838:
	// li r3,-1101
	ctx.r3.s64 = -1101;
loc_8221A83C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8221E240) {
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
	// lis r25,-31958
	r25.s64 = -2094399488;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lis r11,-32234
	r11.s64 = -2112487424;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r31,r11,30440
	r31.s64 = r11.s64 + 30440;
	// lwz r3,-26080(r25)
	ctx.r3.u64 = REX_LOAD_U32(r25.u32 + -26080);
	// addi r6,r31,-23452
	ctx.r6.s64 = r31.s64 + -23452;
	// addi r5,r31,-1716
	ctx.r5.s64 = r31.s64 + -1716;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r31,-1708
	ctx.r4.s64 = r31.s64 + -1708;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r28,136
	ctx.r3.s64 = r28.s64 + 136;
	// bl 0x8221e710
	sub_8221E710(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r31,-1664
	ctx.r4.s64 = r31.s64 + -1664;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r28,4
	ctx.r3.s64 = r28.s64 + 4;
	// bl 0x8221e490
	sub_8221E490(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r31,-1660
	ctx.r4.s64 = r31.s64 + -1660;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r28,420
	ctx.r3.s64 = r28.s64 + 420;
	// bl 0x8221e938
	sub_8221E938(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r31,-1656
	ctx.r4.s64 = r31.s64 + -1656;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r28,472
	ctx.r3.s64 = r28.s64 + 472;
	// bl 0x8221f618
	sub_8221F618(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r4,r31,-1652
	ctx.r4.s64 = r31.s64 + -1652;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r31,-180
	ctx.r4.s64 = r31.s64 + -180;
	// addi r27,r28,492
	r27.s64 = r28.s64 + 492;
	// lwz r29,-26080(r25)
	r29.u64 = REX_LOAD_U32(r25.u32 + -26080);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// addi r5,r31,-144
	ctx.r5.s64 = r31.s64 + -144;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r6,500(r28)
	ctx.r6.u64 = REX_LOAD_U32(r28.u32 + 500);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,500(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 500);
	// li r26,0
	r26.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x8221e3b4
	if (!cr6.gt) goto loc_8221E3B4;
	// li r24,0
	r24.s64 = 0;
loc_8221E36C:
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// addi r5,r31,-112
	ctx.r5.s64 = r31.s64 + -112;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// add r8,r24,r11
	ctx.r8.u64 = r24.u64 + r11.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r7,r8,32
	ctx.r7.s64 = ctx.r8.s64 + 32;
	// lwz r11,20(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// lwz r9,64(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 64);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// addi r24,r24,68
	r24.s64 = r24.s64 + 68;
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(r26.u32, r11.u32, xer);
	// blt cr6,0x8221e36c
	if (cr6.lt) goto loc_8221E36C;
loc_8221E3B4:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
}

DEFINE_REX_FUNC(sub_8222FCB0) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8222f270
	sub_8222F270(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8222fcd8
	if (!cr0.eq) goto loc_8222FCD8;
loc_8222FCD0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8222fd2c
	goto loc_8222FD2C;
loc_8222FCD8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8222fc28
	sub_8222FC28(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8222fd28
	if (cr0.eq) goto loc_8222FD28;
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
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r31,4
	ctx.r4.s64 = r31.s64 + 4;
	// bl 0x82234668
	sub_82234668(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8222fcd0
	if (cr0.eq) goto loc_8222FCD0;
	// addi r4,r31,36
	ctx.r4.s64 = r31.s64 + 36;
	// bl 0x82233630
	sub_82233630(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8222fcd0
	if (cr0.eq) goto loc_8222FCD0;
	// addi r3,r3,104
	ctx.r3.s64 = ctx.r3.s64 + 104;
	// b 0x8222fd2c
	goto loc_8222FD2C;
loc_8222FD28:
	// addi r3,r31,88
	ctx.r3.s64 = r31.s64 + 88;
loc_8222FD2C:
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

DEFINE_REX_FUNC(sub_82238500) {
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
	// stwu r1,-3088(r1)
	ea = -3088 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,32(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 32);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// mr r22,r4
	r22.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82238d38
	if (!cr6.eq) goto loc_82238D38;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// addi r9,r1,132
	ctx.r9.s64 = ctx.r1.s64 + 132;
	// addi r8,r1,116
	ctx.r8.s64 = ctx.r1.s64 + 116;
	// addi r7,r1,100
	ctx.r7.s64 = ctx.r1.s64 + 100;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r11,r11,-16948
	r11.s64 = r11.s64 + -16948;
	// addi r10,r10,-16720
	ctx.r10.s64 = ctx.r10.s64 + -16720;
	// li r25,0
	r25.s64 = 0;
	// stw r11,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// lis r5,-32233
	ctx.r5.s64 = -2112421888;
	// stw r11,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// stw r10,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// li r21,1
	r21.s64 = 1;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r11,r5,-21896
	r11.s64 = ctx.r5.s64 + -21896;
	// stw r25,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, r25.u32);
	// li r10,1970
	ctx.r10.s64 = 1970;
	// stw r25,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, r25.u32);
	// addi r5,r1,132
	ctx.r5.s64 = ctx.r1.s64 + 132;
	// stw r25,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, r25.u32);
	// addi r4,r1,132
	ctx.r4.s64 = ctx.r1.s64 + 132;
	// stw r25,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, r25.u32);
	// addi r31,r1,116
	r31.s64 = ctx.r1.s64 + 116;
	// stw r25,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, r25.u32);
	// addi r9,r1,100
	ctx.r9.s64 = ctx.r1.s64 + 100;
	// stw r25,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, r25.u32);
	// addi r8,r1,100
	ctx.r8.s64 = ctx.r1.s64 + 100;
	// stw r25,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, r25.u32);
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// stw r25,4(r6)
	REX_STORE_U32(ctx.r6.u32 + 4, r25.u32);
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r30,r1,116
	r30.s64 = ctx.r1.s64 + 116;
	// stb r25,188(r1)
	REX_STORE_U8(ctx.r1.u32 + 188, r25.u8);
	// stb r25,189(r1)
	REX_STORE_U8(ctx.r1.u32 + 189, r25.u8);
	// addi r3,r1,1696
	ctx.r3.s64 = ctx.r1.s64 + 1696;
	// stb r25,190(r1)
	REX_STORE_U8(ctx.r1.u32 + 190, r25.u8);
	// mr r26,r25
	r26.u64 = r25.u64;
	// stb r25,144(r1)
	REX_STORE_U8(ctx.r1.u32 + 144, r25.u8);
	// stw r25,176(r1)
	REX_STORE_U32(ctx.r1.u32 + 176, r25.u32);
	// stb r21,184(r1)
	REX_STORE_U8(ctx.r1.u32 + 184, r21.u8);
	// stb r21,185(r1)
	REX_STORE_U8(ctx.r1.u32 + 185, r21.u8);
	// sth r10,186(r1)
	REX_STORE_U16(ctx.r1.u32 + 186, ctx.r10.u16);
	// stw r11,180(r1)
	REX_STORE_U32(ctx.r1.u32 + 180, r11.u32);
	// stw r5,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r5.u32);
	// stw r4,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, ctx.r4.u32);
	// stw r31,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r31.u32);
	// stw r30,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r30.u32);
	// stw r9,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// stw r8,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, ctx.r8.u32);
	// stw r7,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// stw r6,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r6.u32);
	// bl 0x82237748
	sub_82237748(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// li r6,24
	ctx.r6.s64 = 24;
	// addi r11,r11,-16696
	r11.s64 = r11.s64 + -16696;
	// li r5,1200
	ctx.r5.s64 = 1200;
	// stw r11,416(r1)
	REX_STORE_U32(ctx.r1.u32 + 416, r11.u32);
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82225548
	sub_82225548(ctx, base);
	// addi r11,r1,424
	r11.s64 = ctx.r1.s64 + 424;
	// li r6,24
	ctx.r6.s64 = 24;
	// lwz r4,320(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 320);
	// li r5,1200
	ctx.r5.s64 = 1200;
	// addi r3,r1,444
	ctx.r3.s64 = ctx.r1.s64 + 444;
	// stw r25,0(r11)
	REX_STORE_U32(r11.u32 + 0, r25.u32);
	// stw r25,4(r11)
	REX_STORE_U32(r11.u32 + 4, r25.u32);
	// stw r25,8(r11)
	REX_STORE_U32(r11.u32 + 8, r25.u32);
	// stw r25,12(r11)
	REX_STORE_U32(r11.u32 + 12, r25.u32);
	// stw r25,440(r1)
	REX_STORE_U32(ctx.r1.u32 + 440, r25.u32);
	// bl 0x82225548
	sub_82225548(ctx, base);
	// addi r11,r1,424
	r11.s64 = ctx.r1.s64 + 424;
	// addi r10,r1,424
	ctx.r10.s64 = ctx.r1.s64 + 424;
	// stw r11,424(r1)
	REX_STORE_U32(ctx.r1.u32 + 424, r11.u32);
	// stw r10,428(r1)
	REX_STORE_U32(ctx.r1.u32 + 428, ctx.r10.u32);
	// lis r11,-32234
	r11.s64 = -2112487424;
	// stw r25,432(r1)
	REX_STORE_U32(ctx.r1.u32 + 432, r25.u32);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stb r25,436(r1)
	REX_STORE_U8(ctx.r1.u32 + 436, r25.u8);
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r25,440(r1)
	REX_STORE_U32(ctx.r1.u32 + 440, r25.u32);
	// addi r24,r11,19960
	r24.s64 = r11.s64 + 19960;
	// addi r20,r10,-16952
	r20.s64 = ctx.r10.s64 + -16952;
	// addi r19,r9,-21924
	r19.s64 = ctx.r9.s64 + -21924;
loc_82238674:
	// addi r4,r24,-36
	ctx.r4.s64 = r24.s64 + -36;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82a93ad8
	sub_82A93AD8(ctx, base);
	// li r6,32
	ctx.r6.s64 = 32;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x82220d18
	sub_82220D18(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x822386a8
	if (!cr0.eq) goto loc_822386A8;
	// mr r11,r25
	r11.u64 = r25.u64;
	// b 0x82238728
	goto loc_82238728;
loc_822386A8:
	// addi r4,r24,-20
	ctx.r4.s64 = r24.s64 + -20;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82a93ad8
	sub_82A93AD8(ctx, base);
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x82220430
	sub_82220430(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822386d8
	if (cr0.eq) goto loc_822386D8;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x826e1b78
	sub_826E1B78(ctx, base);
	// b 0x822386dc
	goto loc_822386DC;
loc_822386D8:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
loc_822386DC:
	// stw r3,176(r1)
	REX_STORE_U32(ctx.r1.u32 + 176, ctx.r3.u32);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// stb r25,320(r1)
	REX_STORE_U8(ctx.r1.u32 + 320, r25.u8);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82a93ad8
	sub_82A93AD8(ctx, base);
	// li r6,32
	ctx.r6.s64 = 32;
	// addi r5,r1,320
	ctx.r5.s64 = ctx.r1.s64 + 320;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x82220d18
	sub_82220D18(ctx, base);
	// lwz r11,180(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r3,r1,180
	ctx.r3.s64 = ctx.r1.s64 + 180;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// mr r11,r21
	r11.u64 = r21.u64;
loc_82238728:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82238a44
	if (cr0.eq) goto loc_82238A44;
	// lwz r11,176(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 176);
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r28,r10,27,31,31
	r28.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// beq cr6,0x82238754
	if (cr6.eq) goto loc_82238754;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// mr r11,r25
	r11.u64 = r25.u64;
	// bne cr6,0x82238758
	if (!cr6.eq) goto loc_82238758;
loc_82238754:
	// mr r11,r21
	r11.u64 = r21.u64;
loc_82238758:
	// lwz r30,224(r23)
	r30.u64 = REX_LOAD_U32(r23.u32 + 224);
	// clrlwi r27,r11,24
	r27.u64 = r11.u32 & 0xFF;
	// lwz r29,228(r23)
	r29.u64 = REX_LOAD_U32(r23.u32 + 228);
	// b 0x82238780
	goto loc_82238780;
loc_82238768:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r30,16
	ctx.r3.s64 = r30.s64 + 16;
	// bl 0x82233630
	sub_82233630(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x822387b4
	if (!cr0.eq) goto loc_822387B4;
	// addi r30,r30,100
	r30.s64 = r30.s64 + 100;
loc_82238780:
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// bne cr6,0x82238768
	if (!cr6.eq) goto loc_82238768;
	// mr r31,r25
	r31.u64 = r25.u64;
loc_8223878C:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x822338b8
	sub_822338B8(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x822387bc
	if (!cr6.eq) goto loc_822387BC;
loc_822387A0:
	// stw r20,192(r1)
	REX_STORE_U32(ctx.r1.u32 + 192, r20.u32);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// stw r19,296(r1)
	REX_STORE_U32(ctx.r1.u32 + 296, r19.u32);
	// bl 0x822331e8
	sub_822331E8(ctx, base);
	// b 0x82238674
	goto loc_82238674;
loc_822387B4:
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x8223878c
	goto loc_8223878C;
loc_822387BC:
	// lwz r11,96(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 96);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// blt cr6,0x822388fc
	if (cr6.lt) goto loc_822388FC;
	// addi r4,r31,24
	ctx.r4.s64 = r31.s64 + 24;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x82234668
	sub_82234668(ctx, base);
	// lwz r10,0(r23)
	ctx.r10.u64 = REX_LOAD_U32(r23.u32 + 0);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// addi r4,r11,24
	ctx.r4.s64 = r11.s64 + 24;
	// lwz r11,52(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 52);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// beq 0x82238888
	if (cr0.eq) goto loc_82238888;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r3,1
	ctx.r4.s64 = ctx.r3.s64 + 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82232350
	sub_82232350(ctx, base);
	// li r3,152
	ctx.r3.s64 = 152;
	// bl 0x82214348
	sub_82214348(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addic. r3,r3,8
	xer.ca = ctx.r3.u32 > 4294967287;
	ctx.r3.s64 = ctx.r3.s64 + 8;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82238834
	if (cr0.eq) goto loc_82238834;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x8223a030
	sub_8223A030(ctx, base);
loc_82238834:
	// addi r11,r1,100
	r11.s64 = ctx.r1.s64 + 100;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// stw r11,4(r30)
	REX_STORE_U32(r30.u32 + 4, r11.u32);
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
	// lbz r10,188(r1)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r1.u32 + 188);
	// lbz r9,189(r1)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r1.u32 + 189);
	// lbz r8,190(r1)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r1.u32 + 190);
	// lbz r7,184(r1)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r1.u32 + 184);
	// lbz r6,185(r1)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r1.u32 + 185);
	// lhz r11,186(r1)
	r11.u64 = REX_LOAD_U16(ctx.r1.u32 + 186);
	// stw r30,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r30.u32);
	// stw r21,292(r1)
	REX_STORE_U32(ctx.r1.u32 + 292, r21.u32);
	// sth r11,302(r1)
	REX_STORE_U16(ctx.r1.u32 + 302, r11.u16);
	// stb r6,301(r1)
	REX_STORE_U8(ctx.r1.u32 + 301, ctx.r6.u8);
	// stb r7,300(r1)
	REX_STORE_U8(ctx.r1.u32 + 300, ctx.r7.u8);
	// stb r10,304(r1)
	REX_STORE_U8(ctx.r1.u32 + 304, ctx.r10.u8);
	// stb r9,305(r1)
	REX_STORE_U8(ctx.r1.u32 + 305, ctx.r9.u8);
	// stb r8,306(r1)
	REX_STORE_U8(ctx.r1.u32 + 306, ctx.r8.u8);
	// b 0x822388ec
	goto loc_822388EC;
loc_82238888:
	// clrlwi. r11,r27,24
	r11.u64 = r27.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x822387a0
	if (cr0.eq) goto loc_822387A0;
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
	// addi r4,r3,-1
	ctx.r4.s64 = ctx.r3.s64 + -1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82232350
	sub_82232350(ctx, base);
	// li r3,152
	ctx.r3.s64 = 152;
	// bl 0x82214348
	sub_82214348(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addic. r3,r3,8
	xer.ca = ctx.r3.u32 > 4294967287;
	ctx.r3.s64 = ctx.r3.s64 + 8;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x822388cc
	if (cr0.eq) goto loc_822388CC;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x8223a030
	sub_8223A030(ctx, base);
loc_822388CC:
	// addi r11,r1,84
	r11.s64 = ctx.r1.s64 + 84;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stw r11,4(r30)
	REX_STORE_U32(r30.u32 + 4, r11.u32);
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// stw r25,292(r1)
	REX_STORE_U32(ctx.r1.u32 + 292, r25.u32);
loc_822388EC:
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// bl 0x82234940
	sub_82234940(ctx, base);
	// b 0x822387a0
	goto loc_822387A0;
loc_822388FC:
	// lwz r11,0(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 0);
	// addi r4,r31,60
	ctx.r4.s64 = r31.s64 + 60;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// lbz r31,116(r31)
	r31.u64 = REX_LOAD_U8(r31.u32 + 116);
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// beq 0x822389cc
	if (cr0.eq) goto loc_822389CC;
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82238934
	if (cr0.eq) goto loc_82238934;
	// mr r29,r21
	r29.u64 = r21.u64;
	// b 0x8223894c
	goto loc_8223894C;
loc_82238934:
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
	// addi r29,r3,1
	r29.s64 = ctx.r3.s64 + 1;
loc_8223894C:
	// li r3,128
	ctx.r3.s64 = 128;
	// bl 0x82214348
	sub_82214348(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addic. r3,r3,8
	xer.ca = ctx.r3.u32 > 4294967287;
	ctx.r3.s64 = ctx.r3.s64 + 8;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82238968
	if (cr0.eq) goto loc_82238968;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82239bc0
	sub_82239BC0(ctx, base);
loc_82238968:
	// addi r11,r1,132
	r11.s64 = ctx.r1.s64 + 132;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// lwz r11,136(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// lwz r11,136(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// stw r31,0(r11)
	REX_STORE_U32(r11.u32 + 0, r31.u32);
	// lhz r6,186(r1)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r1.u32 + 186);
	// lbz r10,188(r1)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r1.u32 + 188);
	// lbz r9,189(r1)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r1.u32 + 189);
	// lbz r8,190(r1)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r1.u32 + 190);
	// lbz r7,184(r1)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r1.u32 + 184);
	// lbz r11,185(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 185);
	// stw r31,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r31.u32);
	// stw r29,292(r1)
	REX_STORE_U32(ctx.r1.u32 + 292, r29.u32);
	// stb r11,301(r1)
	REX_STORE_U8(ctx.r1.u32 + 301, r11.u8);
	// stb r7,300(r1)
	REX_STORE_U8(ctx.r1.u32 + 300, ctx.r7.u8);
	// sth r6,302(r1)
	REX_STORE_U16(ctx.r1.u32 + 302, ctx.r6.u16);
	// stb r10,304(r1)
	REX_STORE_U8(ctx.r1.u32 + 304, ctx.r10.u8);
	// stb r9,305(r1)
	REX_STORE_U8(ctx.r1.u32 + 305, ctx.r9.u8);
	// stb r8,306(r1)
	REX_STORE_U8(ctx.r1.u32 + 306, ctx.r8.u8);
	// bl 0x82234940
	sub_82234940(ctx, base);
	// stw r29,68(r30)
	REX_STORE_U32(r30.u32 + 68, r29.u32);
	// b 0x822387a0
	goto loc_822387A0;
loc_822389CC:
	// clrlwi. r11,r27,24
	r11.u64 = r27.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x822387a0
	if (cr0.eq) goto loc_822387A0;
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
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x822389f8
	if (!cr0.eq) goto loc_822389F8;
	// addi r3,r3,-1
	ctx.r3.s64 = ctx.r3.s64 + -1;
	// stw r3,68(r30)
	REX_STORE_U32(r30.u32 + 68, ctx.r3.u32);
loc_822389F8:
	// stw r3,292(r1)
	REX_STORE_U32(ctx.r1.u32 + 292, ctx.r3.u32);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x82234940
	sub_82234940(ctx, base);
	// li r3,128
	ctx.r3.s64 = 128;
	// bl 0x82214348
	sub_82214348(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addic. r3,r3,8
	xer.ca = ctx.r3.u32 > 4294967287;
	ctx.r3.s64 = ctx.r3.s64 + 8;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82238a24
	if (cr0.eq) goto loc_82238A24;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82239bc0
	sub_82239BC0(ctx, base);
loc_82238A24:
	// addi r11,r1,116
	r11.s64 = ctx.r1.s64 + 116;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r11,120(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// lwz r11,120(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// stw r31,0(r11)
	REX_STORE_U32(r11.u32 + 0, r31.u32);
	// stw r31,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r31.u32);
	// b 0x822387a0
	goto loc_822387A0;
loc_82238A44:
	// lis r10,16707
	ctx.r10.s64 = 1094909952;
	// lwz r11,132(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r9,r1,132
	ctx.r9.s64 = ctx.r1.s64 + 132;
	// ori r26,r10,18505
	r26.u64 = ctx.r10.u64 | 18505;
	// lis r27,-31958
	r27.s64 = -2094399488;
	// mr r10,r25
	ctx.r10.u64 = r25.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82238ad4
	if (cr6.eq) goto loc_82238AD4;
loc_82238A64:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r9,r1,132
	ctx.r9.s64 = ctx.r1.s64 + 132;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82238a64
	if (!cr6.eq) goto loc_82238A64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82238ad4
	if (!cr6.gt) goto loc_82238AD4;
	// lwz r11,-26084(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + -26084);
	// lwz r3,212(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82238ab0
	if (cr6.eq) goto loc_82238AB0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r5,17750
	ctx.r5.s64 = 1163264000;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r5,r5,20039
	ctx.r5.u64 = ctx.r5.u64 | 20039;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82238AB0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82233150
	sub_82233150(ctx, base);
	// lis r11,-32220
	r11.s64 = -2111569920;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,-18344
	ctx.r4.s64 = r11.s64 + -18344;
	// addi r3,r23,160
	ctx.r3.s64 = r23.s64 + 160;
	// addi r7,r1,1696
	ctx.r7.s64 = ctx.r1.s64 + 1696;
	// bl 0x8222e958
	sub_8222E958(ctx, base);
loc_82238AD4:
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r9,r1,116
	ctx.r9.s64 = ctx.r1.s64 + 116;
	// mr r10,r25
	ctx.r10.u64 = r25.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82238b58
	if (cr6.eq) goto loc_82238B58;
loc_82238AE8:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r9,r1,116
	ctx.r9.s64 = ctx.r1.s64 + 116;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82238ae8
	if (!cr6.eq) goto loc_82238AE8;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82238b58
	if (!cr6.gt) goto loc_82238B58;
	// lwz r11,-26084(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + -26084);
	// lwz r3,212(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82238b34
	if (cr6.eq) goto loc_82238B34;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r5,17750
	ctx.r5.s64 = 1163264000;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r5,r5,20050
	ctx.r5.u64 = ctx.r5.u64 | 20050;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82238B34:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82233150
	sub_82233150(ctx, base);
	// lis r11,-32220
	r11.s64 = -2111569920;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-18480
	ctx.r4.s64 = r11.s64 + -18480;
	// addi r3,r23,160
	ctx.r3.s64 = r23.s64 + 160;
	// addi r7,r1,1696
	ctx.r7.s64 = ctx.r1.s64 + 1696;
	// bl 0x8222e958
	sub_8222E958(ctx, base);
loc_82238B58:
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// addi r9,r1,100
	ctx.r9.s64 = ctx.r1.s64 + 100;
	// mr r10,r25
	ctx.r10.u64 = r25.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82238c30
	if (cr6.eq) goto loc_82238C30;
loc_82238B6C:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r9,r1,100
	ctx.r9.s64 = ctx.r1.s64 + 100;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82238b6c
	if (!cr6.eq) goto loc_82238B6C;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82238c30
	if (!cr6.gt) goto loc_82238C30;
	// lwz r11,-26084(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + -26084);
	// lwz r3,212(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82238bb8
	if (cr6.eq) goto loc_82238BB8;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r5,17750
	ctx.r5.s64 = 1163264000;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r5,r5,20048
	ctx.r5.u64 = ctx.r5.u64 | 20048;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82238BB8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82233150
	sub_82233150(ctx, base);
	// lwz r11,220(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 220);
	// lwz r30,164(r23)
	r30.u64 = REX_LOAD_U32(r23.u32 + 164);
	// addi r31,r23,160
	r31.s64 = r23.s64 + 160;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lwz r29,168(r23)
	r29.u64 = REX_LOAD_U32(r23.u32 + 168);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// stw r11,220(r23)
	REX_STORE_U32(r23.u32 + 220, r11.u32);
	// b 0x82238c00
	goto loc_82238C00;
loc_82238BE0:
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82238bfc
	if (cr6.eq) goto loc_82238BFC;
	// addi r6,r1,416
	ctx.r6.s64 = ctx.r1.s64 + 416;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x8223b808
	sub_8223B808(ctx, base);
loc_82238BFC:
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
loc_82238C00:
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// bne cr6,0x82238be0
	if (!cr6.eq) goto loc_82238BE0;
	// lwz r3,56(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 56);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82238c24
	if (cr6.eq) goto loc_82238C24;
	// addi r6,r1,416
	ctx.r6.s64 = ctx.r1.s64 + 416;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x8223b808
	sub_8223B808(ctx, base);
loc_82238C24:
	// lwz r11,60(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 60);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,60(r31)
	REX_STORE_U32(r31.u32 + 60, r11.u32);
loc_82238C30:
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// mr r10,r25
	ctx.r10.u64 = r25.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82238d08
	if (cr6.eq) goto loc_82238D08;
loc_82238C44:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82238c44
	if (!cr6.eq) goto loc_82238C44;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82238d08
	if (!cr6.gt) goto loc_82238D08;
	// lwz r11,-26084(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + -26084);
	// lwz r3,212(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82238c90
	if (cr6.eq) goto loc_82238C90;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r5,17750
	ctx.r5.s64 = 1163264000;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r5,r5,20036
	ctx.r5.u64 = ctx.r5.u64 | 20036;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82238C90:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82233150
	sub_82233150(ctx, base);
	// lwz r11,220(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 220);
	// lwz r30,164(r23)
	r30.u64 = REX_LOAD_U32(r23.u32 + 164);
	// addi r31,r23,160
	r31.s64 = r23.s64 + 160;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lwz r29,168(r23)
	r29.u64 = REX_LOAD_U32(r23.u32 + 168);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// stw r11,220(r23)
	REX_STORE_U32(r23.u32 + 220, r11.u32);
	// b 0x82238cd8
	goto loc_82238CD8;
loc_82238CB8:
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82238cd4
	if (cr6.eq) goto loc_82238CD4;
	// addi r6,r1,416
	ctx.r6.s64 = ctx.r1.s64 + 416;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8223b838
	sub_8223B838(ctx, base);
loc_82238CD4:
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
loc_82238CD8:
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// bne cr6,0x82238cb8
	if (!cr6.eq) goto loc_82238CB8;
	// lwz r3,56(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 56);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82238cfc
	if (cr6.eq) goto loc_82238CFC;
	// addi r6,r1,416
	ctx.r6.s64 = ctx.r1.s64 + 416;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8223b838
	sub_8223B838(ctx, base);
loc_82238CFC:
	// lwz r11,60(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 60);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,60(r31)
	REX_STORE_U32(r31.u32 + 60, r11.u32);
loc_82238D08:
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x8222f6c8
	sub_8222F6C8(ctx, base);
	// addi r3,r1,1696
	ctx.r3.s64 = ctx.r1.s64 + 1696;
	// bl 0x8222f4a8
	sub_8222F4A8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822329e0
	sub_822329E0(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822329e0
	sub_822329E0(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82232420
	sub_82232420(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82232420
	sub_82232420(ctx, base);
loc_82238D38:
	// addi r1,r1,3088
	ctx.r1.s64 = ctx.r1.s64 + 3088;
	// b 0x82a90f44
	return;
}

DEFINE_REX_FUNC(sub_822B50B8) {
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
	// addi r31,r11,-7180
	r31.s64 = r11.s64 + -7180;
	// lwz r11,-7184(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -7184);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x822b5104
	if (!cr0.eq) goto loc_822B5104;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r11,-7184(r10)
	REX_STORE_U32(ctx.r10.u32 + -7184, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r9,5728
	ctx.r4.s64 = ctx.r9.s64 + 5728;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-21968
	ctx.r3.s64 = r11.s64 + -21968;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
loc_822B5104:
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

DEFINE_REX_FUNC(sub_822B7A50) {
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
	// beq 0x822b7a9c
	if (cr0.eq) goto loc_822B7A9C;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r9,r11,12924
	ctx.r9.s64 = r11.s64 + 12924;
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
	// b 0x822b7aa0
	goto loc_822B7AA0;
loc_822B7A9C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822B7AA0:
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

DEFINE_REX_FUNC(sub_822C7A18) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,192(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 192);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x822c7bdc
	if (!cr0.eq) goto loc_822C7BDC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,46
	ctx.r4.s64 = 46;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,192(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 192);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x822c7bdc
	if (!cr0.eq) goto loc_822C7BDC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,192(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 192);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x822c7bdc
	if (!cr0.eq) goto loc_822C7BDC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,192(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 192);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x822c7bdc
	if (!cr0.eq) goto loc_822C7BDC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,192(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 192);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x822c7bdc
	if (!cr0.eq) goto loc_822C7BDC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,13
	ctx.r4.s64 = 13;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,192(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 192);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x822c7bdc
	if (!cr0.eq) goto loc_822C7BDC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,192(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 192);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x822c7bdc
	if (!cr0.eq) goto loc_822C7BDC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,192(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 192);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x822c7bdc
	if (!cr0.eq) goto loc_822C7BDC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,22
	ctx.r4.s64 = 22;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,192(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 192);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x822c7bdc
	if (!cr0.eq) goto loc_822C7BDC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,23
	ctx.r4.s64 = 23;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,192(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 192);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x822c7bdc
	if (!cr0.eq) goto loc_822C7BDC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,32
	ctx.r4.s64 = 32;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,192(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 192);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x822c7bdc
	if (!cr0.eq) goto loc_822C7BDC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,38
	ctx.r4.s64 = 38;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,192(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 192);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// li r11,0
	r11.s64 = 0;
	// beq 0x822c7be0
	if (cr0.eq) goto loc_822C7BE0;
loc_822C7BDC:
	// li r11,1
	r11.s64 = 1;
loc_822C7BE0:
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

DEFINE_REX_FUNC(sub_822E1120) {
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
	// blt cr6,0x822e1150
	if (cr6.lt) goto loc_822E1150;
	// lwz r3,4(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// b 0x822e1154
	goto loc_822E1154;
loc_822E1150:
	// addi r3,r5,4
	ctx.r3.s64 = ctx.r5.s64 + 4;
loc_822E1154:
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lis r11,-32210
	r11.s64 = -2110914560;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r11,r11,20440
	r11.s64 = r11.s64 + 20440;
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

DEFINE_REX_FUNC(sub_822E5010) {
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
	// beq 0x822e504c
	if (cr0.eq) goto loc_822E504C;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r9,r11,31520
	ctx.r9.s64 = r11.s64 + 31520;
	// lwz r11,9040(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 9040);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,9040(r10)
	REX_STORE_U32(ctx.r10.u32 + 9040, r11.u32);
	// b 0x822e5050
	goto loc_822E5050;
loc_822E504C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822E5050:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822E9868) {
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
	// beq 0x822e98b4
	if (cr0.eq) goto loc_822E98B4;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r9,r11,28000
	ctx.r9.s64 = r11.s64 + 28000;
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
	// b 0x822e98b8
	goto loc_822E98B8;
loc_822E98B4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822E98B8:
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

DEFINE_REX_FUNC(sub_822EE220) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r11,5672
	ctx.r3.s64 = r11.s64 + 5672;
	// lwz r11,-5596(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + -5596);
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
	// stw r11,-5596(r9)
	REX_STORE_U32(ctx.r9.u32 + -5596, r11.u32);
	// addi r9,r8,4736
	ctx.r9.s64 = ctx.r8.s64 + 4736;
	// lwz r11,-8848(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -8848);
	// clrlwi. r8,r11,31
	ctx.r8.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x822ee26c
	if (!cr0.eq) goto loc_822EE26C;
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
loc_822EE26C:
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822F2358) {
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
	// lwz r10,-1820(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + -1820);
	// lis r7,-31964
	ctx.r7.s64 = -2094792704;
	// addi r5,r11,6088
	ctx.r5.s64 = r11.s64 + 6088;
	// lwz r11,-8848(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + -8848);
	// addi r7,r7,4736
	ctx.r7.s64 = ctx.r7.s64 + 4736;
	// clrlwi. r4,r10,31
	ctx.r4.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x822f23a8
	if (!cr0.eq) goto loc_822F23A8;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// clrlwi. r4,r11,31
	ctx.r4.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r10,-1820(r9)
	REX_STORE_U32(ctx.r9.u32 + -1820, ctx.r10.u32);
	// bne 0x822f23a4
	if (!cr0.eq) goto loc_822F23A4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r6,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r6.u32);
	// stw r11,-8848(r8)
	REX_STORE_U32(ctx.r8.u32 + -8848, r11.u32);
loc_822F23A4:
	// stw r7,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r7.u32);
loc_822F23A8:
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

DEFINE_REX_FUNC(sub_822FEC88) {
	REX_FUNC_PROLOGUE();
	// b 0x822fec38
	sub_822FEC38(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82301E30) {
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
	// addi r31,r3,376
	r31.s64 = ctx.r3.s64 + 376;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r24,0
	r24.s64 = 0;
	// cmplw cr6,r31,r4
	cr6.compare<uint32_t>(r31.u32, ctx.r4.u32, xer);
	// beq cr6,0x82301f28
	if (cr6.eq) goto loc_82301F28;
	// lwz r28,4(r4)
	r28.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r27,0(r28)
	r27.u64 = REX_LOAD_U32(r28.u32 + 0);
	// lwz r29,0(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r11,0(r11)
	REX_STORE_U32(r11.u32 + 0, r11.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r11,4(r11)
	REX_STORE_U32(r11.u32 + 4, r11.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// stw r24,8(r31)
	REX_STORE_U32(r31.u32 + 8, r24.u32);
	// beq cr6,0x82301ea4
	if (cr6.eq) goto loc_82301EA4;
loc_82301E80:
	// addi r3,r29,8
	ctx.r3.s64 = r29.s64 + 8;
	// lwz r26,0(r29)
	r26.u64 = REX_LOAD_U32(r29.u32 + 0);
	// bl 0x822cde20
	sub_822CDE20(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r29,r26
	r29.u64 = r26.u64;
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(r26.u32, r11.u32, xer);
	// bne cr6,0x82301e80
	if (!cr6.eq) goto loc_82301E80;
loc_82301EA4:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r29,r27
	r29.u64 = r27.u64;
	// cmplw cr6,r27,r28
	cr6.compare<uint32_t>(r27.u32, r28.u32, xer);
	// lwz r27,0(r11)
	r27.u64 = REX_LOAD_U32(r11.u32 + 0);
	// beq cr6,0x82301ed4
	if (cr6.eq) goto loc_82301ED4;
loc_82301EB8:
	// addi r5,r29,8
	ctx.r5.s64 = r29.s64 + 8;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822d1438
	sub_822D1438(ctx, base);
	// lwz r29,0(r29)
	r29.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(r29.u32, r28.u32, xer);
	// bne cr6,0x82301eb8
	if (!cr6.eq) goto loc_82301EB8;
loc_82301ED4:
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// addi r29,r30,16
	r29.s64 = r30.s64 + 16;
	// addi r28,r31,16
	r28.s64 = r31.s64 + 16;
	// addi r4,r29,12
	ctx.r4.s64 = r29.s64 + 12;
	// addi r3,r28,12
	ctx.r3.s64 = r28.s64 + 12;
	// stw r11,16(r31)
	REX_STORE_U32(r31.u32 + 16, r11.u32);
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// stw r11,20(r31)
	REX_STORE_U32(r31.u32 + 20, r11.u32);
	// lbz r11,24(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 24);
	// stb r11,24(r31)
	REX_STORE_U8(r31.u32 + 24, r11.u8);
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r4,r29,40
	ctx.r4.s64 = r29.s64 + 40;
	// addi r3,r28,40
	ctx.r3.s64 = r28.s64 + 40;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// ld r11,88(r30)
	r11.u64 = REX_LOAD_U64(r30.u32 + 88);
	// addi r4,r29,84
	ctx.r4.s64 = r29.s64 + 84;
	// addi r3,r28,84
	ctx.r3.s64 = r28.s64 + 84;
	// std r11,88(r31)
	REX_STORE_U64(r31.u32 + 88, r11.u64);
	// lbz r11,96(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 96);
	// stb r11,96(r31)
	REX_STORE_U8(r31.u32 + 96, r11.u8);
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
loc_82301F28:
	// lbz r11,516(r25)
	r11.u64 = REX_LOAD_U8(r25.u32 + 516);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82301f40
	if (cr0.eq) goto loc_82301F40;
	// addi r3,r25,-96
	ctx.r3.s64 = r25.s64 + -96;
	// bl 0x822ffaa0
	sub_822FFAA0(ctx, base);
	// stb r24,516(r25)
	REX_STORE_U8(r25.u32 + 516, r24.u8);
loc_82301F40:
	// lbz r11,541(r25)
	r11.u64 = REX_LOAD_U8(r25.u32 + 541);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82301f6c
	if (!cr0.eq) goto loc_82301F6C;
	// addi r31,r25,-96
	r31.s64 = r25.s64 + -96;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82303728
	sub_82303728(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822fff70
	sub_822FFF70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82302b20
	sub_82302B20(ctx, base);
loc_82301F6C:
	// li r11,1
	r11.s64 = 1;
	// stb r11,540(r25)
	REX_STORE_U8(r25.u32 + 540, r11.u8);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82340428) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31964
	r31.s64 = -2094792704;
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// bl 0x8263f3e8
	sub_8263F3E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82340458
	if (!cr0.eq) goto loc_82340458;
loc_82340450:
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x8234056c
	goto loc_8234056C;
loc_82340458:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82340450
	if (cr0.eq) goto loc_82340450;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// bl 0x8263ee58
	sub_8263EE58(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82340450
	if (cr0.eq) goto loc_82340450;
	// li r11,1
	r11.s64 = 1;
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82340450
	if (cr0.eq) goto loc_82340450;
	// lwz r3,92(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82340568
	if (cr0.eq) goto loc_82340568;
	// lwz r29,1728(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 1728);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x82340568
	if (cr6.eq) goto loc_82340568;
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82340568
	if (!cr6.gt) goto loc_82340568;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// ble cr6,0x82340554
	if (!cr6.gt) goto loc_82340554;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// beq cr6,0x8234053c
	if (cr6.eq) goto loc_8234053C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// bne cr6,0x82340568
	if (!cr6.eq) goto loc_82340568;
	// lwz r30,84(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// addi r31,r29,408
	r31.s64 = r29.s64 + 408;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82336918
	sub_82336918(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// lfs f1,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8244e408
	sub_8244E408(ctx, base);
	// lwz r3,96(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82340568
	if (cr6.eq) goto loc_82340568;
	// cmpwi cr6,r30,7
	cr6.compare<int32_t>(r30.s32, 7, xer);
	// beq cr6,0x8234052c
	if (cr6.eq) goto loc_8234052C;
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(r30.s32, 8, xer);
	// bne cr6,0x82340568
	if (!cr6.eq) goto loc_82340568;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x823b5040
	sub_823B5040(ctx, base);
	// b 0x82340568
	goto loc_82340568;
loc_8234052C:
	// li r5,1
	ctx.r5.s64 = 1;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x823b4cf0
	sub_823B4CF0(ctx, base);
	// b 0x82340568
	goto loc_82340568;
loc_8234053C:
	// li r6,1
	ctx.r6.s64 = 1;
	// lfs f1,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x8244b8b0
	sub_8244B8B0(ctx, base);
	// b 0x82340568
	goto loc_82340568;
loc_82340554:
	// li r6,1
	ctx.r6.s64 = 1;
	// lfs f1,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x8244b6f0
	sub_8244B6F0(ctx, base);
loc_82340568:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8234056C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82357EA0) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31964
	r31.s64 = -2094792704;
	// li r11,0
	r11.s64 = 0;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263f3e8
	sub_8263F3E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82357ee0
	if (!cr0.eq) goto loc_82357EE0;
loc_82357ED8:
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x82357f28
	goto loc_82357F28;
loc_82357EE0:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8263f2e8
	sub_8263F2E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82357ed8
	if (cr0.eq) goto loc_82357ED8;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(r30.s32, 2, xer);
	// ble cr6,0x82357f14
	if (!cr6.gt) goto loc_82357F14;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82357ed8
	if (cr0.eq) goto loc_82357ED8;
loc_82357F14:
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r3,88(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x824a3930
	sub_824A3930(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82357F28:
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

DEFINE_REX_FUNC(sub_8235CD30) {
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
	// li r11,-1
	r11.s64 = -1;
	// lis r30,-31964
	r30.s64 = -2094792704;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// lwz r3,9292(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8235cd84
	if (!cr0.eq) goto loc_8235CD84;
loc_8235CD68:
	// li r3,-639
	ctx.r3.s64 = -639;
loc_8235CD6C:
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
loc_8235CD84:
	// li r11,6
	r11.s64 = 6;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(r31.s32, 1, xer);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// ble cr6,0x8235cda8
	if (!cr6.gt) goto loc_8235CDA8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9292(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8235cd68
	if (cr0.eq) goto loc_8235CD68;
loc_8235CDA8:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x824ad338
	sub_824AD338(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236c4e8
	sub_8236C4E8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8235cdec
	if (cr0.eq) goto loc_8235CDEC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x8263b370
	sub_8263B370(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x8235cdf0
	goto loc_8235CDF0;
loc_8235CDEC:
	// li r31,0
	r31.s64 = 0;
loc_8235CDF0:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,9292(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9292);
	// bl 0x8263f188
	sub_8263F188(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8235ce18
	if (!cr0.eq) goto loc_8235CE18;
	// li r31,-638
	r31.s64 = -638;
loc_8235CE08:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x8235cd6c
	goto loc_8235CD6C;
loc_8235CE18:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8235ce30
	if (cr6.eq) goto loc_8235CE30;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8263ae30
	sub_8263AE30(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8235CE30:
	// li r31,0
	r31.s64 = 0;
	// b 0x8235ce08
	goto loc_8235CE08;
}

DEFINE_REX_FUNC(sub_82368750) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31964
	r31.s64 = -2094792704;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263f3e8
	sub_8263F3E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82368788
	if (!cr0.eq) goto loc_82368788;
loc_82368780:
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x823687d4
	goto loc_823687D4;
loc_82368788:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82368780
	if (cr0.eq) goto loc_82368780;
	// li r11,0
	r11.s64 = 0;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(r30.s32, 2, xer);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// ble cr6,0x823687c0
	if (!cr6.gt) goto loc_823687C0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82368780
	if (cr0.eq) goto loc_82368780;
loc_823687C0:
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r3,88(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x824b4b70
	sub_824B4B70(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_823687D4:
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

DEFINE_REX_FUNC(sub_823785A0) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lwz r10,696(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 696);
	// lwz r9,692(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 692);
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// addi r11,r11,-27328
	r11.s64 = r11.s64 + -27328;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r3,908
	ctx.r4.s64 = ctx.r3.s64 + 908;
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f31,880(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 880);
	f31.f64 = double(temp.f32);
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// srawi r31,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	r31.s64 = ctx.r10.s32 >> 2;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82378694
	if (cr6.eq) goto loc_82378694;
	// li r28,0
	r28.s64 = 0;
loc_823785F0:
	// lwz r11,692(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 692);
	// lwzx r3,r11,r28
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + r28.u32);
	// bl 0x82285f98
	sub_82285F98(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82378688
	if (cr0.eq) goto loc_82378688;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,464(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 464);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x82378688
	if (cr0.eq) goto loc_82378688;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,384(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 384);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82378688
	if (cr0.eq) goto loc_82378688;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82466bf0
	sub_82466BF0(ctx, base);
	// lfs f13,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	f0.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f12,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,92(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// fmuls f0,f0,f13
	f0.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bge cr6,0x82378688
	if (!cr6.lt) goto loc_82378688;
	// addi r4,r30,928
	ctx.r4.s64 = r30.s64 + 928;
	// fmr f31,f0
	f31.f64 = f0.f64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
loc_82378688:
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// bne 0x823785f0
	if (!cr0.eq) goto loc_823785F0;
loc_82378694:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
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
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_8238FB90) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,320(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 320);
	// lbz r11,4(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 4);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82394C98) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-28
	ctx.r3.s64 = ctx.r3.s64 + -28;
	// b 0x8238ec88
	sub_8238EC88(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82394FC8) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82aaf178
	sub_82AAF178(ctx, base);
	// lwz r11,96(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 96);
	// lis r9,-31958
	ctx.r9.s64 = -2094399488;
	// lwz r8,116(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 116);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r9,-26012
	r11.s64 = ctx.r9.s64 + -26012;
	// lis r9,-32232
	ctx.r9.s64 = -2112356352;
	// subf r8,r8,r3
	ctx.r8.u64 = ctx.r3.u64 - ctx.r8.u64;
	// addi r4,r9,32612
	ctx.r4.s64 = ctx.r9.s64 + 32612;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwzx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// stwx r9,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r9.u32);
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

DEFINE_REX_FUNC(sub_8239AE80) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x8239aee8
	if (cr6.eq) goto loc_8239AEE8;
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// lis r11,-32231
	r11.s64 = -2112290816;
	// subf r7,r5,r3
	ctx.r7.u64 = ctx.r3.u64 - ctx.r5.u64;
	// addi r8,r8,-7876
	ctx.r8.s64 = ctx.r8.s64 + -7876;
	// addi r9,r9,-7840
	ctx.r9.s64 = ctx.r9.s64 + -7840;
	// addi r10,r10,-32604
	ctx.r10.s64 = ctx.r10.s64 + -32604;
	// addi r11,r11,-32696
	r11.s64 = r11.s64 + -32696;
loc_8239AEAC:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x8239aed8
	if (cr6.eq) goto loc_8239AED8;
	// add r6,r7,r5
	ctx.r6.u64 = ctx.r7.u64 + ctx.r5.u64;
	// stw r9,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r9.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r6,12(r6)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + 12);
	// stw r6,12(r5)
	REX_STORE_U32(ctx.r5.u32 + 12, ctx.r6.u32);
	// stw r3,8(r5)
	REX_STORE_U32(ctx.r5.u32 + 8, ctx.r3.u32);
	// stw r8,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r8.u32);
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// stw r10,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r10.u32);
loc_8239AED8:
	// addi r5,r5,16
	ctx.r5.s64 = ctx.r5.s64 + 16;
	// add r6,r7,r5
	ctx.r6.u64 = ctx.r7.u64 + ctx.r5.u64;
	// cmplw cr6,r6,r4
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r4.u32, xer);
	// bne cr6,0x8239aeac
	if (!cr6.eq) goto loc_8239AEAC;
loc_8239AEE8:
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823A6020) {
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
	// lwz r11,116(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 116);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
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
	// beq 0x823a60f8
	if (cr0.eq) goto loc_823A60F8;
	// lwz r31,324(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 324);
	// li r11,0
	r11.s64 = 0;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x823a60ac
	if (cr6.eq) goto loc_823A60AC;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// lwz r11,9308(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 9308);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823a60ac
	if (cr6.eq) goto loc_823A60AC;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823a60ac
	if (cr0.eq) goto loc_823A60AC;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r5,2031
	ctx.r5.s64 = 133103616;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// ori r5,r5,15552
	ctx.r5.u64 = ctx.r5.u64 | 15552;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_823A60AC:
	// lbz r11,80(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823a60c8
	if (cr0.eq) goto loc_823A60C8;
	// bl 0x823aa650
	sub_823AA650(ctx, base);
	// bl 0x8234abe0
	sub_8234ABE0(ctx, base);
	// b 0x823a60f8
	goto loc_823A60F8;
loc_823A60C8:
	// bl 0x823aa650
	sub_823AA650(ctx, base);
	// lwz r11,352(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 352);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x823a60f8
	if (cr6.eq) goto loc_823A60F8;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823aa650
	sub_823AA650(ctx, base);
	// lwz r11,352(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 352);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// beq cr6,0x823a60f8
	if (cr6.eq) goto loc_823A60F8;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823aa650
	sub_823AA650(ctx, base);
	// bl 0x8234ab78
	sub_8234AB78(ctx, base);
loc_823A60F8:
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

DEFINE_REX_FUNC(sub_823B4610) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822f4d00
	sub_822F4D00(ctx, base);
	// lwz r11,592(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 592);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823b46dc
	if (cr6.eq) goto loc_823B46DC;
	// lbz r10,2(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 2);
	// cmplwi cr6,r10,41
	cr6.compare<uint32_t>(ctx.r10.u32, 41, xer);
	// bne cr6,0x823b46dc
	if (!cr6.eq) goto loc_823B46DC;
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// addi r8,r11,12
	ctx.r8.s64 = r11.s64 + 12;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823b46b0
	if (cr6.eq) goto loc_823B46B0;
	// lwz r11,4(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_823B4670:
	// addi r10,r7,8
	ctx.r10.s64 = ctx.r7.s64 + 8;
	// b 0x823b46b8
	goto loc_823B46B8;
loc_823B4678:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823b4698
	if (cr6.eq) goto loc_823B4698;
	// lwz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r6,40
	cr6.compare<int32_t>(ctx.r6.s32, 40, xer);
	// bne cr6,0x823b4698
	if (!cr6.eq) goto loc_823B4698;
	// lwz r3,28(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x823b46cc
	if (!cr6.eq) goto loc_823B46CC;
loc_823B4698:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823b46b4
	if (cr6.eq) goto loc_823B46B4;
	// lwz r7,0(r7)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r11,4(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// cmplw cr6,r7,r11
	cr6.compare<uint32_t>(ctx.r7.u32, r11.u32, xer);
	// bne cr6,0x823b4670
	if (!cr6.eq) goto loc_823B4670;
loc_823B46B0:
	// li r9,0
	ctx.r9.s64 = 0;
loc_823B46B4:
	// addi r10,r8,12
	ctx.r10.s64 = ctx.r8.s64 + 12;
loc_823B46B8:
	// clrlwi r11,r9,24
	r11.u64 = ctx.r9.u32 & 0xFF;
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// beq cr6,0x823b4678
	if (cr6.eq) goto loc_823B4678;
	// b 0x823b4750
	goto loc_823B4750;
loc_823B46CC:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8251fef8
	sub_8251FEF8(ctx, base);
	// b 0x823b475c
	goto loc_823B475C;
loc_823B46DC:
	// lwz r11,584(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 584);
	// addi r8,r31,576
	ctx.r8.s64 = r31.s64 + 576;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823b473c
	if (cr6.eq) goto loc_823B473C;
	// lwz r11,4(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_823B46FC:
	// addi r10,r7,8
	ctx.r10.s64 = ctx.r7.s64 + 8;
	// b 0x823b4744
	goto loc_823B4744;
loc_823B4704:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823b4724
	if (cr6.eq) goto loc_823B4724;
	// lbz r6,2(r10)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r10.u32 + 2);
	// cmplwi cr6,r6,41
	cr6.compare<uint32_t>(ctx.r6.u32, 41, xer);
	// bne cr6,0x823b4724
	if (!cr6.eq) goto loc_823B4724;
	// lwz r3,4(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x823b46cc
	if (!cr6.eq) goto loc_823B46CC;
loc_823B4724:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823b4740
	if (cr6.eq) goto loc_823B4740;
	// lwz r7,0(r7)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r11,4(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// cmplw cr6,r7,r11
	cr6.compare<uint32_t>(ctx.r7.u32, r11.u32, xer);
	// bne cr6,0x823b46fc
	if (!cr6.eq) goto loc_823B46FC;
loc_823B473C:
	// li r9,0
	ctx.r9.s64 = 0;
loc_823B4740:
	// addi r10,r8,12
	ctx.r10.s64 = ctx.r8.s64 + 12;
loc_823B4744:
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// clrlwi. r11,r9,24
	r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823b4704
	if (!cr0.eq) goto loc_823B4704;
loc_823B4750:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x823b4310
	sub_823B4310(ctx, base);
loc_823B475C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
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

DEFINE_REX_FUNC(sub_823C6850) {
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
	// lwz r11,28(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r30,r4,28
	r30.s64 = ctx.r4.s64 + 28;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// addi r4,r30,4
	ctx.r4.s64 = r30.s64 + 4;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// addi r3,r31,32
	ctx.r3.s64 = r31.s64 + 32;
	// addi r4,r30,32
	ctx.r4.s64 = r30.s64 + 32;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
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

DEFINE_REX_FUNC(sub_823C8568) {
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
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823c859c
	if (cr6.eq) goto loc_823C859C;
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 28);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// lwz r11,16(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_823C859C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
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

DEFINE_REX_FUNC(sub_823CD8E8) {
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
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r27,0
	r27.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r27
	r29.u64 = r27.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x823cd994
	if (!cr6.gt) goto loc_823CD994;
	// lis r11,-31953
	r11.s64 = -2094071808;
	// mr r30,r27
	r30.u64 = r27.u64;
	// addi r28,r11,1364
	r28.s64 = r11.s64 + 1364;
loc_823CD918:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(r29.u32, ctx.r10.u32, xer);
	// blt cr6,0x823cd92c
	if (cr6.lt) goto loc_823CD92C;
	// mr r11,r28
	r11.u64 = r28.u64;
	// b 0x823cd934
	goto loc_823CD934;
loc_823CD92C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
loc_823CD934:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823cd980
	if (cr6.eq) goto loc_823CD980;
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(r29.u32, ctx.r10.u32, xer);
	// blt cr6,0x823cd950
	if (cr6.lt) goto loc_823CD950;
	// mr r11,r28
	r11.u64 = r28.u64;
	// b 0x823cd958
	goto loc_823CD958;
loc_823CD950:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
loc_823CD958:
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// blt cr6,0x823cd974
	if (cr6.lt) goto loc_823CD974;
	// mr r11,r28
	r11.u64 = r28.u64;
	// b 0x823cd97c
	goto loc_823CD97C;
loc_823CD974:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
loc_823CD97C:
	// stw r27,0(r11)
	REX_STORE_U32(r11.u32 + 0, r27.u32);
loc_823CD980:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// blt cr6,0x823cd918
	if (cr6.lt) goto loc_823CD918;
loc_823CD994:
	// lwz r30,8(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x823cd9bc
	if (cr6.eq) goto loc_823CD9BC;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r30,48
	ctx.r3.s64 = r30.s64 + 48;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// stw r27,8(r31)
	REX_STORE_U32(r31.u32 + 8, r27.u32);
loc_823CD9BC:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// stw r27,0(r31)
	REX_STORE_U32(r31.u32 + 0, r27.u32);
	// stw r27,4(r31)
	REX_STORE_U32(r31.u32 + 4, r27.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_823EF960) {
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
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r29,r11
	r29.u64 = r11.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// stb r10,4(r3)
	REX_STORE_U8(ctx.r3.u32 + 4, ctx.r10.u8);
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// lwz r31,4(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lbz r11,57(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 57);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823ef9f0
	if (!cr0.eq) goto loc_823EF9F0;
	// addi r28,r5,4
	r28.s64 = ctx.r5.s64 + 4;
loc_823EF9A0:
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// lwz r7,20(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 20);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x823ef9bc
	if (cr6.lt) goto loc_823EF9BC;
	// lwz r6,0(r28)
	ctx.r6.u64 = REX_LOAD_U32(r28.u32 + 0);
	// b 0x823ef9c0
	goto loc_823EF9C0;
loc_823EF9BC:
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
loc_823EF9C0:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,20(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// bl 0x8224a478
	sub_8224A478(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x823ef9dc
	if (!cr0.lt) goto loc_823EF9DC;
	// lwz r31,8(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 8);
	// b 0x823ef9e4
	goto loc_823EF9E4;
loc_823EF9DC:
	// mr r29,r31
	r29.u64 = r31.u64;
	// lwz r31,0(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 0);
loc_823EF9E4:
	// lbz r11,57(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 57);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823ef9a0
	if (cr0.eq) goto loc_823EF9A0;
loc_823EF9F0:
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// beq cr6,0x823efa40
	if (cr6.eq) goto loc_823EFA40;
	// lwz r10,36(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 36);
	// addi r11,r29,12
	r11.s64 = r29.s64 + 12;
	// lwz r7,32(r29)
	ctx.r7.u64 = REX_LOAD_U32(r29.u32 + 32);
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x823efa1c
	if (cr6.lt) goto loc_823EFA1C;
	// lwz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x823efa20
	goto loc_823EFA20;
loc_823EFA1C:
	// addi r6,r11,4
	ctx.r6.s64 = r11.s64 + 4;
loc_823EFA20:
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
	// blt 0x823efa40
	if (cr0.lt) goto loc_823EFA40;
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// b 0x823efa4c
	goto loc_823EFA4C;
loc_823EFA40:
	// lwz r10,4(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 4);
	// addi r11,r1,84
	r11.s64 = ctx.r1.s64 + 84;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
loc_823EFA4C:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r10,4(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x823efa68
	if (cr6.eq) goto loc_823EFA68;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,0(r26)
	REX_STORE_U32(r26.u32 + 0, r11.u32);
	// stb r10,4(r26)
	REX_STORE_U8(r26.u32 + 4, ctx.r10.u8);
loc_823EFA68:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_823FD8A0) {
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r11,-8412
	r11.s64 = r11.s64 + -8412;
	// lis r8,-32231
	ctx.r8.s64 = -2112290816;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// addi r10,r10,-8392
	ctx.r10.s64 = ctx.r10.s64 + -8392;
	// addi r9,r9,-8376
	ctx.r9.s64 = ctx.r9.s64 + -8376;
	// addi r11,r8,-8284
	r11.s64 = ctx.r8.s64 + -8284;
	// stw r10,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stw r9,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r9.u32);
	// addi r3,r3,208
	ctx.r3.s64 = ctx.r3.s64 + 208;
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r31,180
	ctx.r3.s64 = r31.s64 + 180;
	// bl 0x82298128
	sub_82298128(ctx, base);
	// addi r3,r31,164
	ctx.r3.s64 = r31.s64 + 164;
	// bl 0x82298128
	sub_82298128(ctx, base);
	// addi r3,r31,144
	ctx.r3.s64 = r31.s64 + 144;
	// bl 0x8228ae90
	sub_8228AE90(ctx, base);
	// addi r3,r31,128
	ctx.r3.s64 = r31.s64 + 128;
	// bl 0x8229bd48
	sub_8229BD48(ctx, base);
	// addi r3,r31,112
	ctx.r3.s64 = r31.s64 + 112;
	// bl 0x8229bd48
	sub_8229BD48(ctx, base);
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8229bd48
	sub_8229BD48(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8224db60
	sub_8224DB60(ctx, base);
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

DEFINE_REX_FUNC(sub_82409318) {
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
	// lis r11,-31964
	r11.s64 = -2094792704;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// lis r9,-32191
	ctx.r9.s64 = -2109669376;
	// addi r10,r10,-22800
	ctx.r10.s64 = ctx.r10.s64 + -22800;
	// addi r9,r9,-22552
	ctx.r9.s64 = ctx.r9.s64 + -22552;
	// lwz r11,-3880(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + -3880);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r9,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x824f8ad8
	sub_824F8AD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8240b8f0
	sub_8240B8F0(ctx, base);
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

DEFINE_REX_FUNC(sub_8240EE48) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// b 0x82402378
	sub_82402378(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8240F0F8) {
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
	// addi r31,r11,1940
	r31.s64 = r11.s64 + 1940;
	// lwz r11,1936(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 1936);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8240f144
	if (!cr0.eq) goto loc_8240F144;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// stw r11,1936(r10)
	REX_STORE_U32(ctx.r10.u32 + 1936, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r9,-4904
	ctx.r4.s64 = ctx.r9.s64 + -4904;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-13040
	ctx.r3.s64 = r11.s64 + -13040;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
loc_8240F144:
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

DEFINE_REX_FUNC(sub_82410D50) {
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
	// bl 0x823c8f78
	sub_823C8F78(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r11,r11,-2796
	r11.s64 = r11.s64 + -2796;
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// lis r8,-32231
	ctx.r8.s64 = -2112290816;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r10,r10,-2764
	ctx.r10.s64 = ctx.r10.s64 + -2764;
	// addi r11,r8,-25076
	r11.s64 = ctx.r8.s64 + -25076;
	// addi r9,r9,-2752
	ctx.r9.s64 = ctx.r9.s64 + -2752;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r9,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r9.u32);
	// lwz r11,196(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 196);
	// stw r11,196(r31)
	REX_STORE_U32(r31.u32 + 196, r11.u32);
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

DEFINE_REX_FUNC(sub_82417B38) {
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
	// beq 0x82417ba4
	if (cr0.eq) goto loc_82417BA4;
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
	// addi r11,r11,-820
	r11.s64 = r11.s64 + -820;
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// lis r8,-32231
	ctx.r8.s64 = -2112290816;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r10,r10,-788
	ctx.r10.s64 = ctx.r10.s64 + -788;
	// addi r9,r9,-776
	ctx.r9.s64 = ctx.r9.s64 + -776;
	// addi r11,r8,-684
	r11.s64 = ctx.r8.s64 + -684;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// stw r9,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// b 0x82417ba8
	goto loc_82417BA8;
loc_82417BA4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82417BA8:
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

DEFINE_REX_FUNC(sub_82421A28) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// b 0x824210f0
	sub_824210F0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824224B8) {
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
	// addi r31,r11,7320
	r31.s64 = r11.s64 + 7320;
	// lwz r11,2944(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 2944);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x824224f0
	if (!cr0.eq) goto loc_824224F0;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,2944(r10)
	REX_STORE_U32(ctx.r10.u32 + 2944, r11.u32);
	// bl 0x823c8e98
	sub_823C8E98(ctx, base);
	// stw r3,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r3.u32);
loc_824224F0:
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

DEFINE_REX_FUNC(sub_824259B0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r8,-31953
	ctx.r8.s64 = -2094071808;
	// lwz r9,3140(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 3140);
	// clrlwi. r11,r9,31
	r11.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r7,r10,7408
	ctx.r7.s64 = ctx.r10.s64 + 7408;
	// addi r10,r11,4728
	ctx.r10.s64 = r11.s64 + 4728;
	// ori r11,r9,1
	r11.u64 = ctx.r9.u64 | 1;
	// stw r11,3140(r8)
	REX_STORE_U32(ctx.r8.u32 + 3140, r11.u32);
	// stw r10,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824289E8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r8,-31953
	ctx.r8.s64 = -2094071808;
	// lwz r9,8332(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 8332);
	// clrlwi. r11,r9,31
	r11.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r7,r10,7456
	ctx.r7.s64 = ctx.r10.s64 + 7456;
	// addi r10,r11,4728
	ctx.r10.s64 = r11.s64 + 4728;
	// ori r11,r9,1
	r11.u64 = ctx.r9.u64 | 1;
	// stw r11,8332(r8)
	REX_STORE_U32(ctx.r8.u32 + 8332, r11.u32);
	// stw r10,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8242B308) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r11,7560
	ctx.r3.s64 = r11.s64 + 7560;
	// lwz r11,3648(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 3648);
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
	// stw r11,3648(r10)
	REX_STORE_U32(ctx.r10.u32 + 3648, r11.u32);
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824304D8) {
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r11,12756
	r11.s64 = r11.s64 + 12756;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// bl 0x826232d0
	sub_826232D0(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82430514
	if (cr0.eq) goto loc_82430514;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82430514:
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

DEFINE_REX_FUNC(sub_824376F8) {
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
	// bl 0x82437460
	sub_82437460(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82437728
	if (cr0.eq) goto loc_82437728;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82437728:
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

DEFINE_REX_FUNC(sub_8243D008) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee0
	// stfd f31,-160(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -160, f31.u64);
	// stwu r1,-1504(r1)
	ea = -1504 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r4,1532(r1)
	REX_STORE_U32(ctx.r1.u32 + 1532, ctx.r4.u32);
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x8251e0a0
	sub_8251E0A0(ctx, base);
	// addi r3,r30,24
	ctx.r3.s64 = r30.s64 + 24;
	// bl 0x8224da98
	sub_8224DA98(ctx, base);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// lis r8,-32231
	ctx.r8.s64 = -2112290816;
	// addi r10,r10,20956
	ctx.r10.s64 = ctx.r10.s64 + 20956;
	// addi r9,r9,18728
	ctx.r9.s64 = ctx.r9.s64 + 18728;
	// addi r8,r8,18844
	ctx.r8.s64 = ctx.r8.s64 + 18844;
	// stw r10,116(r30)
	REX_STORE_U32(r30.u32 + 116, ctx.r10.u32);
	// lis r7,-32231
	ctx.r7.s64 = -2112290816;
	// stw r9,0(r30)
	REX_STORE_U32(r30.u32 + 0, ctx.r9.u32);
	// lis r6,-32231
	ctx.r6.s64 = -2112290816;
	// stw r8,24(r30)
	REX_STORE_U32(r30.u32 + 24, ctx.r8.u32);
	// lis r5,-32231
	ctx.r5.s64 = -2112290816;
	// addi r10,r7,18868
	ctx.r10.s64 = ctx.r7.s64 + 18868;
	// addi r9,r6,18880
	ctx.r9.s64 = ctx.r6.s64 + 18880;
	// addi r8,r5,18972
	ctx.r8.s64 = ctx.r5.s64 + 18972;
	// stw r10,32(r30)
	REX_STORE_U32(r30.u32 + 32, ctx.r10.u32);
	// lis r4,-32231
	ctx.r4.s64 = -2112290816;
	// stw r9,52(r30)
	REX_STORE_U32(r30.u32 + 52, ctx.r9.u32);
	// stw r8,56(r30)
	REX_STORE_U32(r30.u32 + 56, ctx.r8.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r10,r4,18988
	ctx.r10.s64 = ctx.r4.s64 + 18988;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// stw r10,116(r30)
	REX_STORE_U32(r30.u32 + 116, ctx.r10.u32);
	// li r31,0
	r31.s64 = 0;
	// addi r28,r11,-7876
	r28.s64 = r11.s64 + -7876;
	// addi r27,r9,1840
	r27.s64 = ctx.r9.s64 + 1840;
	// stw r31,132(r30)
	REX_STORE_U32(r30.u32 + 132, r31.u32);
	// addi r26,r8,1932
	r26.s64 = ctx.r8.s64 + 1932;
	// stw r28,124(r30)
	REX_STORE_U32(r30.u32 + 124, r28.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r31,128(r30)
	REX_STORE_U32(r30.u32 + 128, r31.u32);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r27,120(r30)
	REX_STORE_U32(r30.u32 + 120, r27.u32);
	// stw r26,124(r30)
	REX_STORE_U32(r30.u32 + 124, r26.u32);
	// addi r11,r11,-1616
	r11.s64 = r11.s64 + -1616;
	// addi r10,r10,-1524
	ctx.r10.s64 = ctx.r10.s64 + -1524;
	// stb r31,148(r30)
	REX_STORE_U8(r30.u32 + 148, r31.u8);
	// stw r31,144(r30)
	REX_STORE_U32(r30.u32 + 144, r31.u32);
	// addi r24,r30,120
	r24.s64 = r30.s64 + 120;
	// stw r28,140(r30)
	REX_STORE_U32(r30.u32 + 140, r28.u32);
	// addi r23,r30,136
	r23.s64 = r30.s64 + 136;
	// stw r11,136(r30)
	REX_STORE_U32(r30.u32 + 136, r11.u32);
	// addi r22,r30,152
	r22.s64 = r30.s64 + 152;
	// stw r10,140(r30)
	REX_STORE_U32(r30.u32 + 140, ctx.r10.u32);
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// stb r31,164(r30)
	REX_STORE_U8(r30.u32 + 164, r31.u8);
	// addi r9,r24,4
	ctx.r9.s64 = r24.s64 + 4;
	// stw r31,160(r30)
	REX_STORE_U32(r30.u32 + 160, r31.u32);
	// addi r9,r23,4
	ctx.r9.s64 = r23.s64 + 4;
	// stw r28,156(r30)
	REX_STORE_U32(r30.u32 + 156, r28.u32);
	// lis r7,-32233
	ctx.r7.s64 = -2112421888;
	// stw r11,152(r30)
	REX_STORE_U32(r30.u32 + 152, r11.u32);
	// addi r9,r22,4
	ctx.r9.s64 = r22.s64 + 4;
	// stw r10,156(r30)
	REX_STORE_U32(r30.u32 + 156, ctx.r10.u32);
	// addi r9,r8,1952
	ctx.r9.s64 = ctx.r8.s64 + 1952;
	// stb r31,180(r30)
	REX_STORE_U8(r30.u32 + 180, r31.u8);
	// addi r8,r7,2044
	ctx.r8.s64 = ctx.r7.s64 + 2044;
	// stw r31,176(r30)
	REX_STORE_U32(r30.u32 + 176, r31.u32);
	// addi r29,r30,52
	r29.s64 = r30.s64 + 52;
	// stw r28,172(r30)
	REX_STORE_U32(r30.u32 + 172, r28.u32);
	// addi r21,r30,168
	r21.s64 = r30.s64 + 168;
	// stw r11,168(r30)
	REX_STORE_U32(r30.u32 + 168, r11.u32);
	// addi r20,r30,184
	r20.s64 = r30.s64 + 184;
	// stw r11,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r11.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r10,172(r30)
	REX_STORE_U32(r30.u32 + 172, ctx.r10.u32);
	// addi r19,r30,200
	r19.s64 = r30.s64 + 200;
	// stw r10,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r28,188(r30)
	REX_STORE_U32(r30.u32 + 188, r28.u32);
	// lis r7,-32233
	ctx.r7.s64 = -2112421888;
	// stw r31,192(r30)
	REX_STORE_U32(r30.u32 + 192, r31.u32);
	// lfs f31,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f31.f64 = double(temp.f32);
	// stw r9,184(r30)
	REX_STORE_U32(r30.u32 + 184, ctx.r9.u32);
	// addi r11,r10,1504
	r11.s64 = ctx.r10.s64 + 1504;
	// stw r8,188(r30)
	REX_STORE_U32(r30.u32 + 188, ctx.r8.u32);
	// stfs f31,196(r30)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r30.u32 + 196, temp.u32);
	// addi r10,r7,1596
	ctx.r10.s64 = ctx.r7.s64 + 1596;
	// stw r11,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// addi r11,r21,4
	r11.s64 = r21.s64 + 4;
	// stw r31,212(r30)
	REX_STORE_U32(r30.u32 + 212, r31.u32);
	// addi r3,r30,220
	ctx.r3.s64 = r30.s64 + 220;
	// lwz r11,112(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r31,208(r30)
	REX_STORE_U32(r30.u32 + 208, r31.u32);
	// stw r28,204(r30)
	REX_STORE_U32(r30.u32 + 204, r28.u32);
	// stw r11,200(r30)
	REX_STORE_U32(r30.u32 + 200, r11.u32);
	// stw r10,204(r30)
	REX_STORE_U32(r30.u32 + 204, ctx.r10.u32);
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// stw r31,216(r30)
	REX_STORE_U32(r30.u32 + 216, r31.u32);
	// stw r31,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r31.u32);
	// stw r31,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r31.u32);
	// stw r11,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// addi r11,r20,4
	r11.s64 = r20.s64 + 4;
	// addi r11,r19,4
	r11.s64 = r19.s64 + 4;
	// stw r10,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// bl 0x822fcd38
	sub_822FCD38(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// stw r31,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r31.u32);
	// addi r3,r30,248
	ctx.r3.s64 = r30.s64 + 248;
	// stw r31,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r31.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x824317e0
	sub_824317E0(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8249a808
	sub_8249A808(ctx, base);
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// stw r31,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r31.u32);
	// addi r3,r30,276
	ctx.r3.s64 = r30.s64 + 276;
	// stw r31,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r31.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x822fcd38
	sub_822FCD38(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// stw r31,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r31.u32);
	// addi r3,r30,304
	ctx.r3.s64 = r30.s64 + 304;
	// stw r31,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r31.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x824317e0
	sub_824317E0(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8249a808
	sub_8249A808(ctx, base);
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// stw r31,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r31.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r31,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r31.u32);
	// addi r3,r30,332
	ctx.r3.s64 = r30.s64 + 332;
	// bl 0x822fcd38
	sub_822FCD38(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// lwz r10,128(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
	// lwz r11,112(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r31,372(r30)
	REX_STORE_U32(r30.u32 + 372, r31.u32);
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// stw r31,368(r30)
	REX_STORE_U32(r30.u32 + 368, r31.u32);
	// addi r18,r30,360
	r18.s64 = r30.s64 + 360;
	// stw r28,364(r30)
	REX_STORE_U32(r30.u32 + 364, r28.u32);
	// addi r17,r30,376
	r17.s64 = r30.s64 + 376;
	// stw r10,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// addi r9,r9,15288
	ctx.r9.s64 = ctx.r9.s64 + 15288;
	// lwz r6,112(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// addi r8,r8,15380
	ctx.r8.s64 = ctx.r8.s64 + 15380;
	// stw r11,360(r30)
	REX_STORE_U32(r30.u32 + 360, r11.u32);
	// stw r10,364(r30)
	REX_STORE_U32(r30.u32 + 364, ctx.r10.u32);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r31,388(r30)
	REX_STORE_U32(r30.u32 + 388, r31.u32);
	// stw r11,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// addi r11,r30,392
	r11.s64 = r30.s64 + 392;
	// lwz r7,128(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
	// stw r31,384(r30)
	REX_STORE_U32(r30.u32 + 384, r31.u32);
	// stw r28,380(r30)
	REX_STORE_U32(r30.u32 + 380, r28.u32);
	// stw r7,376(r30)
	REX_STORE_U32(r30.u32 + 376, ctx.r7.u32);
	// stw r6,380(r30)
	REX_STORE_U32(r30.u32 + 380, ctx.r6.u32);
	// stw r10,404(r30)
	REX_STORE_U32(r30.u32 + 404, ctx.r10.u32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// stw r31,400(r30)
	REX_STORE_U32(r30.u32 + 400, r31.u32);
	// addi r3,r30,424
	ctx.r3.s64 = r30.s64 + 424;
	// stw r28,396(r30)
	REX_STORE_U32(r30.u32 + 396, r28.u32);
	// addi r10,r18,4
	ctx.r10.s64 = r18.s64 + 4;
	// stw r9,392(r30)
	REX_STORE_U32(r30.u32 + 392, ctx.r9.u32);
	// addi r10,r17,4
	ctx.r10.s64 = r17.s64 + 4;
	// stw r8,396(r30)
	REX_STORE_U32(r30.u32 + 396, ctx.r8.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r31,412(r30)
	REX_STORE_U32(r30.u32 + 412, r31.u32);
	// stw r31,416(r30)
	REX_STORE_U32(r30.u32 + 416, r31.u32);
	// stw r31,180(r1)
	REX_STORE_U32(ctx.r1.u32 + 180, r31.u32);
	// stw r31,420(r30)
	REX_STORE_U32(r30.u32 + 420, r31.u32);
	// stw r31,184(r1)
	REX_STORE_U32(ctx.r1.u32 + 184, r31.u32);
	// stw r31,188(r1)
	REX_STORE_U32(ctx.r1.u32 + 188, r31.u32);
	// stw r6,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r6.u32);
	// stw r7,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, ctx.r7.u32);
	// stw r8,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// stw r9,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// bl 0x82425028
	sub_82425028(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// li r11,4
	r11.s64 = 4;
	// addi r16,r30,452
	r16.s64 = r30.s64 + 452;
	// lwz r10,136(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// stw r11,464(r30)
	REX_STORE_U32(r30.u32 + 464, r11.u32);
	// addi r15,r30,468
	r15.s64 = r30.s64 + 468;
	// stw r31,460(r30)
	REX_STORE_U32(r30.u32 + 460, r31.u32);
	// addi r14,r30,484
	r14.s64 = r30.s64 + 484;
	// stw r28,456(r30)
	REX_STORE_U32(r30.u32 + 456, r28.u32);
	// addi r11,r16,4
	r11.s64 = r16.s64 + 4;
	// stw r27,452(r30)
	REX_STORE_U32(r30.u32 + 452, r27.u32);
	// addi r11,r15,4
	r11.s64 = r15.s64 + 4;
	// lwz r27,128(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
	// addi r25,r30,524
	r25.s64 = r30.s64 + 524;
	// stw r26,456(r30)
	REX_STORE_U32(r30.u32 + 456, r26.u32);
	// addi r26,r30,508
	r26.s64 = r30.s64 + 508;
	// stw r31,480(r30)
	REX_STORE_U32(r30.u32 + 480, r31.u32);
	// addi r11,r14,4
	r11.s64 = r14.s64 + 4;
	// stw r31,476(r30)
	REX_STORE_U32(r30.u32 + 476, r31.u32);
	// addi r11,r26,4
	r11.s64 = r26.s64 + 4;
	// stw r28,472(r30)
	REX_STORE_U32(r30.u32 + 472, r28.u32);
	// addi r11,r25,4
	r11.s64 = r25.s64 + 4;
	// stw r27,468(r30)
	REX_STORE_U32(r30.u32 + 468, r27.u32);
	// li r8,-1
	ctx.r8.s64 = -1;
	// lwz r27,112(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// addi r3,r30,600
	ctx.r3.s64 = r30.s64 + 600;
	// lwz r9,120(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// stw r31,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r31.u32);
	// stw r27,472(r30)
	REX_STORE_U32(r30.u32 + 472, r27.u32);
	// lwz r27,116(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// stb r31,496(r30)
	REX_STORE_U8(r30.u32 + 496, r31.u8);
	// stw r31,492(r30)
	REX_STORE_U32(r30.u32 + 492, r31.u32);
	// stw r28,488(r30)
	REX_STORE_U32(r30.u32 + 488, r28.u32);
	// stw r10,484(r30)
	REX_STORE_U32(r30.u32 + 484, ctx.r10.u32);
	// stw r9,488(r30)
	REX_STORE_U32(r30.u32 + 488, ctx.r9.u32);
	// stw r31,520(r30)
	REX_STORE_U32(r30.u32 + 520, r31.u32);
	// stw r31,516(r30)
	REX_STORE_U32(r30.u32 + 516, r31.u32);
	// stw r28,512(r30)
	REX_STORE_U32(r30.u32 + 512, r28.u32);
	// stw r27,508(r30)
	REX_STORE_U32(r30.u32 + 508, r27.u32);
	// stw r11,512(r30)
	REX_STORE_U32(r30.u32 + 512, r11.u32);
	// stw r31,536(r30)
	REX_STORE_U32(r30.u32 + 536, r31.u32);
	// stw r31,532(r30)
	REX_STORE_U32(r30.u32 + 532, r31.u32);
	// stw r28,528(r30)
	REX_STORE_U32(r30.u32 + 528, r28.u32);
	// stw r27,524(r30)
	REX_STORE_U32(r30.u32 + 524, r27.u32);
	// stw r11,528(r30)
	REX_STORE_U32(r30.u32 + 528, r11.u32);
	// stw r8,540(r30)
	REX_STORE_U32(r30.u32 + 540, ctx.r8.u32);
	// stw r31,556(r30)
	REX_STORE_U32(r30.u32 + 556, r31.u32);
	// stw r31,560(r30)
	REX_STORE_U32(r30.u32 + 560, r31.u32);
	// stw r31,564(r30)
	REX_STORE_U32(r30.u32 + 564, r31.u32);
	// stfs f31,572(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r30.u32 + 572, temp.u32);
	// stw r31,588(r30)
	REX_STORE_U32(r30.u32 + 588, r31.u32);
	// stw r31,592(r30)
	REX_STORE_U32(r30.u32 + 592, r31.u32);
	// stw r31,596(r30)
	REX_STORE_U32(r30.u32 + 596, r31.u32);
	// stw r31,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r31.u32);
	// stw r3,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// bl 0x822fcd38
	sub_822FCD38(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r31,632(r30)
	REX_STORE_U32(r30.u32 + 632, r31.u32);
	// addi r27,r30,644
	r27.s64 = r30.s64 + 644;
	// addi r11,r11,-7840
	r11.s64 = r11.s64 + -7840;
	// stw r31,636(r30)
	REX_STORE_U32(r30.u32 + 636, r31.u32);
	// stw r31,640(r30)
	REX_STORE_U32(r30.u32 + 640, r31.u32);
	// addi r3,r27,12
	ctx.r3.s64 = r27.s64 + 12;
	// stw r11,644(r30)
	REX_STORE_U32(r30.u32 + 644, r11.u32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// stw r31,660(r30)
	REX_STORE_U32(r30.u32 + 660, r31.u32);
	// stw r31,664(r30)
	REX_STORE_U32(r30.u32 + 664, r31.u32);
	// stw r31,668(r30)
	REX_STORE_U32(r30.u32 + 668, r31.u32);
	// stw r31,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, r31.u32);
	// stw r31,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, r31.u32);
	// stw r31,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, r31.u32);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x823fbc90
	sub_823FBC90(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// lwz r3,148(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// addi r9,r11,19488
	ctx.r9.s64 = r11.s64 + 19488;
	// stw r28,648(r30)
	REX_STORE_U32(r30.u32 + 648, r28.u32);
	// addi r10,r10,19580
	ctx.r10.s64 = ctx.r10.s64 + 19580;
	// stw r31,652(r30)
	REX_STORE_U32(r30.u32 + 652, r31.u32);
	// addi r11,r27,4
	r11.s64 = r27.s64 + 4;
	// stw r9,644(r30)
	REX_STORE_U32(r30.u32 + 644, ctx.r9.u32);
	// stw r10,648(r30)
	REX_STORE_U32(r30.u32 + 648, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8243d464
	if (cr6.eq) goto loc_8243D464;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8243D464:
	// stw r31,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, r31.u32);
	// addi r3,r30,672
	ctx.r3.s64 = r30.s64 + 672;
	// stw r31,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, r31.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r31,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, r31.u32);
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// stw r31,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r31.u32);
	// stw r31,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r31.u32);
	// stw r3,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, ctx.r3.u32);
	// bl 0x822fcd38
	sub_822FCD38(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// addi r3,r30,700
	ctx.r3.s64 = r30.s64 + 700;
	// bl 0x82446358
	sub_82446358(ctx, base);
	// addi r11,r30,760
	r11.s64 = r30.s64 + 760;
	// lwz r8,120(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// addi r10,r30,792
	ctx.r10.s64 = r30.s64 + 792;
	// lwz r9,136(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// lwz r7,80(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r3,r10,12
	ctx.r3.s64 = ctx.r10.s64 + 12;
	// stw r31,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, r31.u32);
	// stb r31,12(r11)
	REX_STORE_U8(r11.u32 + 12, r31.u8);
	// stw r31,8(r11)
	REX_STORE_U32(r11.u32 + 8, r31.u32);
	// stw r28,4(r11)
	REX_STORE_U32(r11.u32 + 4, r28.u32);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// stw r8,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// stw r31,780(r30)
	REX_STORE_U32(r30.u32 + 780, r31.u32);
	// stw r31,784(r30)
	REX_STORE_U32(r30.u32 + 784, r31.u32);
	// stw r31,788(r30)
	REX_STORE_U32(r30.u32 + 788, r31.u32);
	// stw r7,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r7.u32);
	// stw r31,16(r10)
	REX_STORE_U32(ctx.r10.u32 + 16, r31.u32);
	// stw r31,20(r10)
	REX_STORE_U32(ctx.r10.u32 + 20, r31.u32);
	// stw r31,168(r1)
	REX_STORE_U32(ctx.r1.u32 + 168, r31.u32);
	// stw r31,24(r10)
	REX_STORE_U32(ctx.r10.u32 + 24, r31.u32);
	// stw r31,172(r1)
	REX_STORE_U32(ctx.r1.u32 + 172, r31.u32);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r10,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// bl 0x823fbc90
	sub_823FBC90(ctx, base);
	// lwz r11,120(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// lwz r3,164(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// addi r8,r10,19600
	ctx.r8.s64 = ctx.r10.s64 + 19600;
	// addi r9,r9,19692
	ctx.r9.s64 = ctx.r9.s64 + 19692;
	// stw r28,4(r11)
	REX_STORE_U32(r11.u32 + 4, r28.u32);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stw r31,8(r11)
	REX_STORE_U32(r11.u32 + 8, r31.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r8,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// stw r9,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// beq cr6,0x8243d53c
	if (cr6.eq) goto loc_8243D53C;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8243D53C:
	// stfs f31,832(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r30.u32 + 832, temp.u32);
	// stw r31,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, r31.u32);
	// stfs f31,836(r30)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r30.u32 + 836, temp.u32);
	// stw r31,168(r1)
	REX_STORE_U32(ctx.r1.u32 + 168, r31.u32);
	// stfs f31,840(r30)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r30.u32 + 840, temp.u32);
	// stw r31,172(r1)
	REX_STORE_U32(ctx.r1.u32 + 172, r31.u32);
	// addi r3,r30,848
	ctx.r3.s64 = r30.s64 + 848;
	// bl 0x8244e830
	sub_8244E830(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,1080
	ctx.r3.s64 = r30.s64 + 1080;
	// bl 0x823c5408
	sub_823C5408(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// addi r3,r30,1108
	ctx.r3.s64 = r30.s64 + 1108;
	// std r31,0(r11)
	REX_STORE_U64(r11.u32 + 0, r31.u64);
	// stw r31,8(r11)
	REX_STORE_U32(r11.u32 + 8, r31.u32);
	// ld r4,96(r1)
	ctx.r4.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// rldicr r5,r11,32,63
	ctx.r5.u64 = __builtin_rotateleft64(r11.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// bl 0x82446418
	sub_82446418(ctx, base);
	// li r28,1
	r28.s64 = 1;
	// addi r3,r30,1140
	ctx.r3.s64 = r30.s64 + 1140;
	// stb r28,1136(r30)
	REX_STORE_U8(r30.u32 + 1136, r28.u8);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r30,1168
	ctx.r3.s64 = r30.s64 + 1168;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r30,1196
	ctx.r3.s64 = r30.s64 + 1196;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// stb r28,1224(r30)
	REX_STORE_U8(r30.u32 + 1224, r28.u8);
	// stb r31,1225(r30)
	REX_STORE_U8(r30.u32 + 1225, r31.u8);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stb r31,1227(r30)
	REX_STORE_U8(r30.u32 + 1227, r31.u8);
	// lwz r3,16(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 16);
	// bl 0x8251e368
	sub_8251E368(ctx, base);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r11,r30,4
	r11.s64 = r30.s64 + 4;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lwz r11,88(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r31,504(r30)
	REX_STORE_U32(r30.u32 + 504, r31.u32);
	// li r28,-1
	r28.s64 = -1;
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r31,548(r30)
	REX_STORE_U32(r30.u32 + 548, r31.u32);
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8243d630
	if (cr0.eq) goto loc_8243D630;
	// bl 0x824eaeb8
	sub_824EAEB8(ctx, base);
	// b 0x8243d634
	goto loc_8243D634;
loc_8243D630:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_8243D634:
	// lwz r11,1532(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 1532);
	// stfs f31,568(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r30.u32 + 568, temp.u32);
	// stw r3,576(r30)
	REX_STORE_U32(r30.u32 + 576, ctx.r3.u32);
	// li r3,84
	ctx.r3.s64 = 84;
	// stw r11,500(r30)
	REX_STORE_U32(r30.u32 + 500, r11.u32);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8243d660
	if (cr0.eq) goto loc_8243D660;
	// lwz r4,16(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 16);
	// bl 0x824f6f70
	sub_824F6F70(ctx, base);
	// b 0x8243d664
	goto loc_8243D664;
loc_8243D660:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_8243D664:
	// stw r3,544(r30)
	REX_STORE_U32(r30.u32 + 544, ctx.r3.u32);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// addi r4,r11,17868
	ctx.r4.s64 = r11.s64 + 17868;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// addi r4,r1,640
	ctx.r4.s64 = ctx.r1.s64 + 640;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// addi r4,r11,23280
	ctx.r4.s64 = r11.s64 + 23280;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// addi r4,r1,1248
	ctx.r4.s64 = ctx.r1.s64 + 1248;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// addi r4,r11,17884
	ctx.r4.s64 = r11.s64 + 17884;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r5,r30,220
	ctx.r5.s64 = r30.s64 + 220;
	// addi r4,r1,1312
	ctx.r4.s64 = ctx.r1.s64 + 1312;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// addi r4,r11,17900
	ctx.r4.s64 = r11.s64 + 17900;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r5,r30,248
	ctx.r5.s64 = r30.s64 + 248;
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// addi r4,r11,17932
	ctx.r4.s64 = r11.s64 + 17932;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r5,r30,276
	ctx.r5.s64 = r30.s64 + 276;
	// addi r4,r1,896
	ctx.r4.s64 = ctx.r1.s64 + 896;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// addi r4,r11,17948
	ctx.r4.s64 = r11.s64 + 17948;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r5,r30,304
	ctx.r5.s64 = r30.s64 + 304;
	// addi r4,r1,512
	ctx.r4.s64 = ctx.r1.s64 + 512;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,1216
	ctx.r3.s64 = ctx.r1.s64 + 1216;
	// addi r4,r11,17980
	ctx.r4.s64 = r11.s64 + 17980;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r4,r1,1216
	ctx.r4.s64 = ctx.r1.s64 + 1216;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// addi r4,r11,18004
	ctx.r4.s64 = r11.s64 + 18004;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r18
	ctx.r5.u64 = r18.u64;
	// addi r4,r1,576
	ctx.r4.s64 = ctx.r1.s64 + 576;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// addi r4,r11,18048
	ctx.r4.s64 = r11.s64 + 18048;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r17
	ctx.r5.u64 = r17.u64;
	// addi r4,r1,960
	ctx.r4.s64 = ctx.r1.s64 + 960;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// addi r4,r11,18076
	ctx.r4.s64 = r11.s64 + 18076;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r30,232
	ctx.r3.s64 = r30.s64 + 232;
	// bl 0x822b1708
	sub_822B1708(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r30,260
	ctx.r3.s64 = r30.s64 + 260;
	// bl 0x82297e68
	sub_82297E68(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r30,288
	ctx.r3.s64 = r30.s64 + 288;
	// bl 0x822b1708
	sub_822B1708(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r30,316
	ctx.r3.s64 = r30.s64 + 316;
	// bl 0x82297e68
	sub_82297E68(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
	// addi r4,r11,18092
	ctx.r4.s64 = r11.s64 + 18092;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lwz r11,544(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 544);
	// addi r4,r1,1152
	ctx.r4.s64 = ctx.r1.s64 + 1152;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r5,r11,8
	ctx.r5.s64 = r11.s64 + 8;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// addi r4,r11,18112
	ctx.r4.s64 = r11.s64 + 18112;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lwz r11,544(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 544);
	// addi r4,r1,704
	ctx.r4.s64 = ctx.r1.s64 + 704;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// addi r5,r11,24
	ctx.r5.s64 = r11.s64 + 24;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// addi r4,r11,18140
	ctx.r4.s64 = r11.s64 + 18140;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lwz r11,544(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 544);
	// addi r4,r1,1024
	ctx.r4.s64 = ctx.r1.s64 + 1024;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// addi r5,r11,40
	ctx.r5.s64 = r11.s64 + 40;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// addi r4,r11,18172
	ctx.r4.s64 = r11.s64 + 18172;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lwz r11,544(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 544);
	// addi r4,r1,768
	ctx.r4.s64 = ctx.r1.s64 + 768;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// addi r5,r11,56
	ctx.r5.s64 = r11.s64 + 56;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,1280
	ctx.r3.s64 = ctx.r1.s64 + 1280;
	// addi r4,r11,18200
	ctx.r4.s64 = r11.s64 + 18200;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lwz r11,544(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 544);
	// addi r4,r1,1280
	ctx.r4.s64 = ctx.r1.s64 + 1280;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r5,r11,24
	ctx.r5.s64 = r11.s64 + 24;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1280
	ctx.r3.s64 = ctx.r1.s64 + 1280;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// addi r4,r11,18220
	ctx.r4.s64 = r11.s64 + 18220;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lwz r11,544(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 544);
	// addi r4,r1,832
	ctx.r4.s64 = ctx.r1.s64 + 832;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r5,r11,40
	ctx.r5.s64 = r11.s64 + 40;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// addi r4,r11,18232
	ctx.r4.s64 = r11.s64 + 18232;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r4,r1,1088
	ctx.r4.s64 = ctx.r1.s64 + 1088;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r5,128(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// addi r4,r11,18268
	ctx.r4.s64 = r11.s64 + 18268;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r5,r30,956
	ctx.r5.s64 = r30.s64 + 956;
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// addi r4,r11,18284
	ctx.r4.s64 = r11.s64 + 18284;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r5,r30,984
	ctx.r5.s64 = r30.s64 + 984;
	// addi r4,r1,480
	ctx.r4.s64 = ctx.r1.s64 + 480;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// addi r4,r11,18308
	ctx.r4.s64 = r11.s64 + 18308;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r14
	ctx.r5.u64 = r14.u64;
	// addi r4,r1,544
	ctx.r4.s64 = ctx.r1.s64 + 544;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// addi r4,r11,18340
	ctx.r4.s64 = r11.s64 + 18340;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// addi r4,r1,608
	ctx.r4.s64 = ctx.r1.s64 + 608;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// addi r4,r11,18376
	ctx.r4.s64 = r11.s64 + 18376;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// addi r4,r1,672
	ctx.r4.s64 = ctx.r1.s64 + 672;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// addi r4,r11,18408
	ctx.r4.s64 = r11.s64 + 18408;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// addi r4,r1,736
	ctx.r4.s64 = ctx.r1.s64 + 736;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// addi r4,r11,18436
	ctx.r4.s64 = r11.s64 + 18436;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// addi r4,r1,800
	ctx.r4.s64 = ctx.r1.s64 + 800;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// addi r4,r11,18476
	ctx.r4.s64 = r11.s64 + 18476;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r19
	ctx.r5.u64 = r19.u64;
	// addi r4,r1,864
	ctx.r4.s64 = ctx.r1.s64 + 864;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// addi r4,r11,18516
	ctx.r4.s64 = r11.s64 + 18516;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// addi r4,r1,928
	ctx.r4.s64 = ctx.r1.s64 + 928;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// addi r4,r11,18548
	ctx.r4.s64 = r11.s64 + 18548;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// addi r4,r1,992
	ctx.r4.s64 = ctx.r1.s64 + 992;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// addi r4,r11,18592
	ctx.r4.s64 = r11.s64 + 18592;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r16
	ctx.r5.u64 = r16.u64;
	// addi r4,r1,1056
	ctx.r4.s64 = ctx.r1.s64 + 1056;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// addi r4,r11,18616
	ctx.r4.s64 = r11.s64 + 18616;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r15
	ctx.r5.u64 = r15.u64;
	// addi r4,r1,1120
	ctx.r4.s64 = ctx.r1.s64 + 1120;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// addi r4,r11,19252
	ctx.r4.s64 = r11.s64 + 19252;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r4,r1,1184
	ctx.r4.s64 = ctx.r1.s64 + 1184;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r5,120(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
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
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r4,r11,8996
	ctx.r4.s64 = r11.s64 + 8996;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8224df28
	sub_8224DF28(ctx, base);
	// lwz r11,280(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 280);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r3,260(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 260);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8243dc90
	if (!cr6.lt) goto loc_8243DC90;
	// addi r3,r1,260
	ctx.r3.s64 = ctx.r1.s64 + 260;
loc_8243DC90:
	// lwz r4,276(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 276);
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// addi r28,r29,4
	r28.s64 = r29.s64 + 4;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r5,r30,392
	ctx.r5.s64 = r30.s64 + 392;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r4,r11,19172
	ctx.r4.s64 = r11.s64 + 19172;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x82287e00
	sub_82287E00(ctx, base);
	// lwz r11,216(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 216);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r3,196(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8243dd14
	if (!cr6.lt) goto loc_8243DD14;
	// addi r3,r1,196
	ctx.r3.s64 = ctx.r1.s64 + 196;
loc_8243DD14:
	// lwz r4,212(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 212);
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// addi r11,r11,30200
	r11.s64 = r11.s64 + 30200;
	// addi r3,r1,340
	ctx.r3.s64 = ctx.r1.s64 + 340;
	// stw r11,336(r1)
	REX_STORE_U32(ctx.r1.u32 + 336, r11.u32);
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// stw r31,368(r1)
	REX_STORE_U32(ctx.r1.u32 + 368, r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82288648
	sub_82288648(ctx, base);
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// bl 0x82288340
	sub_82288340(ctx, base);
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82288738
	sub_82288738(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r4,r11,19208
	ctx.r4.s64 = r11.s64 + 19208;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x82287e00
	sub_82287E00(ctx, base);
	// lwz r11,248(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 248);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r3,228(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 228);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8243dd94
	if (!cr6.lt) goto loc_8243DD94;
	// addi r3,r1,228
	ctx.r3.s64 = ctx.r1.s64 + 228;
loc_8243DD94:
	// lwz r4,244(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 244);
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r11,r11,30288
	r11.s64 = r11.s64 + 30288;
	// addi r3,r1,292
	ctx.r3.s64 = ctx.r1.s64 + 292;
	// stw r11,288(r1)
	REX_STORE_U32(ctx.r1.u32 + 288, r11.u32);
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// stw r31,320(r1)
	REX_STORE_U32(ctx.r1.u32 + 320, r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82288648
	sub_82288648(ctx, base);
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// bl 0x82288340
	sub_82288340(ctx, base);
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82288738
	sub_82288738(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// lis r29,-31964
	r29.s64 = -2094792704;
	// stb r11,1226(r30)
	REX_STORE_U8(r30.u32 + 1226, r11.u8);
	// li r4,98
	ctx.r4.s64 = 98;
	// lwz r11,9308(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 9308);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// lwz r11,9308(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 9308);
	// li r4,164
	ctx.r4.s64 = 164;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x8243decc
	if (cr6.eq) goto loc_8243DECC;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8243decc
	if (cr6.eq) goto loc_8243DECC;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lis r5,25044
	ctx.r5.s64 = 1641283584;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// ori r5,r5,57023
	ctx.r5.u64 = ctx.r5.u64 | 57023;
	// li r4,19
	ctx.r4.s64 = 19;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8243decc
	if (cr0.eq) goto loc_8243DECC;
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
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// ble 0x8243decc
	if (!cr0.gt) goto loc_8243DECC;
loc_8243DE74:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// lis r5,-24336
	ctx.r5.s64 = -1594884096;
	// addi r6,r1,116
	ctx.r6.s64 = ctx.r1.s64 + 116;
	// ori r5,r5,11929
	ctx.r5.u64 = ctx.r5.u64 | 11929;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,72(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 72);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8243decc
	if (cr0.eq) goto loc_8243DECC;
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f0,128(r1)
	REX_STORE_U64(ctx.r1.u32 + 128, f0.u64);
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// bgt cr6,0x8243decc
	if (cr6.gt) goto loc_8243DECC;
	// stw r31,216(r30)
	REX_STORE_U32(r30.u32 + 216, r31.u32);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(r31.s32, r29.s32, xer);
	// blt cr6,0x8243de74
	if (cr6.lt) goto loc_8243DE74;
loc_8243DECC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,1504
	ctx.r1.s64 = ctx.r1.s64 + 1504;
	// lfd f31,-160(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_824FC2F0) {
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
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824fc788
	if (cr6.eq) goto loc_824FC788;
	// li r5,16401
	ctx.r5.s64 = 16401;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82645e40
	sub_82645E40(ctx, base);
	// lwz r11,128(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824fc4fc
	if (cr6.eq) goto loc_824FC4FC;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x826460e0
	sub_826460E0(ctx, base);
	// mr. r26,r3
	r26.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// mr r27,r29
	r27.u64 = r29.u64;
	// beq 0x824fc4fc
	if (cr0.eq) goto loc_824FC4FC;
	// li r28,-1
	r28.s64 = -1;
loc_824FC344:
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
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
	// stw r11,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// stw r10,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// stw r9,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, ctx.r9.u32);
	// beq cr6,0x824fc4f0
	if (cr6.eq) goto loc_824FC4F0;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,16402
	ctx.r5.s64 = 16402;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x822b14c8
	sub_822B14C8(ctx, base);
	// lwz r11,12(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824fc3bc
	if (cr6.eq) goto loc_824FC3BC;
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// lwz r31,8(r25)
	r31.u64 = REX_LOAD_U32(r25.u32 + 8);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82580260
	sub_82580260(ctx, base);
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(r11.u32, r31.u32, xer);
	// li r11,1
	r11.s64 = 1;
	// bne cr6,0x824fc3c0
	if (!cr6.eq) goto loc_824FC3C0;
loc_824FC3BC:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_824FC3C0:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824fc460
	if (cr0.eq) goto loc_824FC460;
	// lwz r11,12(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824fc3f8
	if (cr6.eq) goto loc_824FC3F8;
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82580260
	sub_82580260(ctx, base);
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r10,8(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 8);
	// addi r31,r11,36
	r31.s64 = r11.s64 + 36;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x824fc3fc
	if (!cr6.eq) goto loc_824FC3FC;
loc_824FC3F8:
	// addi r31,r25,72
	r31.s64 = r25.s64 + 72;
loc_824FC3FC:
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16403
	ctx.r4.s64 = 16403;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822b2b90
	sub_822B2B90(ctx, base);
	// stw r3,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r3.u32);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16404
	ctx.r4.s64 = 16404;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822b2b90
	sub_822B2B90(ctx, base);
	// stw r3,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r3.u32);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16405
	ctx.r4.s64 = 16405;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822b2b90
	sub_822B2B90(ctx, base);
	// stw r3,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r3.u32);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16406
	ctx.r4.s64 = 16406;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822b2b90
	sub_822B2B90(ctx, base);
	// stw r3,20(r31)
	REX_STORE_U32(r31.u32 + 20, ctx.r3.u32);
	// b 0x824fc4e0
	goto loc_824FC4E0;
loc_824FC460:
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16403
	ctx.r4.s64 = 16403;
	// stw r28,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, r28.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stw r28,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r28.u32);
	// bl 0x822b2b90
	sub_822B2B90(ctx, base);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// stw r3,168(r1)
	REX_STORE_U32(ctx.r1.u32 + 168, ctx.r3.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16404
	ctx.r4.s64 = 16404;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822b2b90
	sub_822B2B90(ctx, base);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// stw r3,172(r1)
	REX_STORE_U32(ctx.r1.u32 + 172, ctx.r3.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16405
	ctx.r4.s64 = 16405;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822b2b90
	sub_822B2B90(ctx, base);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// stw r3,176(r1)
	REX_STORE_U32(ctx.r1.u32 + 176, ctx.r3.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16406
	ctx.r4.s64 = 16406;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822b2b90
	sub_822B2B90(ctx, base);
	// stw r3,180(r1)
	REX_STORE_U32(ctx.r1.u32 + 180, ctx.r3.u32);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x824fd328
	sub_824FD328(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// li r5,24
	ctx.r5.s64 = 24;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
loc_824FC4E0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_824FC4F0:
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// cmplw cr6,r27,r26
	cr6.compare<uint32_t>(r27.u32, r26.u32, xer);
	// blt cr6,0x824fc344
	if (cr6.lt) goto loc_824FC344;
loc_824FC4FC:
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r9,12
	ctx.r9.s64 = 12;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// li r4,16521
	ctx.r4.s64 = 16521;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stw r29,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, r29.u32);
	// rlwinm r11,r11,5,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// stw r29,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, r29.u32);
	// stw r29,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, r29.u32);
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,40(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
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
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// ld r11,88(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// bl 0x8262fc78
	sub_8262FC78(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824fc5c0
	if (cr0.eq) goto loc_824FC5C0;
	// li r5,16521
	ctx.r5.s64 = 16521;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822fd0b0
	sub_822FD0B0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x826460e0
	sub_826460E0(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// mr r31,r29
	r31.u64 = r29.u64;
	// beq 0x824fc5c0
	if (cr0.eq) goto loc_824FC5C0;
loc_824FC588:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x822fcf90
	sub_822FCF90(ctx, base);
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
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
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// blt cr6,0x824fc588
	if (cr6.lt) goto loc_824FC588;
loc_824FC5C0:
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r3,8392(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// bl 0x82285e08
	sub_82285E08(ctx, base);
	// mr. r24,r3
	r24.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r24.s32, 0, xer);
	// beq 0x824fc780
	if (cr0.eq) goto loc_824FC780;
	// lwz r11,12(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 12);
	// mr r27,r29
	r27.u64 = r29.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x824fc5ec
	if (!cr6.eq) goto loc_824FC5EC;
	// mr r28,r29
	r28.u64 = r29.u64;
	// b 0x824fc778
	goto loc_824FC778;
loc_824FC5EC:
	// lwz r11,8(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 8);
	// li r28,1
	r28.s64 = 1;
	// lwz r27,0(r11)
	r27.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x824fc778
	goto loc_824FC778;
loc_824FC5FC:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// addi r31,r27,36
	r31.s64 = r27.s64 + 36;
	// bne cr6,0x824fc60c
	if (!cr6.eq) goto loc_824FC60C;
	// addi r31,r25,72
	r31.s64 = r25.s64 + 72;
loc_824FC60C:
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x824fc758
	if (cr6.eq) goto loc_824FC758;
	// lwz r11,100(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 100);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x8262c018
	sub_8262C018(ctx, base);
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
	// stw r3,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// stw r30,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r30.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r29,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r29.u32);
	// bl 0x824fa698
	sub_824FA698(ctx, base);
	// li r4,13022
	ctx.r4.s64 = 13022;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// bl 0x822fd2b8
	sub_822FD2B8(ctx, base);
	// bl 0x824fd120
	sub_824FD120(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824fc750
	if (cr0.eq) goto loc_824FC750;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stw r29,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r29.u32);
	// bl 0x824fa698
	sub_824FA698(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// bl 0x822811c8
	sub_822811C8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r30,r29
	r30.u64 = r29.u64;
loc_824FC6A4:
	// rlwinm r11,r30,27,5,31
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 27) & 0x7FFFFFF;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// ble cr6,0x824fc6b8
	if (!cr6.gt) goto loc_824FC6B8;
	// mr r11,r29
	r11.u64 = r29.u64;
	// b 0x824fc6dc
	goto loc_824FC6DC;
loc_824FC6B8:
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// clrlwi r10,r30,27
	ctx.r10.u64 = r30.u32 & 0x1F;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,1
	ctx.r9.s64 = 1;
	// slw r10,r9,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r10.u8 & 0x3F));
	// lwzx r11,r11,r31
	r11.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
	// and r11,r10,r11
	r11.u64 = ctx.r10.u64 & r11.u64;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_824FC6DC:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824fc734
	if (cr0.eq) goto loc_824FC734;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x824fa830
	sub_824FA830(ctx, base);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822d12d0
	sub_822D12D0(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r6,r1,288
	ctx.r6.s64 = ctx.r1.s64 + 288;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x823ec6f0
	sub_823EC6F0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,296
	ctx.r3.s64 = ctx.r1.s64 + 296;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_824FC734:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpwi cr6,r30,128
	cr6.compare<int32_t>(r30.s32, 128, xer);
	// blt cr6,0x824fc6a4
	if (cr6.lt) goto loc_824FC6A4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_824FC750:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8262c2d0
	sub_8262C2D0(ctx, base);
loc_824FC758:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x824fc778
	if (cr6.eq) goto loc_824FC778;
	// lwz r27,0(r27)
	r27.u64 = REX_LOAD_U32(r27.u32 + 0);
	// lwz r11,8(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 8);
	// subf r11,r27,r11
	r11.u64 = r11.u64 - r27.u64;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r28,r11,r28
	r28.u64 = r11.u64 & r28.u64;
loc_824FC778:
	// clrlwi. r26,r28,24
	r26.u64 = r28.u32 & 0xFF;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// bne 0x824fc5fc
	if (!cr0.eq) goto loc_824FC5FC;
loc_824FC780:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82249580
	sub_82249580(ctx, base);
loc_824FC788:
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_8253A3A0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stb r4,756(r3)
	REX_STORE_U8(ctx.r3.u32 + 756, ctx.r4.u8);
	// addi r11,r11,-27328
	r11.s64 = r11.s64 + -27328;
	// lfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,876(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 876, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8253BD90) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r10,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lbz r9,45(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 45);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x8253bdb0
	if (!cr0.eq) goto loc_8253BDB0;
	// stw r3,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r3.u32);
loc_8253BDB0:
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// addi r10,r10,15196
	ctx.r10.s64 = ctx.r10.s64 + 15196;
	// stw r9,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r3,r9
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r9.u32, xer);
	// bne cr6,0x8253bdd8
	if (!cr6.eq) goto loc_8253BDD8;
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// b 0x8253bdf4
	goto loc_8253BDF4;
loc_8253BDD8:
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r3,r9
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r9.u32, xer);
	// bne cr6,0x8253bdf0
	if (!cr6.eq) goto loc_8253BDF0;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// b 0x8253bdf4
	goto loc_8253BDF4;
loc_8253BDF0:
	// stw r11,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, r11.u32);
loc_8253BDF4:
	// stw r3,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r3.u32);
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82544DB8) {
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
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r3,r3,280
	ctx.r3.s64 = ctx.r3.s64 + 280;
	// lwz r11,284(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 284);
	// lwz r10,288(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 288);
	// b 0x82544dec
	goto loc_82544DEC;
loc_82544DDC:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r9,r29
	cr6.compare<uint32_t>(ctx.r9.u32, r29.u32, xer);
	// beq cr6,0x82544df4
	if (cr6.eq) goto loc_82544DF4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_82544DEC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82544ddc
	if (!cr6.eq) goto loc_82544DDC;
loc_82544DF4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82544e1c
	if (cr6.eq) goto loc_82544E1C;
	// lwz r10,-4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + -4);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// addi r4,r11,-1
	ctx.r4.s64 = r11.s64 + -1;
	// bl 0x824f4ec0
	sub_824F4EC0(ctx, base);
loc_82544E1C:
	// addi r11,r31,340
	r11.s64 = r31.s64 + 340;
	// lwz r11,348(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 348);
	// lwz r10,344(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 344);
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// rlwinm r11,r11,0,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// subf r9,r10,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r10.u64;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r8,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// srawi. r11,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	r11.s64 = ctx.r9.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// and r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ctx.r10.u64;
	// beq 0x82544eb8
	if (cr0.eq) goto loc_82544EB8;
	// mr r31,r10
	r31.u64 = ctx.r10.u64;
	// mr r30,r11
	r30.u64 = r11.u64;
loc_82544E58:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r3,r11,32
	ctx.r3.s64 = r11.s64 + 32;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// b 0x82544e7c
	goto loc_82544E7C;
loc_82544E6C:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r9,r29
	cr6.compare<uint32_t>(ctx.r9.u32, r29.u32, xer);
	// beq cr6,0x82544e84
	if (cr6.eq) goto loc_82544E84;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_82544E7C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82544e6c
	if (!cr6.eq) goto loc_82544E6C;
loc_82544E84:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82544eac
	if (cr6.eq) goto loc_82544EAC;
	// lwz r10,-4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + -4);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// addi r4,r11,-1
	ctx.r4.s64 = r11.s64 + -1;
	// bl 0x824f4ec0
	sub_824F4EC0(ctx, base);
loc_82544EAC:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x82544e58
	if (!cr0.eq) goto loc_82544E58;
loc_82544EB8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82551F80) {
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
	// lwz r11,244(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 244);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82551fe8
	if (!cr6.eq) goto loc_82551FE8;
	// lwz r11,304(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 304);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(r11.s32, 8, xer);
	// bne cr6,0x82551fe8
	if (!cr6.eq) goto loc_82551FE8;
	// lwz r11,24(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
	// addi r3,r3,168
	ctx.r3.s64 = ctx.r3.s64 + 168;
	// lwz r7,20(r4)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82551fd0
	if (cr6.lt) goto loc_82551FD0;
	// lwz r6,4(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// b 0x82551fd4
	goto loc_82551FD4;
loc_82551FD0:
	// addi r6,r31,4
	ctx.r6.s64 = r31.s64 + 4;
loc_82551FD4:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,20(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// bl 0x8224a478
	sub_8224A478(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82552020
	if (cr0.eq) goto loc_82552020;
loc_82551FE8:
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82552008
	if (!cr0.eq) goto loc_82552008;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,-9832
	ctx.r4.s64 = r11.s64 + -9832;
	// bl 0x82289d48
	sub_82289D48(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82552010
	if (cr0.eq) goto loc_82552010;
loc_82552008:
	// li r11,0
	r11.s64 = 0;
	// stb r11,356(r30)
	REX_STORE_U8(r30.u32 + 356, r11.u8);
loc_82552010:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r30,224
	ctx.r3.s64 = r30.s64 + 224;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// stb r28,357(r30)
	REX_STORE_U8(r30.u32 + 357, r28.u8);
loc_82552020:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8255DFD8) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// beq cr6,0x8255e064
	if (cr6.eq) goto loc_8255E064;
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// beq cr6,0x8255e048
	if (cr6.eq) goto loc_8255E048;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// beq cr6,0x8255e038
	if (cr6.eq) goto loc_8255E038;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// beq cr6,0x8255e030
	if (cr6.eq) goto loc_8255E030;
	// cmpwi cr6,r4,256
	cr6.compare<int32_t>(ctx.r4.s32, 256, xer);
	// bne cr6,0x8255e3fc
	if (!cr6.eq) goto loc_8255E3FC;
	// li r5,8
	ctx.r5.s64 = 8;
	// addi r4,r3,2324
	ctx.r4.s64 = ctx.r3.s64 + 2324;
	// bl 0x83066688
	sub_83066688(ctx, base);
	// lwz r11,2732(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 2732);
	// ori r11,r11,256
	r11.u64 = r11.u64 | 256;
	// stw r11,2732(r22)
	REX_STORE_U32(r22.u32 + 2732, r11.u32);
	// b 0x8255e3fc
	goto loc_8255E3FC;
loc_8255E030:
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x8255e03c
	goto loc_8255E03C;
loc_8255E038:
	// li r4,4
	ctx.r4.s64 = 4;
loc_8255E03C:
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x8255dc30
	sub_8255DC30(ctx, base);
	// b 0x8255e3fc
	goto loc_8255E3FC;
loc_8255E048:
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r22,980
	ctx.r4.s64 = r22.s64 + 980;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x83066688
	sub_83066688(ctx, base);
	// addi r30,r22,940
	r30.s64 = r22.s64 + 940;
	// addi r20,r22,1076
	r20.s64 = r22.s64 + 1076;
	// b 0x8255e080
	goto loc_8255E080;
loc_8255E064:
	// addi r31,r22,532
	r31.s64 = r22.s64 + 532;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x83066688
	sub_83066688(ctx, base);
	// addi r30,r22,492
	r30.s64 = r22.s64 + 492;
	// mr r20,r31
	r20.u64 = r31.u64;
loc_8255E080:
	// li r31,0
	r31.s64 = 0;
	// stw r31,4(r30)
	REX_STORE_U32(r30.u32 + 4, r31.u32);
	// mr r28,r31
	r28.u64 = r31.u64;
	// lwz r11,16(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 16);
	// mr r29,r31
	r29.u64 = r31.u64;
	// mr r26,r31
	r26.u64 = r31.u64;
	// stw r11,8(r30)
	REX_STORE_U32(r30.u32 + 8, r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8255e3fc
	if (cr6.eq) goto loc_8255E3FC;
	// lwz r11,2732(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 2732);
	// li r3,336
	ctx.r3.s64 = 336;
	// or r11,r11,r27
	r11.u64 = r11.u64 | r27.u64;
	// stw r11,2732(r22)
	REX_STORE_U32(r22.u32 + 2732, r11.u32);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// li r19,-1
	r19.s64 = -1;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8255e0f4
	if (cr0.eq) goto loc_8255E0F4;
	// li r10,14
	ctx.r10.s64 = 14;
	// addi r11,r3,-4
	r11.s64 = ctx.r3.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8255E0D0:
	// stw r31,4(r11)
	REX_STORE_U32(r11.u32 + 4, r31.u32);
	// stw r31,8(r11)
	REX_STORE_U32(r11.u32 + 8, r31.u32);
	// stw r19,12(r11)
	REX_STORE_U32(r11.u32 + 12, r19.u32);
	// stw r19,16(r11)
	REX_STORE_U32(r11.u32 + 16, r19.u32);
	// stw r31,20(r11)
	REX_STORE_U32(r11.u32 + 20, r31.u32);
	// stwu r31,24(r11)
	ea = 24 + r11.u32;
	REX_STORE_U32(ea, r31.u32);
	r11.u32 = ea;
	// bdnz 0x8255e0d0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8255E0D0;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// b 0x8255e0f8
	goto loc_8255E0F8;
loc_8255E0F4:
	// mr r27,r31
	r27.u64 = r31.u64;
loc_8255E0F8:
	// lwz r11,36(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 36);
	// li r25,16
	r25.s64 = 16;
	// li r24,1
	r24.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8255e138
	if (cr6.eq) goto loc_8255E138;
	// stw r31,16(r27)
	REX_STORE_U32(r27.u32 + 16, r31.u32);
	// mr r29,r24
	r29.u64 = r24.u64;
	// stw r25,8(r27)
	REX_STORE_U32(r27.u32 + 8, r25.u32);
	// li r28,8
	r28.s64 = 8;
	// stw r31,12(r27)
	REX_STORE_U32(r27.u32 + 12, r31.u32);
	// stw r31,20(r27)
	REX_STORE_U32(r27.u32 + 20, r31.u32);
	// stw r31,4(r27)
	REX_STORE_U32(r27.u32 + 4, r31.u32);
	// stw r31,0(r27)
	REX_STORE_U32(r27.u32 + 0, r31.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// stw r11,4(r30)
	REX_STORE_U32(r30.u32 + 4, r11.u32);
loc_8255E138:
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x8305f190
	sub_8305F190(ctx, base);
	// li r23,3
	r23.s64 = 3;
	// li r21,7
	r21.s64 = 7;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8255e188
	if (!cr6.eq) goto loc_8255E188;
	// mulli r11,r29,24
	r11.s64 = static_cast<int64_t>(r29.u64 * static_cast<uint64_t>(24));
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,10
	ctx.r9.s64 = 10;
	// stw r31,16(r11)
	REX_STORE_U32(r11.u32 + 16, r31.u32);
	// stw r28,4(r11)
	REX_STORE_U32(r11.u32 + 4, r28.u32);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// stw r10,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r10.u32);
	// stw r9,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r9.u32);
	// stw r31,20(r11)
	REX_STORE_U32(r11.u32 + 20, r31.u32);
	// stw r31,0(r11)
	REX_STORE_U32(r11.u32 + 0, r31.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// b 0x8255e244
	goto loc_8255E244;
loc_8255E188:
	// lwz r11,24(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8255e1c8
	if (cr6.eq) goto loc_8255E1C8;
	// mulli r11,r29,24
	r11.s64 = static_cast<int64_t>(r29.u64 * static_cast<uint64_t>(24));
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// stw r28,4(r11)
	REX_STORE_U32(r11.u32 + 4, r28.u32);
	// addi r28,r28,8
	r28.s64 = r28.s64 + 8;
	// stw r23,12(r11)
	REX_STORE_U32(r11.u32 + 12, r23.u32);
	// stw r31,0(r11)
	REX_STORE_U32(r11.u32 + 0, r31.u32);
	// stw r31,16(r11)
	REX_STORE_U32(r11.u32 + 16, r31.u32);
	// stw r25,8(r11)
	REX_STORE_U32(r11.u32 + 8, r25.u32);
	// stw r31,20(r11)
	REX_STORE_U32(r11.u32 + 20, r31.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// stw r11,4(r30)
	REX_STORE_U32(r30.u32 + 4, r11.u32);
loc_8255E1C8:
	// lwz r11,28(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 28);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8255e208
	if (cr6.eq) goto loc_8255E208;
	// mulli r11,r29,24
	r11.s64 = static_cast<int64_t>(r29.u64 * static_cast<uint64_t>(24));
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// stw r28,4(r11)
	REX_STORE_U32(r11.u32 + 4, r28.u32);
	// addi r28,r28,8
	r28.s64 = r28.s64 + 8;
	// stw r25,8(r11)
	REX_STORE_U32(r11.u32 + 8, r25.u32);
	// stw r21,12(r11)
	REX_STORE_U32(r11.u32 + 12, r21.u32);
	// stw r31,20(r11)
	REX_STORE_U32(r11.u32 + 20, r31.u32);
	// stw r31,0(r11)
	REX_STORE_U32(r11.u32 + 0, r31.u32);
	// stw r31,16(r11)
	REX_STORE_U32(r11.u32 + 16, r31.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// stw r11,4(r30)
	REX_STORE_U32(r30.u32 + 4, r11.u32);
loc_8255E208:
	// lwz r11,32(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8255e24c
	if (cr6.eq) goto loc_8255E24C;
	// mulli r11,r29,24
	r11.s64 = static_cast<int64_t>(r29.u64 * static_cast<uint64_t>(24));
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r28,4(r11)
	REX_STORE_U32(r11.u32 + 4, r28.u32);
	// addi r28,r28,8
	r28.s64 = r28.s64 + 8;
	// stw r25,8(r11)
	REX_STORE_U32(r11.u32 + 8, r25.u32);
	// stw r10,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// stw r31,20(r11)
	REX_STORE_U32(r11.u32 + 20, r31.u32);
	// stw r31,0(r11)
	REX_STORE_U32(r11.u32 + 0, r31.u32);
	// stw r31,16(r11)
	REX_STORE_U32(r11.u32 + 16, r31.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
loc_8255E244:
	// stw r11,4(r30)
	REX_STORE_U32(r30.u32 + 4, r11.u32);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
loc_8255E24C:
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x8305f210
	sub_8305F210(ctx, base);
	// li r25,5
	r25.s64 = 5;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8255e298
	if (!cr0.eq) goto loc_8255E298;
	// mulli r11,r29,24
	r11.s64 = static_cast<int64_t>(r29.u64 * static_cast<uint64_t>(24));
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// mr r26,r24
	r26.u64 = r24.u64;
	// stw r28,4(r11)
	REX_STORE_U32(r11.u32 + 4, r28.u32);
	// addi r28,r28,16
	r28.s64 = r28.s64 + 16;
	// stw r25,12(r11)
	REX_STORE_U32(r11.u32 + 12, r25.u32);
	// stw r31,20(r11)
	REX_STORE_U32(r11.u32 + 20, r31.u32);
	// stw r31,0(r11)
	REX_STORE_U32(r11.u32 + 0, r31.u32);
	// stw r31,16(r11)
	REX_STORE_U32(r11.u32 + 16, r31.u32);
	// stw r23,8(r11)
	REX_STORE_U32(r11.u32 + 8, r23.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// stw r11,4(r30)
	REX_STORE_U32(r30.u32 + 4, r11.u32);
loc_8255E298:
	// lwz r11,64(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 64);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8255e2f4
	if (cr6.eq) goto loc_8255E2F4;
	// mulli r11,r29,24
	r11.s64 = static_cast<int64_t>(r29.u64 * static_cast<uint64_t>(24));
	// stw r26,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r26.u32);
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r30,12
	ctx.r4.s64 = r30.s64 + 12;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stw r24,8(r11)
	REX_STORE_U32(r11.u32 + 8, r24.u32);
	// stw r25,12(r11)
	REX_STORE_U32(r11.u32 + 12, r25.u32);
	// stw r31,20(r11)
	REX_STORE_U32(r11.u32 + 20, r31.u32);
	// stw r28,4(r11)
	REX_STORE_U32(r11.u32 + 4, r28.u32);
	// stw r31,0(r11)
	REX_STORE_U32(r11.u32 + 0, r31.u32);
	// stw r26,16(r11)
	REX_STORE_U32(r11.u32 + 16, r26.u32);
	// bl 0x82549c38
	sub_82549C38(ctx, base);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// addi r28,r28,8
	r28.s64 = r28.s64 + 8;
	// stw r11,4(r30)
	REX_STORE_U32(r30.u32 + 4, r11.u32);
loc_8255E2F4:
	// lwz r11,72(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 72);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8255e354
	if (cr6.eq) goto loc_8255E354;
	// mulli r11,r29,24
	r11.s64 = static_cast<int64_t>(r29.u64 * static_cast<uint64_t>(24));
	// stw r26,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r26.u32);
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r4,r30,12
	ctx.r4.s64 = r30.s64 + 12;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stw r24,8(r11)
	REX_STORE_U32(r11.u32 + 8, r24.u32);
	// stw r25,12(r11)
	REX_STORE_U32(r11.u32 + 12, r25.u32);
	// stw r31,20(r11)
	REX_STORE_U32(r11.u32 + 20, r31.u32);
	// stw r28,4(r11)
	REX_STORE_U32(r11.u32 + 4, r28.u32);
	// stw r31,0(r11)
	REX_STORE_U32(r11.u32 + 0, r31.u32);
	// stw r26,16(r11)
	REX_STORE_U32(r11.u32 + 16, r26.u32);
	// bl 0x82549c38
	sub_82549C38(ctx, base);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// addi r28,r28,8
	r28.s64 = r28.s64 + 8;
	// stw r11,4(r30)
	REX_STORE_U32(r30.u32 + 4, r11.u32);
loc_8255E354:
	// lwz r11,68(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 68);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8255e3b0
	if (cr6.eq) goto loc_8255E3B0;
	// mulli r11,r29,24
	r11.s64 = static_cast<int64_t>(r29.u64 * static_cast<uint64_t>(24));
	// stw r26,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r26.u32);
	// stw r24,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r24.u32);
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r30,12
	ctx.r4.s64 = r30.s64 + 12;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stw r24,8(r11)
	REX_STORE_U32(r11.u32 + 8, r24.u32);
	// stw r25,12(r11)
	REX_STORE_U32(r11.u32 + 12, r25.u32);
	// stw r31,20(r11)
	REX_STORE_U32(r11.u32 + 20, r31.u32);
	// stw r28,4(r11)
	REX_STORE_U32(r11.u32 + 4, r28.u32);
	// stw r31,0(r11)
	REX_STORE_U32(r11.u32 + 0, r31.u32);
	// stw r26,16(r11)
	REX_STORE_U32(r11.u32 + 16, r26.u32);
	// bl 0x82549c38
	sub_82549C38(ctx, base);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// addi r28,r28,8
	r28.s64 = r28.s64 + 8;
	// stw r11,4(r30)
	REX_STORE_U32(r30.u32 + 4, r11.u32);
loc_8255E3B0:
	// mulli r11,r29,24
	r11.s64 = static_cast<int64_t>(r29.u64 * static_cast<uint64_t>(24));
	// stw r26,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r26.u32);
	// stw r21,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r21.u32);
	// stwx r31,r11,r27
	REX_STORE_U32(r11.u32 + r27.u32, r31.u32);
	// add r29,r11,r27
	r29.u64 = r11.u64 + r27.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r30,12
	ctx.r4.s64 = r30.s64 + 12;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stw r24,8(r29)
	REX_STORE_U32(r29.u32 + 8, r24.u32);
	// stw r25,12(r29)
	REX_STORE_U32(r29.u32 + 12, r25.u32);
	// stw r31,20(r29)
	REX_STORE_U32(r29.u32 + 20, r31.u32);
	// stw r28,4(r29)
	REX_STORE_U32(r29.u32 + 4, r28.u32);
	// stw r26,16(r29)
	REX_STORE_U32(r29.u32 + 16, r26.u32);
	// bl 0x82549c38
	sub_82549C38(ctx, base);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// stw r11,4(r30)
	REX_STORE_U32(r30.u32 + 4, r11.u32);
	// stw r19,24(r29)
	REX_STORE_U32(r29.u32 + 24, r19.u32);
	// stw r27,0(r30)
	REX_STORE_U32(r30.u32 + 0, r27.u32);
loc_8255E3FC:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f44
	return;
}

DEFINE_REX_FUNC(sub_82598DF0) {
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
	// lwz r11,-56(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + -56);
	// addi r3,r3,-56
	ctx.r3.s64 = ctx.r3.s64 + -56;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82598e34
	if (cr0.eq) goto loc_82598E34;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r4,-5692(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + -5692);
	// bl 0x825faf08
	sub_825FAF08(ctx, base);
loc_82598E34:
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

DEFINE_REX_FUNC(sub_8259CBB8) {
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
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// lwz r10,16(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r30,r3,12
	r30.s64 = ctx.r3.s64 + 12;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// li r27,0
	r27.s64 = 0;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8259ccb0
	if (cr0.eq) goto loc_8259CCB0;
	// li r28,0
	r28.s64 = 0;
loc_8259CBEC:
	// lwz r11,16(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 16);
	// lwzx r29,r11,r28
	r29.u64 = REX_LOAD_U32(r11.u32 + r28.u32);
	// lwz r11,36(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 36);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, xer);
	// beq cr6,0x8259cc20
	if (cr6.eq) goto loc_8259CC20;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(r11.s32, 7, xer);
	// beq cr6,0x8259cc20
	if (cr6.eq) goto loc_8259CC20;
	// cmpwi cr6,r11,19
	cr6.compare<int32_t>(r11.s32, 19, xer);
	// beq cr6,0x8259cc20
	if (cr6.eq) goto loc_8259CC20;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(r11.s32, 20, xer);
	// bne cr6,0x8259cc84
	if (!cr6.eq) goto loc_8259CC84;
loc_8259CC20:
	// lwz r11,480(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 480);
	// lbz r11,240(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 240);
	// rlwinm. r11,r11,0,25,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8259cc84
	if (cr0.eq) goto loc_8259CC84;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8259cc44
	if (!cr6.eq) goto loc_8259CC44;
	// li r11,0
	r11.s64 = 0;
	// b 0x8259cc50
	goto loc_8259CC50;
loc_8259CC44:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
loc_8259CC50:
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r10,r10,r4
	ctx.r10.u64 = ctx.r4.u64 - ctx.r10.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bge cr6,0x8259cc74
	if (!cr6.lt) goto loc_8259CC74;
	// addi r11,r4,4
	r11.s64 = ctx.r4.s64 + 4;
	// stw r29,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r29.u32);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x8259cc84
	goto loc_8259CC84;
loc_8259CC74:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823c8ac0
	sub_823C8AC0(ctx, base);
loc_8259CC84:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8259cbb8
	sub_8259CBB8(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// blt cr6,0x8259cbec
	if (cr6.lt) goto loc_8259CBEC;
loc_8259CCB0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_825B0248) {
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
	// stwu r1,-960(r1)
	ea = -960 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// addi r4,r11,-3500
	ctx.r4.s64 = r11.s64 + -3500;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825c9780
	sub_825C9780(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,6000
	ctx.r4.s64 = 6000;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8227d260
	sub_8227D260(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lbz r11,4(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x825b0a74
	if (cr0.eq) goto loc_825B0A74;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// addi r4,r11,9008
	ctx.r4.s64 = r11.s64 + 9008;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,720
	ctx.r4.s64 = ctx.r1.s64 + 720;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825c9780
	sub_825C9780(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825b03d8
	if (cr6.eq) goto loc_825B03D8;
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x825b0308
	if (cr6.lt) goto loc_825B0308;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// b 0x825b030c
	goto loc_825B030C;
loc_825B0308:
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
loc_825B030C:
	// lhz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r3.u32 + 0);
	// li r11,0
	r11.s64 = 0;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r11,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r11.u32);
	// stw r11,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r11.u32);
	// stw r11,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r11.u32);
	// beq 0x825b035c
	if (cr0.eq) goto loc_825B035C;
loc_825B0328:
	// stw r3,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// li r5,10
	ctx.r5.s64 = 10;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82a994d0
	sub_82A994D0(ctx, base);
	// stw r3,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823c67e0
	sub_823C67E0(ctx, base);
	// lwz r3,96(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lhz r11,0(r3)
	r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x825b0328
	if (!cr0.eq) goto loc_825B0328;
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
loc_825B035C:
	// lwz r10,120(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// lwz r31,0(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 0);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi. r8,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// subfic r10,r8,0
	xer.ca = ctx.r8.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - ctx.r8.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 & r11.u64;
	// bne 0x825b0384
	if (!cr0.eq) goto loc_825B0384;
	// li r5,-1
	ctx.r5.s64 = -1;
	// b 0x825b03c4
	goto loc_825B03C4;
loc_825B0384:
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82631d48
	sub_82631D48(ctx, base);
	// lis r11,-32768
	r11.s64 = -2147483648;
	// stw r3,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// ori r11,r11,4
	r11.u64 = r11.u64 | 4;
	// lwz r6,72(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 72);
	// addi r4,r31,64
	ctx.r4.s64 = r31.s64 + 64;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825fd8d8
	sub_825FD8D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
loc_825B03C4:
	// li r4,6255
	ctx.r4.s64 = 6255;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8227dd60
	sub_8227DD60(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
loc_825B03D8:
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,9028
	ctx.r4.s64 = r11.s64 + 9028;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825c9780
	sub_825C9780(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,164(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825b0434
	if (cr6.eq) goto loc_825B0434;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// li r4,6307
	ctx.r4.s64 = 6307;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8227d260
	sub_8227D260(ctx, base);
loc_825B0434:
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// addi r4,r11,9048
	ctx.r4.s64 = r11.s64 + 9048;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,592
	ctx.r4.s64 = ctx.r1.s64 + 592;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825c9780
	sub_825C9780(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,6006
	ctx.r4.s64 = 6006;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8227d260
	sub_8227D260(ctx, base);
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
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,-24860
	ctx.r4.s64 = r11.s64 + -24860;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825c9780
	sub_825C9780(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,6004
	ctx.r4.s64 = 6004;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8227d260
	sub_8227D260(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// addi r4,r11,-2380
	ctx.r4.s64 = r11.s64 + -2380;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,848
	ctx.r4.s64 = ctx.r1.s64 + 848;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825c9780
	sub_825C9780(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,6001
	ctx.r4.s64 = 6001;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8227d260
	sub_8227D260(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r4,r11,9076
	ctx.r4.s64 = r11.s64 + 9076;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825c9780
	sub_825C9780(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,6002
	ctx.r4.s64 = 6002;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8227d260
	sub_8227D260(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r31,r11,-32564
	r31.s64 = r11.s64 + -32564;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// addi r4,r11,9108
	ctx.r4.s64 = r11.s64 + 9108;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// addi r4,r1,656
	ctx.r4.s64 = ctx.r1.s64 + 656;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825c9780
	sub_825C9780(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x825b058c
	if (cr6.lt) goto loc_825B058C;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x825b0590
	goto loc_825B0590;
loc_825B058C:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_825B0590:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a994d0
	sub_82A994D0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	r11.s64 = ctx.r3.s64 + -1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// subfe r11,r11,r3
	temp.u8 = (~r11.u32 + ctx.r3.u32 < ~r11.u32) | (~r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r4,6176
	ctx.r4.s64 = 6176;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824e84d8
	sub_824E84D8(ctx, base);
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
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// addi r4,r11,9144
	ctx.r4.s64 = r11.s64 + 9144;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r5,r1,528
	ctx.r5.s64 = ctx.r1.s64 + 528;
	// addi r4,r1,784
	ctx.r4.s64 = ctx.r1.s64 + 784;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825c9780
	sub_825C9780(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x825b0618
	if (cr6.lt) goto loc_825B0618;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x825b061c
	goto loc_825B061C;
loc_825B0618:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_825B061C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a994d0
	sub_82A994D0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	r11.s64 = ctx.r3.s64 + -1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// subfe r11,r11,r3
	temp.u8 = (~r11.u32 + ctx.r3.u32 < ~r11.u32) | (~r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r4,6177
	ctx.r4.s64 = 6177;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824e84d8
	sub_824E84D8(ctx, base);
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
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,9176
	ctx.r4.s64 = r11.s64 + 9176;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825c9780
	sub_825C9780(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x825b06a4
	if (cr6.lt) goto loc_825B06A4;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x825b06a8
	goto loc_825B06A8;
loc_825B06A4:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_825B06A8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a994d0
	sub_82A994D0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	r11.s64 = ctx.r3.s64 + -1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// subfe r11,r11,r3
	temp.u8 = (~r11.u32 + ctx.r3.u32 < ~r11.u32) | (~r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r4,6304
	ctx.r4.s64 = 6304;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824e84d8
	sub_824E84D8(ctx, base);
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
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,9220
	ctx.r4.s64 = r11.s64 + 9220;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r5,r1,368
	ctx.r5.s64 = ctx.r1.s64 + 368;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825c9780
	sub_825C9780(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x825b0730
	if (cr6.lt) goto loc_825B0730;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x825b0734
	goto loc_825B0734;
loc_825B0730:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_825B0734:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a994d0
	sub_82A994D0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	r11.s64 = ctx.r3.s64 + -1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// subfe r11,r11,r3
	temp.u8 = (~r11.u32 + ctx.r3.u32 < ~r11.u32) | (~r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r4,6301
	ctx.r4.s64 = 6301;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824e84d8
	sub_824E84D8(ctx, base);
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
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// addi r4,r11,9260
	ctx.r4.s64 = r11.s64 + 9260;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825c9780
	sub_825C9780(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x825b07b4
	if (cr6.lt) goto loc_825B07B4;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x825b07b8
	goto loc_825B07B8;
loc_825B07B4:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_825B07B8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a994d0
	sub_82A994D0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	r11.s64 = ctx.r3.s64 + -1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// subfe r11,r11,r3
	temp.u8 = (~r11.u32 + ctx.r3.u32 < ~r11.u32) | (~r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r4,6193
	ctx.r4.s64 = 6193;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824e84d8
	sub_824E84D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// addi r4,r11,9276
	ctx.r4.s64 = r11.s64 + 9276;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825c9780
	sub_825C9780(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x825b0828
	if (cr6.lt) goto loc_825B0828;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x825b082c
	goto loc_825B082C;
loc_825B0828:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_825B082C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a994d0
	sub_82A994D0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	r11.s64 = ctx.r3.s64 + -1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// subfe r11,r11,r3
	temp.u8 = (~r11.u32 + ctx.r3.u32 < ~r11.u32) | (~r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r4,6194
	ctx.r4.s64 = 6194;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824e84d8
	sub_824E84D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// addi r4,r11,9304
	ctx.r4.s64 = r11.s64 + 9304;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,560
	ctx.r4.s64 = ctx.r1.s64 + 560;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825c9780
	sub_825C9780(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x825b089c
	if (cr6.lt) goto loc_825B089C;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x825b08a0
	goto loc_825B08A0;
loc_825B089C:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_825B08A0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a994d0
	sub_82A994D0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	r11.s64 = ctx.r3.s64 + -1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// subfe r11,r11,r3
	temp.u8 = (~r11.u32 + ctx.r3.u32 < ~r11.u32) | (~r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r4,6340
	ctx.r4.s64 = 6340;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824e84d8
	sub_824E84D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// addi r4,r11,9340
	ctx.r4.s64 = r11.s64 + 9340;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,624
	ctx.r4.s64 = ctx.r1.s64 + 624;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825c9780
	sub_825C9780(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x825b0910
	if (cr6.lt) goto loc_825B0910;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x825b0914
	goto loc_825B0914;
loc_825B0910:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_825B0914:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a994d0
	sub_82A994D0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	r11.s64 = ctx.r3.s64 + -1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// subfe r11,r11,r3
	temp.u8 = (~r11.u32 + ctx.r3.u32 < ~r11.u32) | (~r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r4,6347
	ctx.r4.s64 = 6347;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824e84d8
	sub_824E84D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// addi r4,r11,10400
	ctx.r4.s64 = r11.s64 + 10400;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// addi r4,r11,9368
	ctx.r4.s64 = r11.s64 + 9368;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r5,r1,752
	ctx.r5.s64 = ctx.r1.s64 + 752;
	// addi r4,r1,688
	ctx.r4.s64 = ctx.r1.s64 + 688;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825c9780
	sub_825C9780(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x825b0990
	if (cr6.lt) goto loc_825B0990;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x825b0994
	goto loc_825B0994;
loc_825B0990:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_825B0994:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a994d0
	sub_82A994D0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	r11.s64 = ctx.r3.s64 + -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// subfe r31,r11,r3
	temp.u8 = (~r11.u32 + ctx.r3.u32 < ~r11.u32) | (~r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	r31.u64 = ~r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// stb r31,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r31.u8);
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
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825b0a54
	if (cr0.eq) goto loc_825B0A54;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// addi r4,r10,9388
	ctx.r4.s64 = ctx.r10.s64 + 9388;
	// lfs f0,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f0.f64 = double(temp.f32);
	// stfs f0,128(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f0,132(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f0,136(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f0,140(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// addi r4,r11,3332
	ctx.r4.s64 = r11.s64 + 3332;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r5,r1,880
	ctx.r5.s64 = ctx.r1.s64 + 880;
	// addi r4,r1,816
	ctx.r4.s64 = ctx.r1.s64 + 816;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825c9780
	sub_825C9780(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x825c9f48
	sub_825C9F48(ctx, base);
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
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,6335
	ctx.r4.s64 = 6335;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825bc648
	sub_825BC648(ctx, base);
loc_825B0A54:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,6334
	ctx.r4.s64 = 6334;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824e84d8
	sub_824E84D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_825B0A74:
	// addi r1,r1,960
	ctx.r1.s64 = ctx.r1.s64 + 960;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82613AC8) {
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
	// bl 0x82614950
	sub_82614950(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82613af8
	if (cr0.eq) goto loc_82613AF8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82613AF8:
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

DEFINE_REX_FUNC(sub_82616B48) {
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
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lwz r4,56(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 56);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82616b8c
	if (cr6.eq) goto loc_82616B8C;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8784(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8784);
	// lwz r3,192(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 192);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,180(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 180);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r11,56(r31)
	REX_STORE_U32(r31.u32 + 56, r11.u32);
loc_82616B8C:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8262c210
	sub_8262C210(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stw r28,60(r31)
	REX_STORE_U32(r31.u32 + 60, r28.u32);
	// lwz r30,0(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 0);
	// bl 0x8262c108
	sub_8262C108(ctx, base);
	// lwz r11,176(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 176);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,40(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 40);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,56(r31)
	REX_STORE_U32(r31.u32 + 56, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82616c2c
	if (cr0.eq) goto loc_82616C2C;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8262c268
	sub_8262C268(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261d4a0
	sub_8261D4A0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// bge cr6,0x82616c0c
	if (!cr6.lt) goto loc_82616C0C;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_82616C0C:
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
	// bl 0x82a94828
	sub_82A94828(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
loc_82616C2C:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8262c2d0
	sub_8262C2D0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8261EDB8) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8261EEF0) {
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
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// li r5,9
	ctx.r5.s64 = 9;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8261eff0
	sub_8261EFF0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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

DEFINE_REX_FUNC(sub_82624710) {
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
	// li r11,-1
	r11.s64 = -1;
	// addi r30,r3,8
	r30.s64 = ctx.r3.s64 + 8;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x8261bdb0
	sub_8261BDB0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// stb r11,0(r31)
	REX_STORE_U8(r31.u32 + 0, r11.u8);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stb r11,36(r31)
	REX_STORE_U8(r31.u32 + 36, r11.u8);
	// stb r11,37(r31)
	REX_STORE_U8(r31.u32 + 37, r11.u8);
	// stb r11,38(r31)
	REX_STORE_U8(r31.u32 + 38, r11.u8);
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r11,0(r31)
	REX_STORE_U8(r31.u32 + 0, r11.u8);
	// stb r11,37(r31)
	REX_STORE_U8(r31.u32 + 37, r11.u8);
	// stb r11,38(r31)
	REX_STORE_U8(r31.u32 + 38, r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8262AB18) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// li r3,80
	ctx.r3.s64 = 80;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x8262ab98
	if (cr0.eq) goto loc_8262AB98;
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r30,r31,4
	r30.s64 = r31.s64 + 4;
	// addi r11,r11,-20064
	r11.s64 = r11.s64 + -20064;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// stw r11,36(r31)
	REX_STORE_U32(r31.u32 + 36, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,40(r31)
	REX_STORE_U32(r31.u32 + 40, r11.u32);
	// stw r11,44(r31)
	REX_STORE_U32(r31.u32 + 44, r11.u32);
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
	// stb r11,72(r31)
	REX_STORE_U8(r31.u32 + 72, r11.u8);
	// stw r11,76(r31)
	REX_STORE_U32(r31.u32 + 76, r11.u32);
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// b 0x8262ab9c
	goto loc_8262AB9C;
loc_8262AB98:
	// li r31,0
	r31.s64 = 0;
loc_8262AB9C:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82651d18
	sub_82651D18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x8262abd4
	if (!cr0.lt) goto loc_8262ABD4;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8262ac54
	if (cr6.eq) goto loc_8262AC54;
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
	// b 0x8262ac54
	goto loc_8262AC54;
loc_8262ABD4:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r5,r11,-16164
	ctx.r5.s64 = r11.s64 + -16164;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261ccb8
	sub_8261CCB8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261d310
	sub_8261D310(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r4,20(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x8262ac0c
	if (cr6.lt) goto loc_8262AC0C;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8262ac10
	goto loc_8262AC10;
loc_8262AC0C:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_8262AC10:
	// bl 0x82625248
	sub_82625248(ctx, base);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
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
	// lwz r10,40(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 40);
	// rlwinm r11,r26,2,0,29
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r27,20
	ctx.r3.s64 = r27.s64 + 20;
	// stwx r31,r11,r10
	REX_STORE_U32(r11.u32 + ctx.r10.u32, r31.u32);
	// bl 0x8262afb0
	sub_8262AFB0(ctx, base);
	// stw r31,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r31.u32);
loc_8262AC54:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_8263AA20) {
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
	// clrlwi r11,r4,24
	r11.u64 = ctx.r4.u32 & 0xFF;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x8263aa58
	if (!cr6.eq) goto loc_8263AA58;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,88(r3)
	REX_STORE_U8(ctx.r3.u32 + 88, ctx.r10.u8);
	// lfs f0,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f0.f64 = double(temp.f32);
	// stfs f0,16(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// b 0x8263aa74
	goto loc_8263AA74;
loc_8263AA58:
	// lbz r11,88(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 88);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x8263aa74
	if (!cr6.eq) goto loc_8263AA74;
	// li r11,0
	r11.s64 = 0;
	// stb r11,88(r31)
	REX_STORE_U8(r31.u32 + 88, r11.u8);
	// bl 0x8261f770
	sub_8261F770(ctx, base);
	// std r3,8(r31)
	REX_STORE_U64(r31.u32 + 8, ctx.r3.u64);
loc_8263AA74:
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

DEFINE_REX_FUNC(sub_82640FE0) {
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
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r23,r6
	r23.u64 = ctx.r6.u64;
	// li r24,0
	r24.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82641014
	if (!cr6.eq) goto loc_82641014;
	// mr r8,r24
	ctx.r8.u64 = r24.u64;
	// b 0x82641020
	goto loc_82641020;
loc_82641014:
	// lwz r10,12(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r8,r10,4
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 4;
loc_82641020:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x826413d0
	if (cr6.eq) goto loc_826413D0;
	// lwz r9,8(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lis r10,4095
	ctx.r10.s64 = 268369920;
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// srawi r11,r11,4
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0xF) != 0);
	r11.s64 = r11.s32 >> 4;
	// subf r7,r11,r10
	ctx.r7.u64 = ctx.r10.u64 - r11.u64;
	// cmplw cr6,r7,r25
	cr6.compare<uint32_t>(ctx.r7.u32, r25.u32, xer);
	// bge cr6,0x82641090
	if (!cr6.lt) goto loc_82641090;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-16468
	ctx.r4.s64 = r11.s64 + -16468;
	// bl 0x8223b960
	sub_8223B960(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253ea0
	sub_82253EA0(ctx, base);
	// bl 0x8223b880
	sub_8223B880(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r11,r11,-7044
	r11.s64 = r11.s64 + -7044;
	// stw r11,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r11.u32);
	// bl 0x82253fa0
	sub_82253FA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// b 0x826413d0
	goto loc_826413D0;
loc_82641090:
	// add r7,r11,r25
	ctx.r7.u64 = r11.u64 + r25.u64;
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// bge cr6,0x82641270
	if (!cr6.lt) goto loc_82641270;
	// rlwinm r11,r8,31,1,31
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7FFFFFFF;
	// mr r22,r24
	r22.u64 = r24.u64;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// blt cr6,0x826410b4
	if (cr6.lt) goto loc_826410B4;
	// add r22,r11,r8
	r22.u64 = r11.u64 + ctx.r8.u64;
loc_826410B4:
	// cmplw cr6,r22,r7
	cr6.compare<uint32_t>(r22.u32, ctx.r7.u32, xer);
	// bge cr6,0x826410c0
	if (!cr6.lt) goto loc_826410C0;
	// mr r22,r7
	r22.u64 = ctx.r7.u64;
loc_826410C0:
	// mr r31,r22
	r31.u64 = r22.u64;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// bne cr6,0x826410d4
	if (!cr6.eq) goto loc_826410D4;
	// mr r31,r24
	r31.u64 = r24.u64;
	// b 0x8264110c
	goto loc_8264110C;
loc_826410D4:
	// li r11,-1
	r11.s64 = -1;
	// twllei r22,0
	if (r22.s32 == 0 || r22.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r11,r11,r22
	r11.u64 = uint32_t(r22.u32 ? r11.u32 / r22.u32 : 0);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// bge cr6,0x8264110c
	if (!cr6.lt) goto loc_8264110C;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r24,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r24.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,-16436
	r11.s64 = r11.s64 + -16436;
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
loc_8264110C:
	// rlwinm r3,r31,4,0,27
	ctx.r3.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 4) & 0xFFFFFFF0;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// subf r11,r11,r28
	r11.u64 = r28.u64 - r11.u64;
	// mr r30,r25
	r30.u64 = r25.u64;
	// srawi r26,r11,4
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0xF) != 0);
	r26.s64 = r11.s32 >> 4;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// rlwinm r11,r26,4,0,27
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 4) & 0xFFFFFFF0;
	// add r31,r11,r3
	r31.u64 = r11.u64 + ctx.r3.u64;
	// beq cr6,0x82641164
	if (cr6.eq) goto loc_82641164;
loc_82641138:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82641158
	if (cr6.eq) goto loc_82641158;
	// stw r24,4(r31)
	REX_STORE_U32(r31.u32 + 4, r24.u32);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// stw r24,8(r31)
	REX_STORE_U32(r31.u32 + 8, r24.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r24,12(r31)
	REX_STORE_U32(r31.u32 + 12, r24.u32);
	// bl 0x8264d4a8
	sub_8264D4A8(ctx, base);
loc_82641158:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// addi r31,r31,16
	r31.s64 = r31.s64 + 16;
	// bne 0x82641138
	if (!cr0.eq) goto loc_82641138;
loc_82641164:
	// lwz r30,4(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 4);
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(r30.u32, r28.u32, xer);
	// beq cr6,0x826411a4
	if (cr6.eq) goto loc_826411A4;
	// addi r31,r27,8
	r31.s64 = r27.s64 + 8;
loc_82641174:
	// addic. r11,r31,-8
	xer.ca = r31.u32 > 7;
	r11.s64 = r31.s64 + -8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82641194
	if (cr0.eq) goto loc_82641194;
	// stw r24,-4(r31)
	REX_STORE_U32(r31.u32 + -4, r24.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r24,0(r31)
	REX_STORE_U32(r31.u32 + 0, r24.u32);
	// addi r3,r31,-8
	ctx.r3.s64 = r31.s64 + -8;
	// stw r24,4(r31)
	REX_STORE_U32(r31.u32 + 4, r24.u32);
	// bl 0x8264d4a8
	sub_8264D4A8(ctx, base);
loc_82641194:
	// addi r30,r30,16
	r30.s64 = r30.s64 + 16;
	// addi r31,r31,16
	r31.s64 = r31.s64 + 16;
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(r30.u32, r28.u32, xer);
	// bne cr6,0x82641174
	if (!cr6.eq) goto loc_82641174;
loc_826411A4:
	// add r11,r26,r25
	r11.u64 = r26.u64 + r25.u64;
	// lwz r26,8(r29)
	r26.u64 = REX_LOAD_U32(r29.u32 + 8);
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// cmplw cr6,r28,r26
	cr6.compare<uint32_t>(r28.u32, r26.u32, xer);
	// add r31,r11,r27
	r31.u64 = r11.u64 + r27.u64;
	// beq cr6,0x826411f8
	if (cr6.eq) goto loc_826411F8;
	// subf r11,r11,r31
	r11.u64 = r31.u64 - r11.u64;
	// subf r11,r27,r11
	r11.u64 = r11.u64 - r27.u64;
	// add r30,r11,r28
	r30.u64 = r11.u64 + r28.u64;
loc_826411C8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x826411e8
	if (cr6.eq) goto loc_826411E8;
	// stw r24,4(r31)
	REX_STORE_U32(r31.u32 + 4, r24.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r24,8(r31)
	REX_STORE_U32(r31.u32 + 8, r24.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r24,12(r31)
	REX_STORE_U32(r31.u32 + 12, r24.u32);
	// bl 0x8264d4a8
	sub_8264D4A8(ctx, base);
loc_826411E8:
	// addi r30,r30,16
	r30.s64 = r30.s64 + 16;
	// addi r31,r31,16
	r31.s64 = r31.s64 + 16;
	// cmplw cr6,r30,r26
	cr6.compare<uint32_t>(r30.u32, r26.u32, xer);
	// bne cr6,0x826411c8
	if (!cr6.eq) goto loc_826411C8;
loc_826411F8:
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r30,8(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// subf r10,r11,r30
	ctx.r10.u64 = r30.u64 - r11.u64;
	// srawi r10,r10,4
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 4;
	// add r28,r10,r25
	r28.u64 = ctx.r10.u64 + r25.u64;
	// beq cr6,0x82641250
	if (cr6.eq) goto loc_82641250;
	// mr r31,r11
	r31.u64 = r11.u64;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, xer);
	// beq cr6,0x82641248
	if (cr6.eq) goto loc_82641248;
loc_82641220:
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82641230
	if (cr6.eq) goto loc_82641230;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82641230:
	// stw r24,4(r31)
	REX_STORE_U32(r31.u32 + 4, r24.u32);
	// stw r24,8(r31)
	REX_STORE_U32(r31.u32 + 8, r24.u32);
	// stw r24,12(r31)
	REX_STORE_U32(r31.u32 + 12, r24.u32);
	// addi r31,r31,16
	r31.s64 = r31.s64 + 16;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// bne cr6,0x82641220
	if (!cr6.eq) goto loc_82641220;
loc_82641248:
	// lwz r3,4(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 4);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82641250:
	// rlwinm r10,r22,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 4) & 0xFFFFFFF0;
	// stw r27,4(r29)
	REX_STORE_U32(r29.u32 + 4, r27.u32);
	// rlwinm r11,r28,4,0,27
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r10,r27
	ctx.r10.u64 = ctx.r10.u64 + r27.u64;
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// stw r10,12(r29)
	REX_STORE_U32(r29.u32 + 12, ctx.r10.u32);
	// stw r11,8(r29)
	REX_STORE_U32(r29.u32 + 8, r11.u32);
	// b 0x826413d0
	goto loc_826413D0;
loc_82641270:
	// subf r11,r28,r9
	r11.u64 = ctx.r9.u64 - r28.u64;
	// stw r24,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r24.u32);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// stw r24,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r24.u32);
	// srawi r11,r11,4
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0xF) != 0);
	r11.s64 = r11.s32 >> 4;
	// stw r24,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r24.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(r11.u32, r25.u32, xer);
	// bge cr6,0x82641358
	if (!cr6.lt) goto loc_82641358;
	// bl 0x8264d4a8
	sub_8264D4A8(ctx, base);
	// rlwinm r27,r25,4,0,27
	r27.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 4) & 0xFFFFFFF0;
	// add r31,r27,r28
	r31.u64 = r27.u64 + r28.u64;
	// lwz r26,8(r29)
	r26.u64 = REX_LOAD_U32(r29.u32 + 8);
	// cmplw cr6,r28,r26
	cr6.compare<uint32_t>(r28.u32, r26.u32, xer);
	// beq cr6,0x826412e0
	if (cr6.eq) goto loc_826412E0;
	// subf r30,r27,r31
	r30.u64 = r31.u64 - r27.u64;
loc_826412B0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x826412d0
	if (cr6.eq) goto loc_826412D0;
	// stw r24,4(r31)
	REX_STORE_U32(r31.u32 + 4, r24.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r24,8(r31)
	REX_STORE_U32(r31.u32 + 8, r24.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r24,12(r31)
	REX_STORE_U32(r31.u32 + 12, r24.u32);
	// bl 0x8264d4a8
	sub_8264D4A8(ctx, base);
loc_826412D0:
	// addi r30,r30,16
	r30.s64 = r30.s64 + 16;
	// addi r31,r31,16
	r31.s64 = r31.s64 + 16;
	// cmplw cr6,r30,r26
	cr6.compare<uint32_t>(r30.u32, r26.u32, xer);
	// bne cr6,0x826412b0
	if (!cr6.eq) goto loc_826412B0;
loc_826412E0:
	// lwz r31,8(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 8);
	// subf r11,r28,r31
	r11.u64 = r31.u64 - r28.u64;
	// srawi r11,r11,4
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0xF) != 0);
	r11.s64 = r11.s32 >> 4;
	// subf. r30,r11,r25
	r30.u64 = r25.u64 - r11.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x82641320
	if (cr0.eq) goto loc_82641320;
loc_826412F4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82641314
	if (cr6.eq) goto loc_82641314;
	// stw r24,4(r31)
	REX_STORE_U32(r31.u32 + 4, r24.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r24,8(r31)
	REX_STORE_U32(r31.u32 + 8, r24.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r24,12(r31)
	REX_STORE_U32(r31.u32 + 12, r24.u32);
	// bl 0x8264d4a8
	sub_8264D4A8(ctx, base);
loc_82641314:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// addi r31,r31,16
	r31.s64 = r31.s64 + 16;
	// bne 0x826412f4
	if (!cr0.eq) goto loc_826412F4;
loc_82641320:
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// mr r30,r28
	r30.u64 = r28.u64;
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// subf r31,r27,r11
	r31.u64 = r11.u64 - r27.u64;
	// stw r11,8(r29)
	REX_STORE_U32(r29.u32 + 8, r11.u32);
	// cmplw cr6,r28,r31
	cr6.compare<uint32_t>(r28.u32, r31.u32, xer);
	// beq cr6,0x826413c8
	if (cr6.eq) goto loc_826413C8;
loc_8264133C:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264d4a8
	sub_8264D4A8(ctx, base);
	// addi r30,r30,16
	r30.s64 = r30.s64 + 16;
	// cmplw cr6,r30,r31
	cr6.compare<uint32_t>(r30.u32, r31.u32, xer);
	// bne cr6,0x8264133c
	if (!cr6.eq) goto loc_8264133C;
	// b 0x826413c8
	goto loc_826413C8;
loc_82641358:
	// bl 0x8264d4a8
	sub_8264D4A8(ctx, base);
	// rlwinm r27,r25,4,0,27
	r27.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r31,8(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 8);
	// subf r30,r27,r31
	r30.u64 = r31.u64 - r27.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826416d8
	sub_826416D8(ctx, base);
	// stw r3,8(r29)
	REX_STORE_U32(r29.u32 + 8, ctx.r3.u32);
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(r28.u32, r30.u32, xer);
	// beq cr6,0x826413a0
	if (cr6.eq) goto loc_826413A0;
	// subf r31,r30,r31
	r31.u64 = r31.u64 - r30.u64;
loc_82641388:
	// addi r30,r30,-16
	r30.s64 = r30.s64 + -16;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// add r3,r31,r30
	ctx.r3.u64 = r31.u64 + r30.u64;
	// bl 0x8264d4a8
	sub_8264D4A8(ctx, base);
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(r30.u32, r28.u32, xer);
	// bne cr6,0x82641388
	if (!cr6.eq) goto loc_82641388;
loc_826413A0:
	// add r30,r27,r28
	r30.u64 = r27.u64 + r28.u64;
	// mr r31,r28
	r31.u64 = r28.u64;
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(r28.u32, r30.u32, xer);
	// beq cr6,0x826413c8
	if (cr6.eq) goto loc_826413C8;
loc_826413B0:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8264d4a8
	sub_8264D4A8(ctx, base);
	// addi r31,r31,16
	r31.s64 = r31.s64 + 16;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// bne cr6,0x826413b0
	if (!cr6.eq) goto loc_826413B0;
loc_826413C8:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82640ef8
	sub_82640EF8(ctx, base);
loc_826413D0:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_82667FF8) {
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
	// stw r4,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, ctx.r4.u32);
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x826680a4
	if (cr6.eq) goto loc_826680A4;
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82668034
	if (!cr6.eq) goto loc_82668034;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x82668040
	goto loc_82668040;
loc_82668034:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r9,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	ctx.r9.s64 = r11.s32 >> 2;
loc_82668040:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r10,r10,r11
	ctx.r10.u64 = r11.u64 - ctx.r10.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bge cr6,0x82668064
	if (!cr6.lt) goto loc_82668064;
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stw r4,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r4.u32);
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// b 0x82668078
	goto loc_82668078;
loc_82668064:
	// addi r6,r1,140
	ctx.r6.s64 = ctx.r1.s64 + 140;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823c8ac0
	sub_823C8AC0(ctx, base);
loc_82668078:
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826680a4
	if (cr0.eq) goto loc_826680A4;
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r9,r3,r4
	ctx.r9.u64 = ctx.r4.u64 - ctx.r3.u64;
	// stb r10,0(r11)
	REX_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// srawi r5,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r9.s32 >> 2;
	// lbz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x8266a190
	sub_8266A190(ctx, base);
loc_826680A4:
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

DEFINE_REX_FUNC(sub_8267B998) {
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
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,44(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// li r22,76
	r22.s64 = 76;
	// lwz r10,40(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r28,r3,36
	r28.s64 = ctx.r3.s64 + 36;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// li r23,0
	r23.s64 = 0;
	// divw. r11,r11,r22
	r11.u64 = uint32_t((r22.s32 && !(r11.s32 == INT32_MIN && r22.s32 == -1)) ? r11.s32 / r22.s32 : 0);
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8267bb78
	if (cr0.eq) goto loc_8267BB78;
	// lwz r25,0(r13)
	r25.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r24,136
	r24.s64 = 136;
	// li r26,0
	r26.s64 = 0;
loc_8267B9D4:
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,40(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 40);
	// lwzx r29,r24,r25
	r29.u64 = REX_LOAD_U32(r24.u32 + r25.u32);
	// add r31,r26,r11
	r31.u64 = r26.u64 + r11.u64;
	// lwz r11,40(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8267baa0
	if (cr0.eq) goto loc_8267BAA0;
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x8267ba10
	if (cr6.lt) goto loc_8267BA10;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// b 0x8267ba14
	goto loc_8267BA14;
loc_8267BA10:
	// addi r4,r31,4
	ctx.r4.s64 = r31.s64 + 4;
loc_8267BA14:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r10,r31,28
	ctx.r10.s64 = r31.s64 + 28;
	// lwz r9,28(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 28);
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// lwz r8,32(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r7,36(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 36);
	// lwz r6,40(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 40);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// stw r8,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// stw r7,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r7.u32);
	// stw r6,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r6.u32);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r21,52(r31)
	r21.u64 = REX_LOAD_U32(r31.u32 + 52);
	// lwz r27,0(r29)
	r27.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r31,44(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 44);
	// lwz r10,40(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,404(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 404);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// ld r7,112(r1)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// ld r8,120(r1)
	ctx.r8.u64 = REX_LOAD_U64(ctx.r1.u32 + 120);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// mr r9,r21
	ctx.r9.u64 = r21.u64;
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
	// b 0x8267bb58
	goto loc_8267BB58;
loc_8267BAA0:
	// lwz r11,72(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 72);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r27,0(r29)
	r27.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bne cr6,0x8267baec
	if (!cr6.eq) goto loc_8267BAEC;
	// lwz r21,68(r31)
	r21.u64 = REX_LOAD_U32(r31.u32 + 68);
	// lwz r31,64(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 64);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,400(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 400);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8267bb58
	goto loc_8267BB58;
loc_8267BAEC:
	// lwz r9,28(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 28);
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lwz r8,32(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 32);
	// addi r7,r31,28
	ctx.r7.s64 = r31.s64 + 28;
	// lwz r7,36(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 36);
	// lwz r6,40(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 40);
	// lbz r21,56(r31)
	r21.u64 = REX_LOAD_U8(r31.u32 + 56);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// stw r8,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// stw r7,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r7.u32);
	// lwz r20,52(r31)
	r20.u64 = REX_LOAD_U32(r31.u32 + 52);
	// lwz r19,48(r31)
	r19.u64 = REX_LOAD_U32(r31.u32 + 48);
	// lwz r18,44(r31)
	r18.u64 = REX_LOAD_U32(r31.u32 + 44);
	// stw r6,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, ctx.r6.u32);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,396(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 396);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// ld r8,96(r1)
	ctx.r8.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// ld r9,104(r1)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r1.u32 + 104);
	// mr r6,r18
	ctx.r6.u64 = r18.u64;
	// stb r21,95(r1)
	REX_STORE_U8(ctx.r1.u32 + 95, r21.u8);
	// mr r7,r19
	ctx.r7.u64 = r19.u64;
	// mr r10,r20
	ctx.r10.u64 = r20.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8267BB58:
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
loc_8267BB5C:
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 4);
	// addi r26,r26,76
	r26.s64 = r26.s64 + 76;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// divw r11,r11,r22
	r11.u64 = uint32_t((r22.s32 && !(r11.s32 == INT32_MIN && r22.s32 == -1)) ? r11.s32 / r22.s32 : 0);
	// cmplw cr6,r23,r11
	cr6.compare<uint32_t>(r23.u32, r11.u32, xer);
	// blt cr6,0x8267b9d4
	if (cr6.lt) goto loc_8267B9D4;
loc_8267BB78:
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// divw. r11,r11,r22
	r11.u64 = uint32_t((r22.s32 && !(r11.s32 == INT32_MIN && r22.s32 == -1)) ? r11.s32 / r22.s32 : 0);
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8267bbfc
	if (cr0.eq) goto loc_8267BBFC;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8255a480
	sub_8255A480(ctx, base);
	// lwz r31,8(r28)
	r31.u64 = REX_LOAD_U32(r28.u32 + 8);
	// lwz r30,4(r28)
	r30.u64 = REX_LOAD_U32(r28.u32 + 4);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// subf r11,r30,r31
	r11.u64 = r31.u64 - r30.u64;
	// divw. r11,r11,r22
	r11.u64 = uint32_t((r22.s32 && !(r11.s32 == INT32_MIN && r22.s32 == -1)) ? r11.s32 / r22.s32 : 0);
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8267bbec
	if (cr0.eq) goto loc_8267BBEC;
	// cmplw cr6,r30,r31
	cr6.compare<uint32_t>(r30.u32, r31.u32, xer);
	// beq cr6,0x8267bbec
	if (cr6.eq) goto loc_8267BBEC;
	// mr r29,r31
	r29.u64 = r31.u64;
	// cmplw cr6,r31,r31
	cr6.compare<uint32_t>(r31.u32, r31.u32, xer);
loc_8267BBBC:
	// beq cr6,0x8267bbdc
	if (cr6.eq) goto loc_8267BBDC;
loc_8267BBC0:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82558180
	sub_82558180(ctx, base);
	// addi r29,r29,76
	r29.s64 = r29.s64 + 76;
	// addi r30,r30,76
	r30.s64 = r30.s64 + 76;
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(r29.u32, r31.u32, xer);
	// bne cr6,0x8267bbc0
	if (!cr6.eq) goto loc_8267BBC0;
loc_8267BBDC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,8(r28)
	ctx.r4.u64 = REX_LOAD_U32(r28.u32 + 8);
	// bl 0x8267bc60
	sub_8267BC60(ctx, base);
	// stw r30,8(r28)
	REX_STORE_U32(r28.u32 + 8, r30.u32);
loc_8267BBEC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_8267BBFC:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a90f40
	return;
}

DEFINE_REX_FUNC(sub_826994A0) {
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
	// bl 0x82699828
	sub_82699828(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826994d0
	if (cr0.eq) goto loc_826994D0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_826994D0:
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

DEFINE_REX_FUNC(sub_8269CBF8) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// b 0x8269baf0
	sub_8269BAF0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8269D958) {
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
	// stw r4,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// bl 0x8269e028
	sub_8269E028(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82d8da80
	sub_82D8DA80(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826A20A8) {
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
	// bl 0x826a22a0
	sub_826A22A0(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826a20d8
	if (cr0.eq) goto loc_826A20D8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_826A20D8:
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

DEFINE_REX_FUNC(sub_826AB248) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lbz r11,3(r4)
	r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 3);
	// rlwinm. r10,r11,0,0,24
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFF80;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x826ab29c
	if (cr0.eq) goto loc_826AB29C;
	// rlwinm r11,r11,0,24,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xC0;
	// cmplwi cr6,r11,192
	cr6.compare<uint32_t>(r11.u32, 192, xer);
	// beq cr6,0x826ab29c
	if (cr6.eq) goto loc_826AB29C;
	// lbz r11,2(r4)
	r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 2);
	// rlwinm. r10,r11,0,0,24
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFF80;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x826ab29c
	if (cr0.eq) goto loc_826AB29C;
	// rlwinm r11,r11,0,24,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xC0;
	// cmplwi cr6,r11,192
	cr6.compare<uint32_t>(r11.u32, 192, xer);
	// beq cr6,0x826ab29c
	if (cr6.eq) goto loc_826AB29C;
	// lbz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + 0);
	// lbz r11,1(r4)
	r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 1);
	// cmplwi cr6,r10,240
	cr6.compare<uint32_t>(ctx.r10.u32, 240, xer);
	// bne cr6,0x826ab2a4
	if (!cr6.eq) goto loc_826AB2A4;
	// cmplwi cr6,r11,144
	cr6.compare<uint32_t>(r11.u32, 144, xer);
	// blt cr6,0x826ab29c
	if (cr6.lt) goto loc_826AB29C;
	// rlwinm r11,r11,0,24,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xC0;
	// cmplwi cr6,r11,192
	cr6.compare<uint32_t>(r11.u32, 192, xer);
	// bne cr6,0x826ab2d4
	if (!cr6.eq) goto loc_826AB2D4;
loc_826AB29C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_826AB2A4:
	// rlwinm. r9,r11,0,0,24
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFF80;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x826ab29c
	if (cr0.eq) goto loc_826AB29C;
	// cmplwi cr6,r10,244
	cr6.compare<uint32_t>(ctx.r10.u32, 244, xer);
	// bne cr6,0x826ab2c0
	if (!cr6.eq) goto loc_826AB2C0;
	// cmplwi cr6,r11,143
	cr6.compare<uint32_t>(r11.u32, 143, xer);
	// bgt cr6,0x826ab29c
	if (cr6.gt) goto loc_826AB29C;
	// b 0x826ab2d4
	goto loc_826AB2D4;
loc_826AB2C0:
	// rlwinm r11,r11,0,24,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xC0;
	// addi r11,r11,-192
	r11.s64 = r11.s64 + -192;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm. r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x826ab29c
	if (!cr0.eq) goto loc_826AB29C;
loc_826AB2D4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826B7150) {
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
	// beq cr6,0x826b71dc
	if (cr6.eq) goto loc_826B71DC;
	// cmpwi cr6,r4,18
	cr6.compare<int32_t>(ctx.r4.s32, 18, xer);
	// beq cr6,0x826b71a4
	if (cr6.eq) goto loc_826B71A4;
	// cmpwi cr6,r4,27
	cr6.compare<int32_t>(ctx.r4.s32, 27, xer);
	// bne cr6,0x826b7218
	if (!cr6.eq) goto loc_826B7218;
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
loc_826B719C:
	// stw r11,0(r26)
	REX_STORE_U32(r26.u32 + 0, r11.u32);
	// b 0x826b71e0
	goto loc_826B71E0;
loc_826B71A4:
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
	// beq 0x826b71e8
	if (cr0.eq) goto loc_826B71E8;
	// lis r11,-32149
	r11.s64 = -2106916864;
	// addi r11,r11,29352
	r11.s64 = r11.s64 + 29352;
loc_826B71D8:
	// stw r11,0(r26)
	REX_STORE_U32(r26.u32 + 0, r11.u32);
loc_826B71DC:
	// li r3,11
	ctx.r3.s64 = 11;
loc_826B71E0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
loc_826B71E8:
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
	// beq 0x826b7218
	if (cr0.eq) goto loc_826B7218;
	// lis r11,-32149
	r11.s64 = -2106916864;
	// addi r11,r11,29256
	r11.s64 = r11.s64 + 29256;
	// b 0x826b71d8
	goto loc_826B71D8;
loc_826B7218:
	// lwz r11,16(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x826b7234
	if (!cr6.eq) goto loc_826B7234;
	// cmpwi cr6,r27,28
	cr6.compare<int32_t>(r27.s32, 28, xer);
	// bne cr6,0x826b7234
	if (!cr6.eq) goto loc_826B7234;
	// li r3,59
	ctx.r3.s64 = 59;
	// b 0x826b71e0
	goto loc_826B71E0;
loc_826B7234:
	// lis r11,-31986
	r11.s64 = -2096234496;
	// li r3,-1
	ctx.r3.s64 = -1;
	// addi r11,r11,30728
	r11.s64 = r11.s64 + 30728;
	// b 0x826b719c
	goto loc_826B719C;
}

DEFINE_REX_FUNC(sub_826C7F28) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// rldicl r3,r3,21,43
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u64, 21) & 0x1FFFFF;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x831dccd0
	sub_831DCCD0(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// lis r11,-31953
	r11.s64 = -2094071808;
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// rldicl r3,r30,42,43
	ctx.r3.u64 = __builtin_rotateleft64(r30.u64, 42) & 0x1FFFFF;
	// lfs f31,-8876(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -8876);
	f31.f64 = double(temp.f32);
	// lfs f30,-8880(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -8880);
	f30.f64 = double(temp.f32);
	// fsubs f0,f0,f31
	f0.f64 = double(float(f0.f64 - f31.f64));
	// fmuls f29,f0,f30
	f29.f64 = double(float(f0.f64 * f30.f64));
	// stfs f29,84(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// bl 0x831dccd0
	sub_831DCCD0(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// rldicl r3,r30,62,44
	ctx.r3.u64 = __builtin_rotateleft64(r30.u64, 62) & 0xFFFFF;
	// fsubs f0,f0,f31
	f0.f64 = double(float(f0.f64 - f31.f64));
	// fmuls f31,f0,f30
	f31.f64 = double(float(f0.f64 * f30.f64));
	// stfs f31,88(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x831dccd0
	sub_831DCCD0(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// fmuls f8,f31,f31
	ctx.f8.f64 = double(float(f31.f64 * f31.f64));
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// lis r7,-32234
	ctx.r7.s64 = -2112487424;
	// lis r6,-32233
	ctx.r6.s64 = -2112421888;
	// addi r11,r7,-2400
	r11.s64 = ctx.r7.s64 + -2400;
	// lfs f0,-8884(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -8884);
	f0.f64 = double(temp.f32);
	// rlwinm r8,r30,4,26,27
	ctx.r8.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 4) & 0x30;
	// lfs f11,-8888(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -8888);
	ctx.f11.f64 = double(temp.f32);
	// addi r9,r11,-28680
	ctx.r9.s64 = r11.s64 + -28680;
	// lfs f12,-2400(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -2400);
	ctx.f12.f64 = double(temp.f32);
	// li r10,4
	ctx.r10.s64 = 4;
	// lfs f9,-27328(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -27328);
	ctx.f9.f64 = double(temp.f32);
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// fsubs f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lfs f10,-740(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -740);
	ctx.f10.f64 = double(temp.f32);
	// lfs f13,-4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// addi r8,r31,-4
	ctx.r8.s64 = r31.s64 + -4;
	// addi r11,r9,-4
	r11.s64 = ctx.r9.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmuls f0,f0,f11
	f0.f64 = double(float(f0.f64 * ctx.f11.f64));
	// stfs f0,92(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fmadds f0,f0,f0,f8
	f0.f64 = double(float(std::fma(f0.f64, f0.f64, ctx.f8.f64)));
	// fmadds f0,f29,f29,f0
	f0.f64 = double(float(std::fma(f29.f64, f29.f64, f0.f64)));
	// fsubs f0,f10,f0
	f0.f64 = double(float(ctx.f10.f64 - f0.f64));
	// frsqrte f11,f0
	ctx.f11.f64 = rex::ppc::frsqrte(f0.f64);
	// fneg f10,f0
	ctx.f10.u64 = f0.u64 ^ 0x8000000000000000;
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fmuls f8,f11,f11
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fnmsubs f8,f8,f0,f13
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(ctx.f8.f64, f0.f64, ctx.f13.f64)));
	// fmuls f8,f8,f12
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f12.f64));
	// fmuls f11,f8,f11
	ctx.f11.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// fmuls f8,f11,f11
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fnmsubs f13,f8,f0,f13
	ctx.f13.f64 = double(float(rex::ppc::fnmsub(ctx.f8.f64, f0.f64, ctx.f13.f64)));
	// fmuls f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmuls f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fsel f0,f10,f9,f0
	f0.f64 = __builtin_isgreaterequal(ctx.f10.f64, 0.0) ? ctx.f9.f64 : f0.f64;
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
loc_826C8038:
	// lwzu r10,4(r11)
	ea = 4 + r11.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r10,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// stfsu f0,4(r8)
	ea = 4 + ctx.r8.u32;
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x826c8038
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_826C8038;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f29,-48(r1)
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

DEFINE_REX_FUNC(sub_826DA730) {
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
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r31,r11,16168
	r31.s64 = r11.s64 + 16168;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,-1760
	ctx.r3.s64 = r31.s64 + -1760;
	// bl 0x826da5c0
	sub_826DA5C0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x826da794
	if (cr0.eq) goto loc_826DA794;
	// sth r30,80(r1)
	REX_STORE_U16(ctx.r1.u32 + 80, r30.u16);
	// lis r11,-32146
	r11.s64 = -2106720256;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r7,r11,-23000
	ctx.r7.s64 = r11.s64 + -23000;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,636
	ctx.r5.s64 = 636;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x826da6c0
	sub_826DA6C0(ctx, base);
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r31,2
	ctx.r10.s64 = r31.s64 + 2;
	// lhzx r3,r11,r10
	ctx.r3.u64 = REX_LOAD_U16(r11.u32 + ctx.r10.u32);
	// b 0x826da798
	goto loc_826DA798;
loc_826DA794:
	// clrlwi r3,r30,16
	ctx.r3.u64 = r30.u32 & 0xFFFF;
loc_826DA798:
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

DEFINE_REX_FUNC(sub_826E3B90) {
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
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// add r25,r28,r4
	r25.u64 = r28.u64 + ctx.r4.u64;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// addi r24,r25,-1
	r24.s64 = r25.s64 + -1;
	// beq cr6,0x826e3db8
	if (cr6.eq) goto loc_826E3DB8;
	// lbz r11,0(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826e3db8
	if (cr0.eq) goto loc_826E3DB8;
	// lbz r11,0(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 0);
	// mr r29,r28
	r29.u64 = r28.u64;
	// li r23,0
	r23.s64 = 0;
	// mr r31,r28
	r31.u64 = r28.u64;
	// mr r30,r28
	r30.u64 = r28.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826e3cd8
	if (cr0.eq) goto loc_826E3CD8;
	// li r27,61
	r27.s64 = 61;
loc_826E3BE0:
	// lbz r11,0(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 0);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// bgt cr6,0x826e3c00
	if (cr6.gt) goto loc_826E3C00;
	// stb r11,0(r31)
	REX_STORE_U8(r31.u32 + 0, r11.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// b 0x826e3c9c
	goto loc_826E3C9C;
loc_826E3C00:
	// cmplwi cr6,r10,61
	cr6.compare<uint32_t>(ctx.r10.u32, 61, xer);
	// beq cr6,0x826e3c18
	if (cr6.eq) goto loc_826E3C18;
	// stb r11,0(r31)
	REX_STORE_U8(r31.u32 + 0, r11.u8);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// b 0x826e3ca0
	goto loc_826E3CA0;
loc_826E3C18:
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// beq cr6,0x826e3cb0
	if (cr6.eq) goto loc_826E3CB0;
	// stb r23,0(r30)
	REX_STORE_U8(r30.u32 + 0, r23.u8);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x826e1628
	sub_826E1628(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x826e3c4c
	if (!cr0.eq) goto loc_826E3C4C;
	// stb r27,0(r30)
	REX_STORE_U8(r30.u32 + 0, r27.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// stb r27,0(r31)
	REX_STORE_U8(r31.u32 + 0, r27.u8);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// b 0x826e3ca0
	goto loc_826E3CA0;
loc_826E3C4C:
	// subf r11,r30,r29
	r11.u64 = r29.u64 - r30.u64;
	// add r31,r11,r31
	r31.u64 = r11.u64 + r31.u64;
	// b 0x826e3c60
	goto loc_826E3C60;
loc_826E3C58:
	// cmplwi cr6,r11,61
	cr6.compare<uint32_t>(r11.u32, 61, xer);
	// beq cr6,0x826e3c70
	if (cr6.eq) goto loc_826E3C70;
loc_826E3C60:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// lbz r11,0(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x826e3c58
	if (!cr0.eq) goto loc_826E3C58;
loc_826E3C70:
	// lbz r11,0(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826e3c9c
	if (cr0.eq) goto loc_826E3C9C;
	// lbz r10,-1(r30)
	ctx.r10.u64 = REX_LOAD_U8(r30.u32 + -1);
	// addi r11,r30,-1
	r11.s64 = r30.s64 + -1;
	// b 0x826e3c94
	goto loc_826E3C94;
loc_826E3C88:
	// mr r30,r11
	r30.u64 = r11.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 0);
loc_826E3C94:
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// bgt cr6,0x826e3c88
	if (cr6.gt) goto loc_826E3C88;
loc_826E3C9C:
	// mr r29,r30
	r29.u64 = r30.u64;
loc_826E3CA0:
	// lbz r11,0(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x826e3be0
	if (!cr0.eq) goto loc_826E3BE0;
	// b 0x826e3cb4
	goto loc_826E3CB4;
loc_826E3CB0:
	// stb r23,0(r31)
	REX_STORE_U8(r31.u32 + 0, r23.u8);
loc_826E3CB4:
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(r31.u32, r28.u32, xer);
	// beq cr6,0x826e3cd8
	if (cr6.eq) goto loc_826E3CD8;
loc_826E3CBC:
	// lbz r10,-1(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + -1);
	// addi r11,r31,-1
	r11.s64 = r31.s64 + -1;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// bgt cr6,0x826e3cd8
	if (cr6.gt) goto loc_826E3CD8;
	// mr r31,r11
	r31.u64 = r11.u64;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(r11.u32, r28.u32, xer);
	// bne cr6,0x826e3cbc
	if (!cr6.eq) goto loc_826E3CBC;
loc_826E3CD8:
	// addi r11,r24,-1
	r11.s64 = r24.s64 + -1;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// blt cr6,0x826e3d24
	if (cr6.lt) goto loc_826E3D24;
	// addi r8,r31,1
	ctx.r8.s64 = r31.s64 + 1;
	// stb r23,0(r31)
	REX_STORE_U8(r31.u32 + 0, r23.u8);
	// cmplw cr6,r8,r25
	cr6.compare<uint32_t>(ctx.r8.u32, r25.u32, xer);
	// bge cr6,0x826e3d1c
	if (!cr6.lt) goto loc_826E3D1C;
	// lis r11,-31967
	r11.s64 = -2094989312;
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// addi r11,r11,11032
	r11.s64 = r11.s64 + 11032;
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x826e3d18
	if (cr6.eq) goto loc_826E3D18;
	// lbz r11,0(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 0);
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// stb r11,0(r31)
	REX_STORE_U8(r31.u32 + 0, r11.u8);
loc_826E3D18:
	// stb r23,0(r10)
	REX_STORE_U8(ctx.r10.u32 + 0, r23.u8);
loc_826E3D1C:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x826e3dbc
	goto loc_826E3DBC;
loc_826E3D24:
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(r31.u32, r28.u32, xer);
	// beq cr6,0x826e3d50
	if (cr6.eq) goto loc_826E3D50;
	// lis r11,-31967
	r11.s64 = -2094989312;
	// lbz r11,11032(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 11032);
	// b 0x826e3d48
	goto loc_826E3D48;
loc_826E3D38:
	// cmplw cr6,r31,r24
	cr6.compare<uint32_t>(r31.u32, r24.u32, xer);
	// bge cr6,0x826e3d5c
	if (!cr6.lt) goto loc_826E3D5C;
	// lbz r11,0(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 0);
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
loc_826E3D48:
	// stb r11,0(r31)
	REX_STORE_U8(r31.u32 + 0, r11.u8);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
loc_826E3D50:
	// lbz r11,0(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x826e3d38
	if (!cr0.eq) goto loc_826E3D38;
loc_826E3D5C:
	// lbz r11,0(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826e3dac
	if (cr0.eq) goto loc_826E3DAC;
	// mr r11,r31
	r11.u64 = r31.u64;
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(r31.u32, r28.u32, xer);
	// beq cr6,0x826e3da0
	if (cr6.eq) goto loc_826E3DA0;
loc_826E3D74:
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 0);
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// blt cr6,0x826e3d90
	if (cr6.lt) goto loc_826E3D90;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(r11.u32, r28.u32, xer);
	// bne cr6,0x826e3d74
	if (!cr6.eq) goto loc_826E3D74;
	// b 0x826e3da0
	goto loc_826E3DA0;
loc_826E3D90:
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 0);
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// bne cr6,0x826e3da0
	if (!cr6.eq) goto loc_826E3DA0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
loc_826E3DA0:
	// li r3,-1
	ctx.r3.s64 = -1;
	// stb r23,0(r11)
	REX_STORE_U8(r11.u32 + 0, r23.u8);
	// b 0x826e3dbc
	goto loc_826E3DBC;
loc_826E3DAC:
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r23,0(r31)
	REX_STORE_U8(r31.u32 + 0, r23.u8);
	// b 0x826e3dbc
	goto loc_826E3DBC;
loc_826E3DB8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_826E3DBC:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_82702880) {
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
	// lhz r11,0(r4)
	r11.u64 = REX_LOAD_U16(ctx.r4.u32 + 0);
	// li r25,0
	r25.s64 = 0;
	// lwz r10,76(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// mr r28,r25
	r28.u64 = r25.u64;
	// rlwinm r29,r11,31,21,31
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FF;
	// rlwinm r30,r11,20,12,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 20) & 0xFFFFF;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x827028dc
	if (!cr6.eq) goto loc_827028DC;
	// lwz r11,324(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 324);
	// bl 0x82aaf178
	sub_82AAF178(ctx, base);
	// clrldi r11,r3,32
	r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// stb r30,308(r31)
	REX_STORE_U8(r31.u32 + 308, r30.u8);
	// sth r29,32(r31)
	REX_STORE_U16(r31.u32 + 32, r29.u16);
	// std r11,24(r31)
	REX_STORE_U64(r31.u32 + 24, r11.u64);
	// li r11,1
	r11.s64 = 1;
	// std r25,16(r31)
	REX_STORE_U64(r31.u32 + 16, r25.u64);
	// stw r11,76(r31)
	REX_STORE_U32(r31.u32 + 76, r11.u32);
loc_827028DC:
	// lbz r11,308(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 308);
	// clrlwi r27,r30,24
	r27.u64 = r30.u32 & 0xFF;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// beq cr6,0x827028f8
	if (cr6.eq) goto loc_827028F8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x827022c0
	sub_827022C0(ctx, base);
	// stb r30,308(r31)
	REX_STORE_U8(r31.u32 + 308, r30.u8);
loc_827028F8:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82701ff8
	sub_82701FF8(ctx, base);
	// lwz r11,304(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 304);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,304(r31)
	REX_STORE_U32(r31.u32 + 304, r11.u32);
	// blt cr6,0x82702948
	if (cr6.lt) goto loc_82702948;
	// beq cr6,0x827029c8
	if (cr6.eq) goto loc_827029C8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x82702a00
	if (!cr6.lt) goto loc_82702A00;
	// lwz r11,348(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 348);
	// lwz r10,344(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 344);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x827029fc
	if (!cr6.lt) goto loc_827029FC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x827021f0
	sub_827021F0(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x82701ff8
	sub_82701FF8(ctx, base);
loc_82702948:
	// lwz r30,352(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 352);
	// addi r29,r31,352
	r29.s64 = r31.s64 + 352;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x827029fc
	if (cr6.eq) goto loc_827029FC;
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// bne cr6,0x82702968
	if (!cr6.eq) goto loc_82702968;
	// stw r25,4(r29)
	REX_STORE_U32(r29.u32 + 4, r25.u32);
loc_82702968:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// ld r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// stw r25,4(r30)
	REX_STORE_U32(r30.u32 + 4, r25.u32);
	// std r10,24(r11)
	REX_STORE_U64(r11.u32 + 24, ctx.r10.u64);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r24,4(r11)
	REX_STORE_U32(r11.u32 + 4, r24.u32);
	// bl 0x82702120
	sub_82702120(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// bge 0x82702a00
	if (!cr0.lt) goto loc_82702A00;
	// stw r25,4(r30)
	REX_STORE_U32(r30.u32 + 4, r25.u32);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x827029e8
	if (cr6.eq) goto loc_827029E8;
	// stw r30,4(r11)
	REX_STORE_U32(r11.u32 + 4, r30.u32);
	// b 0x827029ec
	goto loc_827029EC;
loc_827029C8:
	// lbz r11,308(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 308);
	// li r28,1
	r28.s64 = 1;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// bne cr6,0x82702a00
	if (!cr6.eq) goto loc_82702A00;
	// lwz r11,312(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 312);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,312(r31)
	REX_STORE_U32(r31.u32 + 312, r11.u32);
	// b 0x82702a00
	goto loc_82702A00;
loc_827029E8:
	// stw r30,0(r29)
	REX_STORE_U32(r29.u32 + 0, r30.u32);
loc_827029EC:
	// stw r30,4(r29)
	REX_STORE_U32(r29.u32 + 4, r30.u32);
	// lwz r11,304(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 304);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,304(r31)
	REX_STORE_U32(r31.u32 + 304, r11.u32);
loc_827029FC:
	// li r28,1
	r28.s64 = 1;
loc_82702A00:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_8271D24C) {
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
	// addi r3,r31,1840
	ctx.r3.s64 = ctx.r31.s64 + 1840;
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

DEFINE_REX_FUNC(sub_8271F7BC) {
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
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// bl 0x82288738
	sub_82288738(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82724878) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// stw r3,20(r1)
	REX_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// stw r4,28(r1)
	REX_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// stw r5,36(r1)
	REX_STORE_U32(ctx.r1.u32 + 36, ctx.r5.u32);
	// stw r6,44(r1)
	REX_STORE_U32(ctx.r1.u32 + 44, ctx.r6.u32);
	// stb r7,55(r1)
	REX_STORE_U8(ctx.r1.u32 + 55, ctx.r7.u8);
	// lwz r11,28(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// li r9,2
	ctx.r9.s64 = 2;
	// divw r8,r10,r9
	ctx.r8.u64 = uint32_t((ctx.r9.s32 && !(ctx.r10.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? ctx.r10.s32 / ctx.r9.s32 : 0);
	// stw r8,-64(r1)
	REX_STORE_U32(ctx.r1.u32 + -64, ctx.r8.u32);
	// b 0x827248b8
	goto loc_827248B8;
loc_827248A4:
	// lwz r7,28(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// addi r6,r7,-1
	ctx.r6.s64 = ctx.r7.s64 + -1;
	// li r5,2
	ctx.r5.s64 = 2;
	// divw r4,r6,r5
	ctx.r4.u64 = uint32_t((ctx.r5.s32 && !(ctx.r6.s32 == INT32_MIN && ctx.r5.s32 == -1)) ? ctx.r6.s32 / ctx.r5.s32 : 0);
	// stw r4,-64(r1)
	REX_STORE_U32(ctx.r1.u32 + -64, ctx.r4.u32);
loc_827248B8:
	// lwz r3,36(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 36);
	// lwz r11,28(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, r11.s32, xer);
	// bge cr6,0x827249e8
	if (!cr6.lt) goto loc_827249E8;
	// lwz r10,20(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// stw r10,-44(r1)
	REX_STORE_U32(ctx.r1.u32 + -44, ctx.r10.u32);
	// lwz r9,-64(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + -64);
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r7,-44(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + -44);
	// add r6,r7,r8
	ctx.r6.u64 = ctx.r7.u64 + ctx.r8.u64;
	// stw r6,-44(r1)
	REX_STORE_U32(ctx.r1.u32 + -44, ctx.r6.u32);
	// lwz r5,-44(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + -44);
	// stw r5,-60(r1)
	REX_STORE_U32(ctx.r1.u32 + -60, ctx.r5.u32);
	// lwz r4,-60(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + -60);
	// stw r4,-40(r1)
	REX_STORE_U32(ctx.r1.u32 + -40, ctx.r4.u32);
	// lwz r3,-40(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + -40);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,-36(r1)
	REX_STORE_U32(ctx.r1.u32 + -36, r11.u32);
	// lwz r10,-36(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + -36);
	// lwz r9,44(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 44);
	// lwz r8,292(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 292);
	// lwz r7,292(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 292);
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// bge cr6,0x82724928
	if (!cr6.lt) goto loc_82724928;
	// li r6,1
	ctx.r6.s64 = 1;
	// stb r6,-32(r1)
	REX_STORE_U8(ctx.r1.u32 + -32, ctx.r6.u8);
	// b 0x82724970
	goto loc_82724970;
loc_82724928:
	// lwz r5,-36(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + -36);
	// lwz r4,44(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 44);
	// lwz r3,292(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 292);
	// lwz r11,292(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 292);
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, r11.s32, xer);
	// bne cr6,0x82724968
	if (!cr6.eq) goto loc_82724968;
	// lwz r10,-36(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + -36);
	// lwz r9,44(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 44);
	// lwz r8,60(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 60);
	// lwz r7,60(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 60);
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// bge cr6,0x82724968
	if (!cr6.lt) goto loc_82724968;
	// li r6,1
	ctx.r6.s64 = 1;
	// stb r6,-32(r1)
	REX_STORE_U8(ctx.r1.u32 + -32, ctx.r6.u8);
	// b 0x82724970
	goto loc_82724970;
loc_82724968:
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r5,-32(r1)
	REX_STORE_U8(ctx.r1.u32 + -32, ctx.r5.u8);
loc_82724970:
	// lbz r4,-32(r1)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r1.u32 + -32);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x827249e8
	if (cr6.eq) goto loc_827249E8;
	// lwz r3,20(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// stw r3,-28(r1)
	REX_STORE_U32(ctx.r1.u32 + -28, ctx.r3.u32);
	// lwz r11,-64(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + -64);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,-28(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + -28);
	// add r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r8,-28(r1)
	REX_STORE_U32(ctx.r1.u32 + -28, ctx.r8.u32);
	// lwz r7,-28(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + -28);
	// stw r7,-52(r1)
	REX_STORE_U32(ctx.r1.u32 + -52, ctx.r7.u32);
	// lwz r6,-52(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + -52);
	// stw r6,-24(r1)
	REX_STORE_U32(ctx.r1.u32 + -24, ctx.r6.u32);
	// lwz r5,20(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// stw r5,-20(r1)
	REX_STORE_U32(ctx.r1.u32 + -20, ctx.r5.u32);
	// lwz r4,28(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// rlwinm r3,r4,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + -20);
	// add r10,r11,r3
	ctx.r10.u64 = r11.u64 + ctx.r3.u64;
	// stw r10,-20(r1)
	REX_STORE_U32(ctx.r1.u32 + -20, ctx.r10.u32);
	// lwz r9,-20(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + -20);
	// stw r9,-56(r1)
	REX_STORE_U32(ctx.r1.u32 + -56, ctx.r9.u32);
	// lwz r8,-24(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + -24);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r6,-56(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + -56);
	// stw r7,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r7.u32);
	// lwz r5,-64(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + -64);
	// stw r5,28(r1)
	REX_STORE_U32(ctx.r1.u32 + 28, ctx.r5.u32);
	// b 0x827248a4
	goto loc_827248A4;
loc_827249E8:
	// lwz r4,20(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// stw r4,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r4.u32);
	// lwz r3,28(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,-16(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + -16);
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
	// stw r9,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r9.u32);
	// lwz r8,-16(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + -16);
	// stw r8,-48(r1)
	REX_STORE_U32(ctx.r1.u32 + -48, ctx.r8.u32);
	// lwz r7,44(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 44);
	// lwz r6,-48(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + -48);
	// stw r7,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r7.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82739390) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// stw r3,20(r1)
	REX_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// lis r11,-31963
	r11.s64 = -2094727168;
	// lwz r10,8976(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8976);
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x827393d0
	if (!cr6.eq) goto loc_827393D0;
	// lis r8,-31963
	ctx.r8.s64 = -2094727168;
	// lwz r7,8976(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 8976);
	// ori r6,r7,1
	ctx.r6.u64 = ctx.r7.u64 | 1;
	// lis r5,-31963
	ctx.r5.s64 = -2094727168;
	// stw r6,8976(r5)
	REX_STORE_U32(ctx.r5.u32 + 8976, ctx.r6.u32);
	// lis r4,-31964
	ctx.r4.s64 = -2094792704;
	// addi r3,r4,4728
	ctx.r3.s64 = ctx.r4.s64 + 4728;
	// lis r11,-31966
	r11.s64 = -2094923776;
	// addi r10,r11,-24216
	ctx.r10.s64 = r11.s64 + -24216;
	// stw r3,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r3.u32);
loc_827393D0:
	// lis r9,-31966
	ctx.r9.s64 = -2094923776;
	// addi r3,r9,-24216
	ctx.r3.s64 = ctx.r9.s64 + -24216;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8273E6E4) {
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
	// addi r3,r31,1248
	ctx.r3.s64 = ctx.r31.s64 + 1248;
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

DEFINE_REX_FUNC(sub_82741B24) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-480
	ctx.r31.s64 = ctx.r12.s64 + -480;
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
	// bl 0x82737de0
	sub_82737DE0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82747E10) {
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
	// addi r3,r11,36
	ctx.r3.s64 = ctx.r11.s64 + 36;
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

DEFINE_REX_FUNC(sub_8274A1C0) {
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
	// stw r3,244(r1)
	REX_STORE_U32(ctx.r1.u32 + 244, ctx.r3.u32);
	// stw r4,252(r1)
	REX_STORE_U32(ctx.r1.u32 + 252, ctx.r4.u32);
	// lwz r11,244(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 244);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// lwz r9,88(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stw r9,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// lwz r8,84(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// stw r8,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// lwz r5,252(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 252);
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,244(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 244);
	// bl 0x8274b318
	sub_8274B318(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82750388) {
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
	// addi r31,r1,-112
	r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,132(r31)
	REX_STORE_U32(r31.u32 + 132, ctx.r3.u32);
	// sth r4,142(r31)
	REX_STORE_U16(r31.u32 + 142, ctx.r4.u16);
	// sth r5,150(r31)
	REX_STORE_U16(r31.u32 + 150, ctx.r5.u16);
	// stfs f1,156(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 156, temp.u32);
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
	// lfs f1,156(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 156);
	ctx.f1.f64 = double(temp.f32);
	// lhz r5,150(r31)
	ctx.r5.u64 = REX_LOAD_U16(r31.u32 + 150);
	// lhz r4,142(r31)
	ctx.r4.u64 = REX_LOAD_U16(r31.u32 + 142);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x827b1d48
	sub_827B1D48(ctx, base);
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

DEFINE_REX_FUNC(sub_82758D00) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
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
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x82758d30
	if (cr6.eq) goto loc_82758D30;
	// lwz r8,-12(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// beq cr6,0x82758d40
	if (cr6.eq) goto loc_82758D40;
	// b 0x82758d4c
	goto loc_82758D4C;
loc_82758D30:
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r6,r7,-13856
	ctx.r6.s64 = ctx.r7.s64 + -13856;
	// stw r6,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r6.u32);
	// b 0x82758d4c
	goto loc_82758D4C;
loc_82758D40:
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r4,r5,-13840
	ctx.r4.s64 = ctx.r5.s64 + -13840;
	// stw r4,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r4.u32);
loc_82758D4C:
	// lwz r3,-16(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82760358) {
	REX_FUNC_PROLOGUE();
	// stw r3,20(r1)
	REX_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82760DD0) {
	REX_FUNC_PROLOGUE();
	// stw r3,20(r1)
	REX_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82761818) {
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
	// li r4,19
	ctx.r4.s64 = 19;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x8278ce08
	sub_8278CE08(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x827618dc
	if (cr6.eq) goto loc_827618DC;
	// li r6,0
	ctx.r6.s64 = 0;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r5,r10,-2140
	ctx.r5.s64 = ctx.r10.s64 + -2140;
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x8278eb48
	sub_8278EB48(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r9,-2128
	ctx.r5.s64 = ctx.r9.s64 + -2128;
	// lwz r8,116(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r4,r8,4
	ctx.r4.s64 = ctx.r8.s64 + 4;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x8278eb48
	sub_8278EB48(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r5,r7,-2116
	ctx.r5.s64 = ctx.r7.s64 + -2116;
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r4,r4,8
	ctx.r4.s64 = ctx.r4.s64 + 8;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x8278eb48
	sub_8278EB48(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r3,-2096
	ctx.r5.s64 = ctx.r3.s64 + -2096;
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r4,r11,12
	ctx.r4.s64 = r11.s64 + 12;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x8278eb48
	sub_8278EB48(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r5,r10,-2076
	ctx.r5.s64 = ctx.r10.s64 + -2076;
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r4,r9,16
	ctx.r4.s64 = ctx.r9.s64 + 16;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x8278eb48
	sub_8278EB48(ctx, base);
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x8278d1d8
	sub_8278D1D8(ctx, base);
loc_827618DC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8276E0C0) {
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
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// lwz r10,28(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// stfs f0,0(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lwz r9,20(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r8,28(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// lfs f13,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r8)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// lwz r7,20(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r6,28(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// lwz r5,8(r7)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// stw r5,8(r6)
	REX_STORE_U32(ctx.r6.u32 + 8, ctx.r5.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82774D78) {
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
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82752ba0
	sub_82752BA0(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82774dd4
	if (cr6.eq) goto loc_82774DD4;
	// lwz r9,124(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// addi r4,r9,12
	ctx.r4.s64 = ctx.r9.s64 + 12;
	// lwz r8,116(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r8,12
	ctx.r3.s64 = ctx.r8.s64 + 12;
	// bl 0x82752ba0
	sub_82752BA0(ctx, base);
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x82774dd4
	if (cr6.eq) goto loc_82774DD4;
	// li r6,1
	ctx.r6.s64 = 1;
	// stb r6,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r6.u8);
loc_82774DD4:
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

DEFINE_REX_FUNC(sub_8277C9B0) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-272
	ctx.r31.s64 = ctx.r12.s64 + -272;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,292(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 292);
	// addi r3,r11,464
	ctx.r3.s64 = ctx.r11.s64 + 464;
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

DEFINE_REX_FUNC(sub_827818EC) {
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
	// addi r3,r11,96
	ctx.r3.s64 = ctx.r11.s64 + 96;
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

DEFINE_REX_FUNC(sub_82784330) {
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
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827852C8) {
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
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x822603f0
	sub_822603F0(ctx, base);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r11,12
	ctx.r3.s64 = r11.s64 + 12;
	// bl 0x82785360
	sub_82785360(ctx, base);
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r10,48
	ctx.r3.s64 = ctx.r10.s64 + 48;
	// bl 0x822603f0
	sub_822603F0(ctx, base);
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r9,60
	ctx.r3.s64 = ctx.r9.s64 + 60;
	// bl 0x82785360
	sub_82785360(ctx, base);
	// lwz r8,116(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r8,96
	ctx.r3.s64 = ctx.r8.s64 + 96;
	// bl 0x822603f0
	sub_822603F0(ctx, base);
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r7,112
	ctx.r3.s64 = ctx.r7.s64 + 112;
	// bl 0x822603f0
	sub_822603F0(ctx, base);
	// lwz r6,116(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r6,124
	ctx.r3.s64 = ctx.r6.s64 + 124;
	// bl 0x822603f0
	sub_822603F0(ctx, base);
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r5,136
	ctx.r3.s64 = ctx.r5.s64 + 136;
	// bl 0x822603f0
	sub_822603F0(ctx, base);
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// lfs f0,3840(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 3840);
	f0.f64 = double(temp.f32);
	// stfs f0,108(r4)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 108, temp.u32);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,148(r11)
	REX_STORE_U32(r11.u32 + 148, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8278FF78) {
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
	// stw r10,696(r11)
	REX_STORE_U32(r11.u32 + 696, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82790EC8) {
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
	// bl 0x8278d420
	sub_8278D420(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82792EA0) {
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
	// stb r4,127(r1)
	REX_STORE_U8(ctx.r1.u32 + 127, ctx.r4.u8);
	// stw r5,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r5.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// b 0x82792ed0
	goto loc_82792ED0;
loc_82792EC4:
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// stw r9,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
loc_82792ED0:
	// lwz r8,80(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r7,132(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// bge cr6,0x82792ef8
	if (!cr6.lt) goto loc_82792EF8;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// addi r5,r6,-27244
	ctx.r5.s64 = ctx.r6.s64 + -27244;
	// lbz r4,127(r1)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r1.u32 + 127);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82792de8
	sub_82792DE8(ctx, base);
	// b 0x82792ec4
	goto loc_82792EC4;
loc_82792EF8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82797948) {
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
	// stw r6,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, ctx.r6.u32);
	// lwz r11,148(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82797978
	if (!cr6.eq) goto loc_82797978;
	// b 0x82797a44
	goto loc_82797A44;
loc_82797978:
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x827984d0
	sub_827984D0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x827969d0
	sub_827969D0(ctx, base);
	// lwz r10,148(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// add r9,r3,r10
	ctx.r9.u64 = ctx.r3.u64 + ctx.r10.u64;
	// cmplw cr6,r31,r9
	cr6.compare<uint32_t>(r31.u32, ctx.r9.u32, xer);
	// bge cr6,0x827979e8
	if (!cr6.lt) goto loc_827979E8;
	// lwz r8,140(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r7,132(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// subf r5,r6,r8
	ctx.r5.u64 = ctx.r8.u64 - ctx.r6.u64;
	// srawi r4,r5,1
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1) != 0);
	ctx.r4.s64 = ctx.r5.s32 >> 1;
	// stw r4,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r4.u32);
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x827969d0
	sub_827969D0(ctx, base);
	// lwz r11,148(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// add r10,r11,r3
	ctx.r10.u64 = r11.u64 + ctx.r3.u64;
	// rlwinm r4,r10,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x82798400
	sub_82798400(ctx, base);
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r8,r9,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r7,132(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// add r5,r6,r8
	ctx.r5.u64 = ctx.r6.u64 + ctx.r8.u64;
	// stw r5,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, ctx.r5.u32);
loc_827979E8:
	// lwz r4,148(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// rlwinm r3,r4,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r11,140(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// add r10,r11,r3
	ctx.r10.u64 = r11.u64 + ctx.r3.u64;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lwz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r9,132(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r5,4(r9)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r4,140(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x82798568
	sub_82798568(ctx, base);
	// lwz r6,156(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 156);
	// lwz r5,148(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,140(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x82798518
	sub_82798518(ctx, base);
	// lwz r8,132(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r7,148(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// rlwinm r6,r7,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r5,4(r8)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// add r4,r5,r6
	ctx.r4.u64 = ctx.r5.u64 + ctx.r6.u64;
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// stw r4,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
loc_82797A44:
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

DEFINE_REX_FUNC(sub_827AAB24) {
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
	// addi r3,r31,3696
	ctx.r3.s64 = ctx.r31.s64 + 3696;
	// bl 0x827d23c0
	sub_827D23C0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827AF0E0) {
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
	// stw r6,748(r31)
	REX_STORE_U32(r31.u32 + 748, ctx.r6.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r11,88(r31)
	REX_STORE_U32(r31.u32 + 88, r11.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,80(r31)
	REX_STORE_U8(r31.u32 + 80, ctx.r10.u8);
	// lwz r9,724(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 724);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// addi r3,r8,96
	ctx.r3.s64 = ctx.r8.s64 + 96;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// stw r3,84(r31)
	REX_STORE_U32(r31.u32 + 84, ctx.r3.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,92(r31)
	REX_STORE_U32(r31.u32 + 92, ctx.r7.u32);
	// b 0x827af140
	goto loc_827AF140;
loc_827AF134:
	// lwz r6,92(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 92);
	// addi r5,r6,1
	ctx.r5.s64 = ctx.r6.s64 + 1;
	// stw r5,92(r31)
	REX_STORE_U32(r31.u32 + 92, ctx.r5.u32);
loc_827AF140:
	// lwz r4,92(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 92);
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, xer);
	// bge cr6,0x827af1b0
	if (!cr6.lt) goto loc_827AF1B0;
	// lwz r4,92(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 92);
	// lwz r11,724(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 724);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r10,96
	ctx.r3.s64 = ctx.r10.s64 + 96;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r9,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r9.u32);
	// lwz r4,92(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 92);
	// lwz r8,724(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 724);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// addi r3,r7,96
	ctx.r3.s64 = ctx.r7.s64 + 96;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r6,0(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r5,732(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 732);
	// lwz r4,48(r6)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r6.u32 + 48);
	// cmplw cr6,r5,r4
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r4.u32, xer);
	// bne cr6,0x827af1ac
	if (!cr6.eq) goto loc_827AF1AC;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r3,80(r31)
	REX_STORE_U8(r31.u32 + 80, ctx.r3.u8);
	// lwz r11,96(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 96);
	// lwz r10,40(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 40);
	// stw r10,88(r31)
	REX_STORE_U32(r31.u32 + 88, ctx.r10.u32);
	// b 0x827af1b0
	goto loc_827AF1B0;
loc_827AF1AC:
	// b 0x827af134
	goto loc_827AF134;
loc_827AF1B0:
	// lbz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U8(r31.u32 + 80);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x827af2d8
	if (!cr6.eq) goto loc_827AF2D8;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,680(r31)
	REX_STORE_U32(r31.u32 + 680, ctx.r3.u32);
	// lwz r8,680(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 680);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x827af1e4
	if (cr6.eq) goto loc_827AF1E4;
	// lwz r3,680(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 680);
	// bl 0x8275eb00
	sub_8275EB00(ctx, base);
	// stw r3,684(r31)
	REX_STORE_U32(r31.u32 + 684, ctx.r3.u32);
	// b 0x827af1ec
	goto loc_827AF1EC;
loc_827AF1E4:
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,684(r31)
	REX_STORE_U32(r31.u32 + 684, ctx.r7.u32);
loc_827AF1EC:
	// lwz r6,684(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 684);
	// stw r6,676(r31)
	REX_STORE_U32(r31.u32 + 676, ctx.r6.u32);
	// lwz r5,676(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 676);
	// stw r5,152(r31)
	REX_STORE_U32(r31.u32 + 152, ctx.r5.u32);
	// lwz r4,748(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 748);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x827af218
	if (cr6.eq) goto loc_827AF218;
	// lwz r3,152(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 152);
	// lwz r11,748(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 748);
	// stw r11,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, r11.u32);
	// b 0x827af248
	goto loc_827AF248;
loc_827AF218:
	// lwz r5,84(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r4,r10,-13328
	ctx.r4.s64 = ctx.r10.s64 + -13328;
	// addi r3,r31,160
	ctx.r3.s64 = r31.s64 + 160;
	// bl 0x82a93ad8
	sub_82A93AD8(ctx, base);
	// addi r3,r31,160
	ctx.r3.s64 = r31.s64 + 160;
	// bl 0x82786968
	sub_82786968(ctx, base);
	// lwz r9,152(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 152);
	// stw r3,40(r9)
	REX_STORE_U32(ctx.r9.u32 + 40, ctx.r3.u32);
	// lwz r8,152(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 152);
	// lwz r7,40(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 40);
	// stw r7,88(r31)
	REX_STORE_U32(r31.u32 + 88, ctx.r7.u32);
loc_827AF248:
	// lwz r3,740(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 740);
	// bl 0x82786968
	sub_82786968(ctx, base);
	// lwz r6,152(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 152);
	// stw r3,44(r6)
	REX_STORE_U32(ctx.r6.u32 + 44, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,724(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 724);
	// lwz r4,0(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// addi r3,r31,144
	ctx.r3.s64 = r31.s64 + 144;
	// bl 0x82752c10
	sub_82752C10(ctx, base);
	// addi r3,r31,112
	ctx.r3.s64 = r31.s64 + 112;
	// bl 0x82b870b0
	sub_82B870B0(ctx, base);
	// addi r4,r31,112
	ctx.r4.s64 = r31.s64 + 112;
	// lwz r3,732(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 732);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,732(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 732);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,156(r31)
	REX_STORE_U32(r31.u32 + 156, ctx.r3.u32);
	// lwz r9,156(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 156);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x827af2b8
	if (cr6.eq) goto loc_827AF2B8;
	// lwz r8,152(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 152);
	// stw r8,672(r31)
	REX_STORE_U32(r31.u32 + 672, ctx.r8.u32);
	// addi r5,r31,144
	ctx.r5.s64 = r31.s64 + 144;
	// addi r4,r31,112
	ctx.r4.s64 = r31.s64 + 112;
	// lwz r3,672(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 672);
	// bl 0x8275ea68
	sub_8275EA68(ctx, base);
loc_827AF2B8:
	// lwz r7,152(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 152);
	// lwz r6,732(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 732);
	// stw r6,48(r7)
	REX_STORE_U32(ctx.r7.u32 + 48, ctx.r6.u32);
	// addi r4,r31,152
	ctx.r4.s64 = r31.s64 + 152;
	// lwz r5,724(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 724);
	// lwz r3,0(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// addi r3,r3,96
	ctx.r3.s64 = ctx.r3.s64 + 96;
	// bl 0x827b96f8
	sub_827B96F8(ctx, base);
loc_827AF2D8:
	// lwz r3,88(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 88);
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

DEFINE_REX_FUNC(sub_827CD090) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-208
	ctx.r31.s64 = ctx.r12.s64 + -208;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// bl 0x827d0a08
	sub_827D0A08(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827D0FA8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// stw r3,20(r1)
	REX_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// stw r4,28(r1)
	REX_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// lwz r11,20(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r9,28(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, xer);
	// bge cr6,0x827d0fd8
	if (!cr6.lt) goto loc_827D0FD8;
	// lwz r7,20(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// stw r6,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r6.u32);
	// b 0x827d0fe4
	goto loc_827D0FE4;
loc_827D0FD8:
	// lwz r5,28(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// lwz r4,0(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// stw r4,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r4.u32);
loc_827D0FE4:
	// lwz r3,-16(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827D2B38) {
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
	// lwz r3,148(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 148);
	// bl 0x827d3038
	sub_827D3038(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r10,80(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x827d2b88
	if (cr6.gt) goto loc_827D2B88;
	// lwz r9,164(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 164);
	// addi r8,r9,8
	ctx.r8.s64 = ctx.r9.s64 + 8;
	// mulli r7,r8,3
	ctx.r7.s64 = static_cast<int64_t>(ctx.r8.u64 * static_cast<uint64_t>(3));
	// lwz r6,80(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplw cr6,r6,r7
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r7.u32, xer);
	// ble cr6,0x827d2bd0
	if (!cr6.gt) goto loc_827D2BD0;
loc_827D2B88:
	// addi r3,r31,84
	ctx.r3.s64 = r31.s64 + 84;
	// bl 0x827be940
	sub_827BE940(ctx, base);
	// lwz r4,164(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 164);
	// addi r3,r31,84
	ctx.r3.s64 = r31.s64 + 84;
	// bl 0x827bed10
	sub_827BED10(ctx, base);
	// lwz r30,164(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r29,156(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 156);
	// addi r3,r31,84
	ctx.r3.s64 = r31.s64 + 84;
	// bl 0x827bed48
	sub_827BED48(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r4,r31,84
	ctx.r4.s64 = r31.s64 + 84;
	// lwz r3,148(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 148);
	// bl 0x827d3050
	sub_827D3050(ctx, base);
	// addi r3,r31,84
	ctx.r3.s64 = r31.s64 + 84;
	// bl 0x827be960
	sub_827BE960(ctx, base);
	// b 0x827d2bf8
	goto loc_827D2BF8;
loc_827D2BD0:
	// lwz r30,164(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r29,156(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 156);
	// lwz r3,148(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 148);
	// bl 0x827bed48
	sub_827BED48(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x82a91a70
	sub_82A91A70(ctx, base);
	// lwz r4,164(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r3,148(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 148);
	// bl 0x827d3088
	sub_827D3088(ctx, base);
loc_827D2BF8:
	// lwz r3,148(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 148);
	// addi r1,r31,128
	ctx.r1.s64 = r31.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_827F9BA0) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// lis r30,-31954
	r30.s64 = -2094137344;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r4,9044(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// bl 0x824ad1b0
	sub_824AD1B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x827f9be4
	if (cr0.eq) goto loc_827F9BE4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,9044(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// bl 0x82a5c450
	sub_82A5C450(ctx, base);
	// b 0x827f9c48
	goto loc_827F9C48;
loc_827F9BE4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x827f9c48
	if (!cr0.eq) goto loc_827F9C48;
	// lwz r3,9044(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// bl 0x824abfa8
	sub_824ABFA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x827f9c48
	if (!cr0.eq) goto loc_827F9C48;
	// bl 0x82a11660
	sub_82A11660(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x827f9c48
	if (!cr0.eq) goto loc_827F9C48;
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
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lfs f1,23348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 23348);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824a3a28
	sub_824A3A28(ctx, base);
loc_827F9C48:
	// li r3,1
	ctx.r3.s64 = 1;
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

DEFINE_REX_FUNC(sub_82815E70) {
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
	// stwu r1,-512(r1)
	ea = -512 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31954
	r30.s64 = -2094137344;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r4,9044(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// bl 0x824ac0e8
	sub_824AC0E8(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,-28932
	ctx.r4.s64 = r11.s64 + -28932;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r4,r11,-28956
	ctx.r4.s64 = r11.s64 + -28956;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r3,9044(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// bl 0x824ade48
	sub_824ADE48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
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
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// li r29,-1
	r29.s64 = -1;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bl 0x8249f080
	sub_8249F080(ctx, base);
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
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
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
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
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
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r31,0
	r31.s64 = 0;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828160e4
	if (cr0.eq) goto loc_828160E4;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r10,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r10.u32);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// stw r11,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, r11.u32);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r9,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, ctx.r9.u32);
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// stw r11,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r11.u32);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r28,r11,-28976
	r28.s64 = r11.s64 + -28976;
	// lfs f30,26152(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26152);
	f30.f64 = double(temp.f32);
	// lfs f31,-32416(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -32416);
	f31.f64 = double(temp.f32);
loc_82815FF0:
	// stw r31,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r31.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// stw r31,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r31.u32);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r27,0(r3)
	r27.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// li r5,20
	ctx.r5.s64 = 20;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r6,2
	ctx.r6.s64 = 2;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// lwz r4,9044(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// stw r31,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r31.u32);
	// bl 0x824b8818
	sub_824B8818(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lis r6,255
	ctx.r6.s64 = 16711680;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// ori r6,r6,65535
	ctx.r6.u64 = ctx.r6.u64 | 65535;
	// bl 0x824aa8f8
	sub_824AA8F8(ctx, base);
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
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stw r31,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r31.u32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x824b8818
	sub_824B8818(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bl 0x8249f080
	sub_8249F080(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82815ff0
	if (!cr0.eq) goto loc_82815FF0;
loc_828160E4:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r1,r1,512
	ctx.r1.s64 = ctx.r1.s64 + 512;
	// lfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82836A80) {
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
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// cmpwi cr6,r3,14
	cr6.compare<int32_t>(ctx.r3.s32, 14, xer);
	// bne cr6,0x82836be0
	if (!cr6.eq) goto loc_82836BE0;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x824a8cd8
	sub_824A8CD8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(r31.s32, 1, xer);
	// bne cr6,0x82836be0
	if (!cr6.eq) goto loc_82836BE0;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,-2228
	ctx.r4.s64 = r11.s64 + -2228;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r31,r11,-2296
	r31.s64 = r11.s64 + -2296;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// addi r4,r11,-4872
	ctx.r4.s64 = r11.s64 + -4872;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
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
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r25,1
	cr6.compare<int32_t>(r25.s32, 1, xer);
	// bne cr6,0x82836be0
	if (!cr6.eq) goto loc_82836BE0;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// bne cr6,0x82836be0
	if (!cr6.eq) goto loc_82836BE0;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// bne cr6,0x82836be0
	if (!cr6.eq) goto loc_82836BE0;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82836be0
	if (!cr6.eq) goto loc_82836BE0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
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
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a5fff8
	sub_82A5FFF8(ctx, base);
loc_82836BE0:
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
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_8284D7C8) {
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
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,20304
	ctx.r4.s64 = r11.s64 + 20304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,-1
	ctx.r5.s64 = -1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8249f080
	sub_8249F080(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,19904
	r30.s64 = r11.s64 + 19904;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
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
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,14
	ctx.r4.s64 = 14;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,15
	ctx.r4.s64 = 15;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,13
	ctx.r4.s64 = 13;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,9044(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// lfs f1,27484(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 27484);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a74c68
	sub_82A74C68(ctx, base);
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

DEFINE_REX_FUNC(sub_8286A0F8) {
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
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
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
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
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
	// beq cr6,0x8286a2ec
	if (cr6.eq) goto loc_8286A2EC;
	// cmpwi cr6,r31,9
	cr6.compare<int32_t>(r31.s32, 9, xer);
	// beq cr6,0x8286a2ec
	if (cr6.eq) goto loc_8286A2EC;
	// cmpwi cr6,r31,38
	cr6.compare<int32_t>(r31.s32, 38, xer);
	// bne cr6,0x8286a2f4
	if (!cr6.eq) goto loc_8286A2F4;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-24220
	ctx.r4.s64 = r11.s64 + -24220;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a5f78
	sub_824A5F78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r6,20(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8286a184
	if (cr6.eq) goto loc_8286A184;
	// li r31,0
	r31.s64 = 0;
	// b 0x8286a1b8
	goto loc_8286A1B8;
loc_8286A184:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r5,84(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8286a198
	if (!cr6.lt) goto loc_8286A198;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
loc_8286A198:
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x8286a1ac
	if (cr6.lt) goto loc_8286A1AC;
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8286a1b0
	goto loc_8286A1B0;
loc_8286A1AC:
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
loc_8286A1B0:
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8286A1B8:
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8286a26c
	if (cr0.eq) goto loc_8286A26C;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,-24268
	ctx.r4.s64 = r11.s64 + -24268;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r31,r11,-24336
	r31.s64 = r11.s64 + -24336;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8286a258
	if (cr0.eq) goto loc_8286A258;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r4,1
	ctx.r4.s64 = 1;
	// beq 0x8286a25c
	if (cr0.eq) goto loc_8286A25C;
loc_8286A258:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8286A25C:
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
loc_8286A26C:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,19232
	ctx.r4.s64 = r11.s64 + 19232;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,11
	ctx.r4.s64 = 11;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,-24388
	ctx.r4.s64 = r11.s64 + -24388;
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-28504
	ctx.r4.s64 = r11.s64 + -28504;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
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
	// beq 0x8286a2f4
	if (cr0.eq) goto loc_8286A2F4;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// b 0x8286a2f4
	goto loc_8286A2F4;
loc_8286A2EC:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
loc_8286A2F4:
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
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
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
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82888E88) {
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
	// stwu r1,-624(r1)
	ea = -624 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, xer);
	// bne cr6,0x828891f8
	if (!cr6.eq) goto loc_828891F8;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// addi r29,r11,6624
	r29.s64 = r11.s64 + 6624;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r31,-31954
	r31.s64 = -2094137344;
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-452
	ctx.r4.s64 = r11.s64 + -452;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r26,r11,-20624
	r26.s64 = r11.s64 + -20624;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,13
	ctx.r4.s64 = 13;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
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
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,14
	ctx.r4.s64 = 14;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r23,r11,-1624
	r23.s64 = r11.s64 + -1624;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,14
	ctx.r4.s64 = 14;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,9044(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x824b38b0
	sub_824B38B0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x828891e8
	if (!cr6.eq) goto loc_828891E8;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a5cc8
	sub_824A5CC8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828891e8
	if (cr0.eq) goto loc_828891E8;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bne cr6,0x828891e8
	if (!cr6.eq) goto loc_828891E8;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,1660
	ctx.r4.s64 = r11.s64 + 1660;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,132(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// bne cr6,0x8288906c
	if (!cr6.eq) goto loc_8288906C;
	// lwz r11,136(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8288904c
	if (!cr6.lt) goto loc_8288904C;
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
loc_8288904C:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82889060
	if (!cr6.lt) goto loc_82889060;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_82889060:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_8288906C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82889108
	if (cr0.eq) goto loc_82889108;
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(r27.s32, 1, xer);
	// beq cr6,0x8288909c
	if (cr6.eq) goto loc_8288909C;
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// beq cr6,0x8288909c
	if (cr6.eq) goto loc_8288909C;
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(r26.s32, 1, xer);
	// bne cr6,0x828890bc
	if (!cr6.eq) goto loc_828890BC;
loc_8288909C:
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,55
	ctx.r3.s64 = 55;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
loc_828890BC:
	// cmpwi cr6,r25,1
	cr6.compare<int32_t>(r25.s32, 1, xer);
	// beq cr6,0x828890d4
	if (cr6.eq) goto loc_828890D4;
	// cmpwi cr6,r24,1
	cr6.compare<int32_t>(r24.s32, 1, xer);
	// beq cr6,0x828890d4
	if (cr6.eq) goto loc_828890D4;
	// cmpwi cr6,r23,1
	cr6.compare<int32_t>(r23.s32, 1, xer);
	// bne cr6,0x828891e8
	if (!cr6.eq) goto loc_828891E8;
loc_828890D4:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// li r3,54
	ctx.r3.s64 = 54;
loc_828890F4:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,32
	ctx.r5.s64 = 32;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// bl 0x824ad9f0
	sub_824AD9F0(ctx, base);
	// b 0x828891e8
	goto loc_828891E8;
loc_82889108:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,1612
	ctx.r4.s64 = r11.s64 + 1612;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,164(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82889130
	if (cr6.eq) goto loc_82889130;
	// li r30,0
	r30.s64 = 0;
	// b 0x82889164
	goto loc_82889164;
loc_82889130:
	// lwz r11,168(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 168);
	// lwz r5,148(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82889144
	if (!cr6.lt) goto loc_82889144;
	// addi r5,r1,148
	ctx.r5.s64 = ctx.r1.s64 + 148;
loc_82889144:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82889158
	if (!cr6.lt) goto loc_82889158;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_82889158:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_82889164:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828891e8
	if (cr0.eq) goto loc_828891E8;
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(r27.s32, 1, xer);
	// beq cr6,0x828891d8
	if (cr6.eq) goto loc_828891D8;
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// beq cr6,0x828891d8
	if (cr6.eq) goto loc_828891D8;
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(r26.s32, 1, xer);
	// beq cr6,0x828891d8
	if (cr6.eq) goto loc_828891D8;
	// cmpwi cr6,r25,1
	cr6.compare<int32_t>(r25.s32, 1, xer);
	// beq cr6,0x828891ac
	if (cr6.eq) goto loc_828891AC;
	// cmpwi cr6,r24,1
	cr6.compare<int32_t>(r24.s32, 1, xer);
	// beq cr6,0x828891ac
	if (cr6.eq) goto loc_828891AC;
	// cmpwi cr6,r23,1
	cr6.compare<int32_t>(r23.s32, 1, xer);
	// bne cr6,0x828891e8
	if (!cr6.eq) goto loc_828891E8;
loc_828891AC:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// bne cr6,0x828891e8
	if (!cr6.eq) goto loc_828891E8;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// li r3,55
	ctx.r3.s64 = 55;
	// b 0x828890f4
	goto loc_828890F4;
loc_828891D8:
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,55
	ctx.r3.s64 = 55;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
loc_828891E8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_828891F8:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,6588
	ctx.r4.s64 = r11.s64 + 6588;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,624
	ctx.r1.s64 = ctx.r1.s64 + 624;
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_828C01A8) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -72, f31.u64);
	// stwu r1,-944(r1)
	ea = -944 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-20304
	ctx.r4.s64 = r11.s64 + -20304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// bl 0x824a2040
	sub_824A2040(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r28,r11,-6580
	r28.s64 = r11.s64 + -6580;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824a37a8
	sub_824A37A8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r27,r31,1
	r27.s64 = r31.s64 + 1;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824a37a8
	sub_824A37A8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r26,r30,1
	r26.s64 = r30.s64 + 1;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824a37a8
	sub_824A37A8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r25,r29,1
	r25.s64 = r29.s64 + 1;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824a37a8
	sub_824A37A8(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824a3710
	sub_824A3710(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x824a3550
	sub_824A3550(ctx, base);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// subf r11,r31,r30
	r11.u64 = r30.u64 - r31.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// addi r6,r11,-1
	ctx.r6.s64 = r11.s64 + -1;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824a3710
	sub_824A3710(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a3550
	sub_824A3550(ctx, base);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// subf r11,r30,r29
	r11.u64 = r29.u64 - r30.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// addi r6,r11,-1
	ctx.r6.s64 = r11.s64 + -1;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// bl 0x824a3710
	sub_824A3710(ctx, base);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// subf r11,r29,r28
	r11.u64 = r28.u64 - r29.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// addi r6,r11,-1
	ctx.r6.s64 = r11.s64 + -1;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x824a3710
	sub_824A3710(ctx, base);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824a3478
	sub_824A3478(ctx, base);
	// subfic r11,r28,-1
	xer.ca = r28.u32 <= 4294967295;
	r11.u64 = static_cast<uint64_t>(-1) - r28.u64;
	// addi r5,r28,1
	ctx.r5.s64 = r28.s64 + 1;
	// add r6,r3,r11
	ctx.r6.u64 = ctx.r3.u64 + r11.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x824a3710
	sub_824A3710(ctx, base);
	// addi r4,r1,800
	ctx.r4.s64 = ctx.r1.s64 + 800;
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
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r4,r1,768
	ctx.r4.s64 = ctx.r1.s64 + 768;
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
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824a1898
	sub_824A1898(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// addi r4,r11,-5960
	ctx.r4.s64 = r11.s64 + -5960;
	// li r29,0
	r29.s64 = 0;
	// li r30,0
	r30.s64 = 0;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,164(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r11,500(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 500);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828c03fc
	if (cr6.eq) goto loc_828C03FC;
	// li r31,0
	r31.s64 = 0;
	// b 0x828c0430
	goto loc_828C0430;
loc_828C03FC:
	// lwz r11,504(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 504);
	// lwz r5,484(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 484);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c0410
	if (!cr6.lt) goto loc_828C0410;
	// addi r5,r1,484
	ctx.r5.s64 = ctx.r1.s64 + 484;
loc_828C0410:
	// lwz r11,168(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 168);
	// lwz r4,148(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c0424
	if (!cr6.lt) goto loc_828C0424;
	// addi r4,r1,148
	ctx.r4.s64 = ctx.r1.s64 + 148;
loc_828C0424:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828C0430:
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
	// beq 0x828c0450
	if (cr0.eq) goto loc_828C0450;
	// li r29,3
	r29.s64 = 3;
	// b 0x828c05c0
	goto loc_828C05C0;
loc_828C0450:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// addi r4,r11,-5976
	ctx.r4.s64 = r11.s64 + -5976;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,164(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r11,756(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 756);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828c0478
	if (cr6.eq) goto loc_828C0478;
	// li r31,0
	r31.s64 = 0;
	// b 0x828c04ac
	goto loc_828C04AC;
loc_828C0478:
	// lwz r11,760(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 760);
	// lwz r5,740(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 740);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c048c
	if (!cr6.lt) goto loc_828C048C;
	// addi r5,r1,740
	ctx.r5.s64 = ctx.r1.s64 + 740;
loc_828C048C:
	// lwz r11,168(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 168);
	// lwz r4,148(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c04a0
	if (!cr6.lt) goto loc_828C04A0;
	// addi r4,r1,148
	ctx.r4.s64 = ctx.r1.s64 + 148;
loc_828C04A0:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828C04AC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828c04cc
	if (cr0.eq) goto loc_828C04CC;
	// li r29,1
	r29.s64 = 1;
	// b 0x828c05c0
	goto loc_828C05C0;
loc_828C04CC:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// addi r4,r11,-5996
	ctx.r4.s64 = r11.s64 + -5996;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,164(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r11,724(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 724);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828c04f4
	if (cr6.eq) goto loc_828C04F4;
	// li r31,0
	r31.s64 = 0;
	// b 0x828c0528
	goto loc_828C0528;
loc_828C04F4:
	// lwz r11,728(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 728);
	// lwz r5,708(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 708);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c0508
	if (!cr6.lt) goto loc_828C0508;
	// addi r5,r1,708
	ctx.r5.s64 = ctx.r1.s64 + 708;
loc_828C0508:
	// lwz r11,168(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 168);
	// lwz r4,148(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c051c
	if (!cr6.lt) goto loc_828C051C;
	// addi r4,r1,148
	ctx.r4.s64 = ctx.r1.s64 + 148;
loc_828C051C:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828C0528:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828c0548
	if (cr0.eq) goto loc_828C0548;
	// li r29,2
	r29.s64 = 2;
	// b 0x828c05c0
	goto loc_828C05C0;
loc_828C0548:
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// addi r4,r11,-9832
	ctx.r4.s64 = r11.s64 + -9832;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,164(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r11,628(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 628);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828c0570
	if (cr6.eq) goto loc_828C0570;
	// li r31,0
	r31.s64 = 0;
	// b 0x828c05a4
	goto loc_828C05A4;
loc_828C0570:
	// lwz r11,632(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 632);
	// lwz r5,612(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 612);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c0584
	if (!cr6.lt) goto loc_828C0584;
	// addi r5,r1,612
	ctx.r5.s64 = ctx.r1.s64 + 612;
loc_828C0584:
	// lwz r11,168(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 168);
	// lwz r4,148(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c0598
	if (!cr6.lt) goto loc_828C0598;
	// addi r4,r1,148
	ctx.r4.s64 = ctx.r1.s64 + 148;
loc_828C0598:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828C05A4:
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
	// beq 0x828c05c0
	if (cr0.eq) goto loc_828C05C0;
	// li r29,6
	r29.s64 = 6;
loc_828C05C0:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// addi r4,r11,-6020
	ctx.r4.s64 = r11.s64 + -6020;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,372(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 372);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828c05e8
	if (cr6.eq) goto loc_828C05E8;
	// li r31,0
	r31.s64 = 0;
	// b 0x828c061c
	goto loc_828C061C;
loc_828C05E8:
	// lwz r11,376(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 376);
	// lwz r5,356(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 356);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c05fc
	if (!cr6.lt) goto loc_828C05FC;
	// addi r5,r1,356
	ctx.r5.s64 = ctx.r1.s64 + 356;
loc_828C05FC:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c0610
	if (!cr6.lt) goto loc_828C0610;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828C0610:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828C061C:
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
	// beq 0x828c0648
	if (cr0.eq) goto loc_828C0648;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x824b1188
	sub_824B1188(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x824b1800
	sub_824B1800(ctx, base);
	// b 0x828c0b2c
	goto loc_828C0B2C;
loc_828C0648:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// addi r4,r11,-6036
	ctx.r4.s64 = r11.s64 + -6036;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,692(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 692);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828c0670
	if (cr6.eq) goto loc_828C0670;
	// li r31,0
	r31.s64 = 0;
	// b 0x828c06a4
	goto loc_828C06A4;
loc_828C0670:
	// lwz r11,696(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 696);
	// lwz r5,676(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 676);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c0684
	if (!cr6.lt) goto loc_828C0684;
	// addi r5,r1,676
	ctx.r5.s64 = ctx.r1.s64 + 676;
loc_828C0684:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c0698
	if (!cr6.lt) goto loc_828C0698;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828C0698:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828C06A4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828c06c4
	if (cr0.eq) goto loc_828C06C4;
	// li r3,1034
	ctx.r3.s64 = 1034;
	// b 0x828c0b28
	goto loc_828C0B28;
loc_828C06C4:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// addi r4,r11,-6056
	ctx.r4.s64 = r11.s64 + -6056;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,436(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 436);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828c06ec
	if (cr6.eq) goto loc_828C06EC;
	// li r31,0
	r31.s64 = 0;
	// b 0x828c0720
	goto loc_828C0720;
loc_828C06EC:
	// lwz r11,440(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 440);
	// lwz r5,420(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 420);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c0700
	if (!cr6.lt) goto loc_828C0700;
	// addi r5,r1,420
	ctx.r5.s64 = ctx.r1.s64 + 420;
loc_828C0700:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c0714
	if (!cr6.lt) goto loc_828C0714;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828C0714:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828C0720:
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
	// beq 0x828c0740
	if (cr0.eq) goto loc_828C0740;
	// li r3,8
	ctx.r3.s64 = 8;
	// b 0x828c0b28
	goto loc_828C0B28;
loc_828C0740:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// addi r4,r11,-6072
	ctx.r4.s64 = r11.s64 + -6072;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,660(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 660);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828c0768
	if (cr6.eq) goto loc_828C0768;
	// li r31,0
	r31.s64 = 0;
	// b 0x828c079c
	goto loc_828C079C;
loc_828C0768:
	// lwz r11,664(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 664);
	// lwz r5,644(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 644);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c077c
	if (!cr6.lt) goto loc_828C077C;
	// addi r5,r1,644
	ctx.r5.s64 = ctx.r1.s64 + 644;
loc_828C077C:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c0790
	if (!cr6.lt) goto loc_828C0790;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828C0790:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828C079C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828c07bc
	if (cr0.eq) goto loc_828C07BC;
	// li r3,1027
	ctx.r3.s64 = 1027;
	// b 0x828c0b28
	goto loc_828C0B28;
loc_828C07BC:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r4,r11,-6092
	ctx.r4.s64 = r11.s64 + -6092;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,276(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 276);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828c07e4
	if (cr6.eq) goto loc_828C07E4;
	// li r31,0
	r31.s64 = 0;
	// b 0x828c0818
	goto loc_828C0818;
loc_828C07E4:
	// lwz r11,280(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 280);
	// lwz r5,260(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 260);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c07f8
	if (!cr6.lt) goto loc_828C07F8;
	// addi r5,r1,260
	ctx.r5.s64 = ctx.r1.s64 + 260;
loc_828C07F8:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c080c
	if (!cr6.lt) goto loc_828C080C;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828C080C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828C0818:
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
	// beq 0x828c0838
	if (cr0.eq) goto loc_828C0838;
	// li r3,1033
	ctx.r3.s64 = 1033;
	// b 0x828c0b28
	goto loc_828C0B28;
loc_828C0838:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// addi r4,r11,-6112
	ctx.r4.s64 = r11.s64 + -6112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,596(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 596);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828c0860
	if (cr6.eq) goto loc_828C0860;
	// li r31,0
	r31.s64 = 0;
	// b 0x828c0894
	goto loc_828C0894;
loc_828C0860:
	// lwz r11,600(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 600);
	// lwz r5,580(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 580);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c0874
	if (!cr6.lt) goto loc_828C0874;
	// addi r5,r1,580
	ctx.r5.s64 = ctx.r1.s64 + 580;
loc_828C0874:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c0888
	if (!cr6.lt) goto loc_828C0888;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828C0888:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828C0894:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828c08b4
	if (cr0.eq) goto loc_828C08B4;
	// li r3,1014
	ctx.r3.s64 = 1014;
	// b 0x828c0b28
	goto loc_828C0B28;
loc_828C08B4:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// addi r4,r11,-6128
	ctx.r4.s64 = r11.s64 + -6128;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,564(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 564);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828c08dc
	if (cr6.eq) goto loc_828C08DC;
	// li r31,0
	r31.s64 = 0;
	// b 0x828c0910
	goto loc_828C0910;
loc_828C08DC:
	// lwz r11,568(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 568);
	// lwz r5,548(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 548);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c08f0
	if (!cr6.lt) goto loc_828C08F0;
	// addi r5,r1,548
	ctx.r5.s64 = ctx.r1.s64 + 548;
loc_828C08F0:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c0904
	if (!cr6.lt) goto loc_828C0904;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828C0904:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828C0910:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828c0930
	if (cr0.eq) goto loc_828C0930;
	// li r3,1003
	ctx.r3.s64 = 1003;
	// b 0x828c0b28
	goto loc_828C0B28;
loc_828C0930:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// addi r4,r11,-6140
	ctx.r4.s64 = r11.s64 + -6140;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,308(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 308);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828c0958
	if (cr6.eq) goto loc_828C0958;
	// li r31,0
	r31.s64 = 0;
	// b 0x828c098c
	goto loc_828C098C;
loc_828C0958:
	// lwz r11,312(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 312);
	// lwz r5,292(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 292);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c096c
	if (!cr6.lt) goto loc_828C096C;
	// addi r5,r1,292
	ctx.r5.s64 = ctx.r1.s64 + 292;
loc_828C096C:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c0980
	if (!cr6.lt) goto loc_828C0980;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828C0980:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828C098C:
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
	// beq 0x828c09ac
	if (cr0.eq) goto loc_828C09AC;
	// li r3,1020
	ctx.r3.s64 = 1020;
	// b 0x828c0b28
	goto loc_828C0B28;
loc_828C09AC:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// addi r4,r11,-6156
	ctx.r4.s64 = r11.s64 + -6156;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,340(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 340);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828c09d4
	if (cr6.eq) goto loc_828C09D4;
	// li r31,0
	r31.s64 = 0;
	// b 0x828c0a08
	goto loc_828C0A08;
loc_828C09D4:
	// lwz r11,344(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 344);
	// lwz r5,324(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 324);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c09e8
	if (!cr6.lt) goto loc_828C09E8;
	// addi r5,r1,324
	ctx.r5.s64 = ctx.r1.s64 + 324;
loc_828C09E8:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c09fc
	if (!cr6.lt) goto loc_828C09FC;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828C09FC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828C0A08:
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
	// beq 0x828c0a34
	if (cr0.eq) goto loc_828C0A34;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f1,26152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 26152);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0af48
	sub_82A0AF48(ctx, base);
	// b 0x828c0b2c
	goto loc_828C0B2C;
loc_828C0A34:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// addi r4,r11,-6172
	ctx.r4.s64 = r11.s64 + -6172;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,404(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 404);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828c0a5c
	if (cr6.eq) goto loc_828C0A5C;
	// li r31,0
	r31.s64 = 0;
	// b 0x828c0a90
	goto loc_828C0A90;
loc_828C0A5C:
	// lwz r11,408(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 408);
	// lwz r5,388(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 388);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c0a70
	if (!cr6.lt) goto loc_828C0A70;
	// addi r5,r1,388
	ctx.r5.s64 = ctx.r1.s64 + 388;
loc_828C0A70:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c0a84
	if (!cr6.lt) goto loc_828C0A84;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828C0A84:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828C0A90:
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
	// beq 0x828c0ab0
	if (cr0.eq) goto loc_828C0AB0;
	// li r3,1028
	ctx.r3.s64 = 1028;
	// b 0x828c0b28
	goto loc_828C0B28;
loc_828C0AB0:
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// addi r4,r11,25200
	ctx.r4.s64 = r11.s64 + 25200;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,468(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 468);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828c0ad8
	if (cr6.eq) goto loc_828C0AD8;
	// li r31,0
	r31.s64 = 0;
	// b 0x828c0b0c
	goto loc_828C0B0C;
loc_828C0AD8:
	// lwz r11,472(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 472);
	// lwz r5,452(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 452);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c0aec
	if (!cr6.lt) goto loc_828C0AEC;
	// addi r5,r1,452
	ctx.r5.s64 = ctx.r1.s64 + 452;
loc_828C0AEC:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c0b00
	if (!cr6.lt) goto loc_828C0B00;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828C0B00:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828C0B0C:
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
	// beq 0x828c0b30
	if (cr0.eq) goto loc_828C0B30;
	// li r3,7
	ctx.r3.s64 = 7;
loc_828C0B28:
	// bl 0x824b1188
	sub_824B1188(ctx, base);
loc_828C0B2C:
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_828C0B30:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// addi r4,r11,-6188
	ctx.r4.s64 = r11.s64 + -6188;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,532(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 532);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828c0b58
	if (cr6.eq) goto loc_828C0B58;
	// li r31,0
	r31.s64 = 0;
	// b 0x828c0b8c
	goto loc_828C0B8C;
loc_828C0B58:
	// lwz r11,536(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 536);
	// lwz r5,516(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 516);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c0b6c
	if (!cr6.lt) goto loc_828C0B6C;
	// addi r5,r1,516
	ctx.r5.s64 = ctx.r1.s64 + 516;
loc_828C0B6C:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828c0b80
	if (!cr6.lt) goto loc_828C0B80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828C0B80:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828C0B8C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828c0c18
	if (cr0.eq) goto loc_828C0C18;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// li r4,700
	ctx.r4.s64 = 700;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x824a75a8
	sub_824A75A8(ctx, base);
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
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,700
	ctx.r3.s64 = 700;
	// lfs f0,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// stfs f0,244(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 244, temp.u32);
	// stfs f0,240(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// ld r5,240(r1)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r1.u32 + 240);
	// stfs f0,248(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 248, temp.u32);
	// lwz r11,248(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 248);
	// rldicr r6,r11,32,63
	ctx.r6.u64 = __builtin_rotateleft64(r11.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// lfs f1,22524(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 22524);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824affe0
	sub_824AFFE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// bl 0x824aea48
	sub_824AEA48(ctx, base);
	// b 0x828c0c34
	goto loc_828C0C34;
loc_828C0C18:
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
loc_828C0C34:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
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
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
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
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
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
	// addi r1,r1,944
	ctx.r1.s64 = ctx.r1.s64 + 944;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82991EF0) {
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
	// addi r4,r11,13836
	ctx.r4.s64 = r11.s64 + 13836;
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
	// bne cr6,0x82991fe0
	if (!cr6.eq) goto loc_82991FE0;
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
	// beq cr6,0x82991fa4
	if (cr6.eq) goto loc_82991FA4;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(r30.s32, 4, xer);
	// beq cr6,0x82991fd8
	if (cr6.eq) goto loc_82991FD8;
	// b 0x82991fe0
	goto loc_82991FE0;
loc_82991FA4:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,29016
	ctx.r4.s64 = r11.s64 + 29016;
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
loc_82991FD8:
	// li r3,244
	ctx.r3.s64 = 244;
	// bl 0x830b49f0
	sub_830B49F0(ctx, base);
loc_82991FE0:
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

DEFINE_REX_FUNC(sub_8299F8D8) {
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
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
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
	// addi r4,r11,-5404
	ctx.r4.s64 = r11.s64 + -5404;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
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
	// bne cr6,0x8299fb14
	if (!cr6.eq) goto loc_8299FB14;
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
	// blt cr6,0x8299fab8
	if (cr6.lt) goto loc_8299FAB8;
	// beq cr6,0x8299fb04
	if (cr6.eq) goto loc_8299FB04;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(r30.u32, 3, xer);
	// beq cr6,0x8299fa78
	if (cr6.eq) goto loc_8299FA78;
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(r30.u32, 4, xer);
	// beq cr6,0x8299fa40
	if (cr6.eq) goto loc_8299FA40;
	// cmplwi cr6,r30,5
	cr6.compare<uint32_t>(r30.u32, 5, xer);
	// beq cr6,0x8299fa14
	if (cr6.eq) goto loc_8299FA14;
	// cmplwi cr6,r30,6
	cr6.compare<uint32_t>(r30.u32, 6, xer);
	// bne cr6,0x8299fd4c
	if (!cr6.eq) goto loc_8299FD4C;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// ori r3,r3,34505
	ctx.r3.u64 = ctx.r3.u64 | 34505;
	// bl 0x82a0c368
	sub_82A0C368(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r31,r11,-11616
	r31.s64 = r11.s64 + -11616;
	// bne 0x8299f9f0
	if (!cr0.eq) goto loc_8299F9F0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8299F9F0:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// b 0x8299fd4c
	goto loc_8299FD4C;
loc_8299FA14:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// addi r4,r11,11144
	ctx.r4.s64 = r11.s64 + 11144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,224
	ctx.r6.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// b 0x8299fa68
	goto loc_8299FA68;
loc_8299FA40:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,11144
	ctx.r4.s64 = r11.s64 + 11144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
loc_8299FA68:
	// li r4,3
	ctx.r4.s64 = 3;
	// li r5,-1
	ctx.r5.s64 = -1;
	// bl 0x82a2db80
	sub_82A2DB80(ctx, base);
	// b 0x8299fd4c
	goto loc_8299FD4C;
loc_8299FA78:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r4,r11,11144
	ctx.r4.s64 = r11.s64 + 11144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,192
	ctx.r6.s64 = ctx.r1.s64 + 192;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82a2db80
	sub_82A2DB80(ctx, base);
	// li r3,325
	ctx.r3.s64 = 325;
	// bl 0x830b49f0
	sub_830B49F0(ctx, base);
	// b 0x8299fd4c
	goto loc_8299FD4C;
loc_8299FAB8:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// addi r31,r11,-11616
	r31.s64 = r11.s64 + -11616;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8299fb04
	if (cr0.eq) goto loc_8299FB04;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8299FB04:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b3020
	sub_824B3020(ctx, base);
	// b 0x8299fd4c
	goto loc_8299FD4C;
loc_8299FB14:
	// cmpwi cr6,r30,256
	cr6.compare<int32_t>(r30.s32, 256, xer);
	// beq cr6,0x8299fca8
	if (cr6.eq) goto loc_8299FCA8;
	// cmpwi cr6,r30,257
	cr6.compare<int32_t>(r30.s32, 257, xer);
	// beq cr6,0x8299fbfc
	if (cr6.eq) goto loc_8299FBFC;
	// cmpwi cr6,r30,258
	cr6.compare<int32_t>(r30.s32, 258, xer);
	// beq cr6,0x8299fb5c
	if (cr6.eq) goto loc_8299FB5C;
	// cmpwi cr6,r30,259
	cr6.compare<int32_t>(r30.s32, 259, xer);
	// bne cr6,0x8299fd4c
	if (!cr6.eq) goto loc_8299FD4C;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// addi r4,r11,30400
	ctx.r4.s64 = r11.s64 + 30400;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a9e58
	sub_824A9E58(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// blt cr6,0x8299fd4c
	if (cr6.lt) goto loc_8299FD4C;
	// b 0x8299fd48
	goto loc_8299FD48;
loc_8299FB5C:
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
	// ori r3,r3,34505
	ctx.r3.u64 = ctx.r3.u64 | 34505;
	// li r29,0
	r29.s64 = 0;
	// bl 0x82a3bba8
	sub_82A3BBA8(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r31,0
	r31.s64 = 0;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// ble cr6,0x8299fbf0
	if (!cr6.gt) goto loc_8299FBF0;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_8299FBA4:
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
	// ori r3,r3,34505
	ctx.r3.u64 = ctx.r3.u64 | 34505;
	// bl 0x82a3bba8
	sub_82A3BBA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8299fbd0
	if (cr0.eq) goto loc_8299FBD0;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
loc_8299FBD0:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x8299fba4
	if (cr6.lt) goto loc_8299FBA4;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// ble cr6,0x8299fbf0
	if (!cr6.gt) goto loc_8299FBF0;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x8299fbf0
	if (!cr6.eq) goto loc_8299FBF0;
	// li r26,1
	r26.s64 = 1;
loc_8299FBF0:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// b 0x8299fd4c
	goto loc_8299FD4C;
loc_8299FBFC:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// addi r29,r11,-11616
	r29.s64 = r11.s64 + -11616;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x8299fd48
	if (!cr6.eq) goto loc_8299FD48;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// bne cr6,0x8299fd48
	if (!cr6.eq) goto loc_8299FD48;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bne cr6,0x8299fd48
	if (!cr6.eq) goto loc_8299FD48;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8299fd48
	if (!cr6.eq) goto loc_8299FD48;
	// li r26,0
	r26.s64 = 0;
	// b 0x8299fd4c
	goto loc_8299FD4C;
loc_8299FCA8:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r31,r11,-11616
	r31.s64 = r11.s64 + -11616;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,-27728
	ctx.r4.s64 = r11.s64 + -27728;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,295
	ctx.r4.s64 = 295;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,258
	ctx.r4.s64 = 258;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x8299fd4c
	if (cr6.eq) goto loc_8299FD4C;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bne cr6,0x8299fd28
	if (!cr6.eq) goto loc_8299FD28;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8299fd4c
	if (cr6.eq) goto loc_8299FD4C;
loc_8299FD28:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8299FD48:
	// li r26,1
	r26.s64 = 1;
loc_8299FD4C:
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
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r1,r1,544
	ctx.r1.s64 = ctx.r1.s64 + 544;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_829E7468) {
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
	// stwu r1,-544(r1)
	ea = -544 + ctx.r1.u32;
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
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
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
	// bne cr6,0x829e74ec
	if (!cr6.eq) goto loc_829E74EC;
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
	// b 0x829e76c0
	goto loc_829E76C0;
loc_829E74EC:
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(r30.s32, 2, xer);
	// beq cr6,0x829e7558
	if (cr6.eq) goto loc_829E7558;
	// cmpwi cr6,r30,256
	cr6.compare<int32_t>(r30.s32, 256, xer);
	// bne cr6,0x829e76c0
	if (!cr6.eq) goto loc_829E76C0;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,-15176
	ctx.r4.s64 = r11.s64 + -15176;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-22176
	ctx.r4.s64 = r11.s64 + -22176;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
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
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bne cr6,0x829e76c0
	if (!cr6.eq) goto loc_829E76C0;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829e76c0
	if (!cr6.eq) goto loc_829E76C0;
	// li r29,1
	r29.s64 = 1;
	// b 0x829e76c0
	goto loc_829E76C0;
loc_829E7558:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r4,r11,-14032
	ctx.r4.s64 = r11.s64 + -14032;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-14104
	ctx.r4.s64 = r11.s64 + -14104;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r4,r11,-19800
	ctx.r4.s64 = r11.s64 + -19800;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,-19928
	ctx.r4.s64 = r11.s64 + -19928;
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
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r4,r11,-20048
	ctx.r4.s64 = r11.s64 + -20048;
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
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// addi r4,r11,-20176
	ctx.r4.s64 = r11.s64 + -20176;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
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
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// addi r4,r11,-20464
	ctx.r4.s64 = r11.s64 + -20464;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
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
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// addi r4,r11,-14176
	ctx.r4.s64 = r11.s64 + -14176;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// and r11,r3,r23
	r11.u64 = ctx.r3.u64 & r23.u64;
	// and r11,r11,r24
	r11.u64 = r11.u64 & r24.u64;
	// and r11,r11,r25
	r11.u64 = r11.u64 & r25.u64;
	// and r11,r11,r26
	r11.u64 = r11.u64 & r26.u64;
	// and r11,r11,r27
	r11.u64 = r11.u64 & r27.u64;
	// and r11,r11,r28
	r11.u64 = r11.u64 & r28.u64;
	// and r11,r11,r30
	r11.u64 = r11.u64 & r30.u64;
	// clrlwi r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x829e76c0
	if (!cr6.eq) goto loc_829E76C0;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r4,r11,-15176
	ctx.r4.s64 = r11.s64 + -15176;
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
loc_829E76C0:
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
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,544
	ctx.r1.s64 = ctx.r1.s64 + 544;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_82A0ACC8) {
	REX_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2017
	ctx.r4.s64 = 2017;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a70a8
	sub_824A70A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x824a1648
	sub_824A1648(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f31.f64);
	// ble cr6,0x82a0ad1c
	if (!cr6.gt) goto loc_82A0AD1C;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r4,2017
	ctx.r4.s64 = 2017;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a71e8
	sub_824A71E8(ctx, base);
loc_82A0AD1C:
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

DEFINE_REX_FUNC(sub_82A0BC10) {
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
	// lis r3,0
	ctx.r3.s64 = 0;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// ori r3,r3,50101
	ctx.r3.u64 = ctx.r3.u64 | 50101;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x824a3be0
	sub_824A3BE0(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a3e18
	sub_824A3E18(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824a3e18
	sub_824A3E18(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x824a3e18
	sub_824A3E18(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82A0C6F0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f31{};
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
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// li r3,2
	ctx.r3.s64 = 2;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// bl 0x824a3be0
	sub_824A3BE0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x824a3e98
	sub_824A3E98(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a3e18
	sub_824A3E18(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x824a3d80
	sub_824A3D80(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824a3e18
	sub_824A3E18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3930
	sub_824A3930(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82A0F5A0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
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
	// lfs f0,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bgt cr6,0x82a0f5e0
	if (cr6.gt) goto loc_82A0F5E0;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f1,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	ctx.f1.f64 = double(temp.f32);
loc_82A0F5E0:
	// fcmpu cr6,f31,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, f0.f64);
	// bge cr6,0x82a0f5ec
	if (!cr6.lt) goto loc_82A0F5EC;
	// fmr f31,f0
	f31.f64 = f0.f64;
loc_82A0F5EC:
	// fdivs f0,f31,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f31.f64 / ctx.f1.f64));
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lfd f13,-32536(r11)
	ctx.f13.u64 = REX_LOAD_U64(r11.u32 + -32536);
	// lfd f12,-2504(r10)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r10.u32 + -2504);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x82a0f62c
	if (cr6.gt) goto loc_82A0F62C;
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// ble cr6,0x82a0f62c
	if (!cr6.gt) goto loc_82A0F62C;
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x824a0ba8
	sub_824A0BA8(ctx, base);
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// cmpwi cr6,r11,50
	cr6.compare<int32_t>(r11.s32, 50, xer);
	// bgt cr6,0x82a0f64c
	if (cr6.gt) goto loc_82A0F64C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82a0f650
	goto loc_82A0F650;
loc_82A0F62C:
	// fcmpu cr6,f0,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f12.f64);
	// bgt cr6,0x82a0f64c
	if (cr6.gt) goto loc_82A0F64C;
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x824a0ba8
	sub_824A0BA8(ctx, base);
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmpwi cr6,r11,90
	cr6.compare<int32_t>(r11.s32, 90, xer);
	// ble cr6,0x82a0f650
	if (!cr6.gt) goto loc_82A0F650;
loc_82A0F64C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A0F650:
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

DEFINE_REX_FUNC(sub_82A17B88) {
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
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-10984
	ctx.r4.s64 = r11.s64 + -10984;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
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

DEFINE_REX_FUNC(sub_82A1C6E8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// bl 0x82a90f1c
	// stfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -48, f30.u64);
	// stfd f31,-40(r1)
	REX_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x82a0c318
	sub_82A0C318(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x824a9160
	sub_824A9160(ctx, base);
	// lis r4,4768
	ctx.r4.s64 = 312475648;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ori r4,r4,9076
	ctx.r4.u64 = ctx.r4.u64 | 9076;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x824b7810
	sub_824B7810(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82a1c740
	if (!cr6.eq) goto loc_82A1C740;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfs f0,-26688(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -26688);
	f0.f64 = double(temp.f32);
	// fadds f31,f31,f0
	f31.f64 = double(float(f31.f64 + f0.f64));
loc_82A1C740:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a16e88
	sub_82A16E88(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x82a1c76c
	if (cr6.eq) goto loc_82A1C76C;
	// fsubs f13,f1,f31
	ctx.f13.f64 = double(float(ctx.f1.f64 - f31.f64));
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfd f0,1968(r11)
	f0.u64 = REX_LOAD_U64(r11.u32 + 1968);
	// fmadd f0,f13,f0,f31
	f0.f64 = std::fma(ctx.f13.f64, f0.f64, f31.f64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(f0.f64));
	// b 0x82a1c78c
	goto loc_82A1C78C;
loc_82A1C76C:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x82a1c77c
	if (cr6.eq) goto loc_82A1C77C;
	// fsubs f0,f30,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f30.f64 - f31.f64));
	// b 0x82a1c788
	goto loc_82A1C788;
loc_82A1C77C:
	// bl 0x824a0c18
	sub_824A0C18(ctx, base);
	// fsubs f0,f30,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f30.f64 - f31.f64));
	// fmuls f0,f1,f0
	f0.f64 = double(float(ctx.f1.f64 * f0.f64));
loc_82A1C788:
	// fadds f1,f0,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(f0.f64 + f31.f64));
loc_82A1C78C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82A28A18) {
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
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x824b3ae0
	sub_824B3AE0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82a0f438
	sub_82A0F438(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,24
	ctx.r7.s64 = 24;
	// li r6,32
	ctx.r6.s64 = 32;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824abe60
	sub_824ABE60(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// ble 0x82a28ac4
	if (!cr0.gt) goto loc_82A28AC4;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_82A28A7C:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824ade48
	sub_824ADE48(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a28ab8
	if (cr0.eq) goto loc_82A28AB8;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a0f438
	sub_82A0F438(ctx, base);
loc_82A28AB8:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(r31.s32, r29.s32, xer);
	// blt cr6,0x82a28a7c
	if (cr6.lt) goto loc_82A28A7C;
loc_82A28AC4:
	// li r4,-1
	ctx.r4.s64 = -1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824b3310
	sub_824B3310(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// ble 0x82a28b10
	if (!cr0.gt) goto loc_82A28B10;
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
loc_82A28AEC:
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a0f438
	sub_82A0F438(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x82a28aec
	if (cr6.lt) goto loc_82A28AEC;
loc_82A28B10:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,3832
	ctx.r4.s64 = r11.s64 + 3832;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82A3EA58) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32232
	r11.s64 = -2112356352;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,26192
	ctx.r4.s64 = r11.s64 + 26192;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r28,r11,21744
	r28.s64 = r11.s64 + 21744;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,144
	ctx.r8.s64 = ctx.r1.s64 + 144;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8249f258
	sub_8249F258(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82A451A8) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -72, f31.u64);
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r30,r11,21744
	r30.s64 = r11.s64 + 21744;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-220
	ctx.r4.s64 = r11.s64 + -220;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,180
	ctx.r3.s64 = 180;
	// bl 0x8249f860
	sub_8249F860(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a45530
	if (!cr0.eq) goto loc_82A45530;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a3f308
	sub_82A3F308(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a45530
	if (cr0.eq) goto loc_82A45530;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a34d20
	sub_82A34D20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a45530
	if (cr0.eq) goto loc_82A45530;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a3f308
	sub_82A3F308(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a45530
	if (cr0.eq) goto loc_82A45530;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-240
	ctx.r4.s64 = r11.s64 + -240;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r3,180
	ctx.r3.s64 = 180;
	// bl 0x8249f860
	sub_8249F860(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,25252
	ctx.r4.s64 = r11.s64 + 25252;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r3,180
	ctx.r3.s64 = 180;
	// bl 0x8249f860
	sub_8249F860(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,9480
	ctx.r4.s64 = r11.s64 + 9480;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r3,180
	ctx.r3.s64 = 180;
	// bl 0x8249f9a0
	sub_8249F9A0(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// lfs f0,32532(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 32532);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bgt cr6,0x82a45308
	if (cr6.gt) goto loc_82A45308;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lfs f31,30788(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 30788);
	f31.f64 = double(temp.f32);
loc_82A45308:
	// cmpwi cr6,r26,2
	cr6.compare<int32_t>(r26.s32, 2, xer);
	// bne cr6,0x82a4531c
	if (!cr6.eq) goto loc_82A4531C;
	// bl 0x82414fb0
	sub_82414FB0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a45520
	if (cr0.eq) goto loc_82A45520;
loc_82A4531C:
	// cmpwi cr6,r31,10000
	cr6.compare<int32_t>(r31.s32, 10000, xer);
	// blt cr6,0x82a4533c
	if (cr6.lt) goto loc_82A4533C;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// b 0x82a45420
	goto loc_82A45420;
loc_82A4533C:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x82a453d4
	if (!cr6.eq) goto loc_82A453D4;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-264
	ctx.r4.s64 = r11.s64 + -264;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-31988
	ctx.r4.s64 = r11.s64 + -31988;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,180
	ctx.r4.s64 = 180;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x8249f5a0
	sub_8249F5A0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// b 0x82a45414
	goto loc_82A45414;
loc_82A453D4:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x824a38c8
	sub_824A38C8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
loc_82A45414:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82A45420:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a4f28
	sub_824A4F28(ctx, base);
	// cmpwi cr6,r3,32
	cr6.compare<int32_t>(ctx.r3.s32, 32, xer);
	// bne cr6,0x82a45450
	if (!cr6.eq) goto loc_82A45450;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b49f0
	sub_824B49F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a45450
	if (cr0.eq) goto loc_82A45450;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b38b0
	sub_824B38B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a45520
	if (cr0.eq) goto loc_82A45520;
loc_82A45450:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// bne cr6,0x82a4548c
	if (!cr6.eq) goto loc_82A4548C;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,3156
	ctx.r4.s64 = r11.s64 + 3156;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r3,180
	ctx.r3.s64 = 180;
	// bl 0x8249f860
	sub_8249F860(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
loc_82A4548C:
	// cmpwi cr6,r26,3
	cr6.compare<int32_t>(r26.s32, 3, xer);
	// bne cr6,0x82a454b4
	if (!cr6.eq) goto loc_82A454B4;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
loc_82A4549C:
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824aa7b0
	sub_824AA7B0(ctx, base);
	// b 0x82a45520
	goto loc_82A45520;
loc_82A454B4:
	// cmpwi cr6,r26,4
	cr6.compare<int32_t>(r26.s32, 4, xer);
	// bne cr6,0x82a454e0
	if (!cr6.eq) goto loc_82A454E0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b38b0
	sub_824B38B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bne 0x82a4549c
	if (!cr0.eq) goto loc_82A4549C;
loc_82A454D4:
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x82a4550c
	goto loc_82A4550C;
loc_82A454E0:
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(r31.s32, 4, xer);
	// beq cr6,0x82a454fc
	if (cr6.eq) goto loc_82A454FC;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, xer);
	// beq cr6,0x82a454fc
	if (cr6.eq) goto loc_82A454FC;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x82a454d4
	goto loc_82A454D4;
loc_82A454FC:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
loc_82A4550C:
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824aa8f8
	sub_824AA8F8(ctx, base);
loc_82A45520:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82A45530:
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
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82A7B0A0) {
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
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// bl 0x828d6780
	sub_828D6780(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x828d6780
	sub_828D6780(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// bgt cr6,0x82a7b0f4
	if (cr6.gt) goto loc_82A7B0F4;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// bge cr6,0x82a7b0f8
	if (!cr6.lt) goto loc_82A7B0F8;
loc_82A7B0F4:
	// fmr f31,f0
	ctx.fpscr.disableFlushMode();
	f31.f64 = f0.f64;
loc_82A7B0F8:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82a76498
	sub_82A76498(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r3,r1,148
	ctx.r3.s64 = ctx.r1.s64 + 148;
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
	// bl 0x8236c750
	sub_8236C750(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x828d66a8
	sub_828D66A8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82a76498
	sub_82A76498(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r3,r1,180
	ctx.r3.s64 = ctx.r1.s64 + 180;
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
	// bl 0x8236c750
	sub_8236C750(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x828d66a8
	sub_828D66A8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// lis r27,-32247
	r27.s64 = -2113339392;
	// li r31,0
	r31.s64 = 0;
	// ble 0x82a7b21c
	if (!cr0.gt) goto loc_82A7B21C;
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// lfs f30,30744(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 30744);
	f30.f64 = double(temp.f32);
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
loc_82A7B164:
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x828d6660
	sub_828D6660(ctx, base);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// ble cr6,0x82a7b210
	if (!cr6.gt) goto loc_82A7B210;
	// addi r11,r1,176
	r11.s64 = ctx.r1.s64 + 176;
	// stw r31,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r31.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// bl 0x828d6660
	sub_828D6660(ctx, base);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// ble cr6,0x82a7b210
	if (!cr6.gt) goto loc_82A7B210;
	// addi r11,r1,176
	r11.s64 = ctx.r1.s64 + 176;
	// stw r31,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r31.u32);
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// stw r31,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r31.u32);
	// stw r11,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r11.u32);
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// stw r10,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// stw r11,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r11.u32);
	// stw r31,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r31.u32);
	// bl 0x828d6660
	sub_828D6660(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x828d6660
	sub_828D6660(ctx, base);
	// lfs f30,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f30.f64 = double(temp.f32);
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// lfs f29,0(r26)
	temp.u32 = REX_LOAD_U32(r26.u32 + 0);
	f29.f64 = double(temp.f32);
	// bl 0x828d6660
	sub_828D6660(ctx, base);
	// fsubs f0,f29,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f29.f64 - f30.f64));
	// lfs f13,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// stw r31,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r11.u32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// fmadds f0,f0,f31,f13
	f0.f64 = double(float(std::fma(f0.f64, f31.f64, ctx.f13.f64)));
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// bl 0x828d67d8
	sub_828D67D8(ctx, base);
	// lfs f30,30744(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 30744);
	f30.f64 = double(temp.f32);
loc_82A7B210:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x82a7b164
	if (cr6.lt) goto loc_82A7B164;
loc_82A7B21C:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82a5a2c8
	sub_82A5A2C8(ctx, base);
	// bl 0x82a11a20
	sub_82A11A20(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82a775a0
	sub_82A775A0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r3,r1,148
	ctx.r3.s64 = ctx.r1.s64 + 148;
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
	// bl 0x8236c750
	sub_8236C750(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x828d66a8
	sub_828D66A8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82a775a0
	sub_82A775A0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r3,r1,180
	ctx.r3.s64 = ctx.r1.s64 + 180;
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
	// bl 0x8236c750
	sub_8236C750(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x828d66a8
	sub_828D66A8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// ble 0x82a7b34c
	if (!cr0.gt) goto loc_82A7B34C;
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// lfs f30,30744(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 30744);
	f30.f64 = double(temp.f32);
	// stw r11,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r11.u32);
loc_82A7B294:
	// stw r31,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r31.u32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x828d6660
	sub_828D6660(ctx, base);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// ble cr6,0x82a7b340
	if (!cr6.gt) goto loc_82A7B340;
	// addi r11,r1,176
	r11.s64 = ctx.r1.s64 + 176;
	// stw r31,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r31.u32);
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// stw r11,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r11.u32);
	// bl 0x828d6660
	sub_828D6660(ctx, base);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// ble cr6,0x82a7b340
	if (!cr6.gt) goto loc_82A7B340;
	// addi r11,r1,176
	r11.s64 = ctx.r1.s64 + 176;
	// stw r31,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r31.u32);
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// stw r31,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r31.u32);
	// stw r11,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r11.u32);
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stw r10,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// stw r31,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r31.u32);
	// bl 0x828d6660
	sub_828D6660(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x828d6660
	sub_828D6660(ctx, base);
	// lfs f30,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f30.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f29,0(r26)
	temp.u32 = REX_LOAD_U32(r26.u32 + 0);
	f29.f64 = double(temp.f32);
	// bl 0x828d6660
	sub_828D6660(ctx, base);
	// fsubs f0,f29,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f29.f64 - f30.f64));
	// lfs f13,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// fmadds f0,f0,f31,f13
	f0.f64 = double(float(std::fma(f0.f64, f31.f64, ctx.f13.f64)));
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// bl 0x828d67d8
	sub_828D67D8(ctx, base);
	// lfs f30,30744(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 30744);
	f30.f64 = double(temp.f32);
loc_82A7B340:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x82a7b294
	if (cr6.lt) goto loc_82A7B294;
loc_82A7B34C:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82a5a2c8
	sub_82A5A2C8(ctx, base);
	// bl 0x82a10e10
	sub_82A10E10(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82a7a3c0
	sub_82A7A3C0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r3,r1,148
	ctx.r3.s64 = ctx.r1.s64 + 148;
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
	// bl 0x8236c750
	sub_8236C750(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x828d66a8
	sub_828D66A8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82a7a3c0
	sub_82A7A3C0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r3,r1,180
	ctx.r3.s64 = ctx.r1.s64 + 180;
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
	// bl 0x8236c750
	sub_8236C750(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x828d66a8
	sub_828D66A8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// ble 0x82a7b47c
	if (!cr0.gt) goto loc_82A7B47C;
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// lfs f30,30744(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 30744);
	f30.f64 = double(temp.f32);
	// stw r11,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r11.u32);
loc_82A7B3C4:
	// stw r31,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r31.u32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x828d6660
	sub_828D6660(ctx, base);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// ble cr6,0x82a7b470
	if (!cr6.gt) goto loc_82A7B470;
	// addi r11,r1,176
	r11.s64 = ctx.r1.s64 + 176;
	// stw r31,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r31.u32);
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// stw r11,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r11.u32);
	// bl 0x828d6660
	sub_828D6660(ctx, base);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// ble cr6,0x82a7b470
	if (!cr6.gt) goto loc_82A7B470;
	// addi r11,r1,176
	r11.s64 = ctx.r1.s64 + 176;
	// stw r31,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r31.u32);
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// stw r31,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r31.u32);
	// stw r11,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r11.u32);
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stw r10,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// stw r31,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r31.u32);
	// bl 0x828d6660
	sub_828D6660(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x828d6660
	sub_828D6660(ctx, base);
	// lfs f30,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f30.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f29,0(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	f29.f64 = double(temp.f32);
	// bl 0x828d6660
	sub_828D6660(ctx, base);
	// fsubs f0,f29,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f29.f64 - f30.f64));
	// lfs f13,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// fmadds f0,f0,f31,f13
	f0.f64 = double(float(std::fma(f0.f64, f31.f64, ctx.f13.f64)));
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// bl 0x828d67d8
	sub_828D67D8(ctx, base);
	// lfs f30,30744(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 30744);
	f30.f64 = double(temp.f32);
loc_82A7B470:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x82a7b3c4
	if (cr6.lt) goto loc_82A7B3C4;
loc_82A7B47C:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82a5a2c8
	sub_82A5A2C8(ctx, base);
	// bl 0x82a11770
	sub_82A11770(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x828d66a8
	sub_828D66A8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x828d66a8
	sub_828D66A8(ctx, base);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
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

DEFINE_REX_FUNC(sub_82AB6CF0) {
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r20,r4
	r20.u64 = ctx.r4.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// mr r21,r5
	r21.u64 = ctx.r5.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// bl 0x82ab19b0
	sub_82AB19B0(ctx, base);
	// lhz r11,0(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82ab6d50
	if (cr0.eq) goto loc_82AB6D50;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82ab09b8
	sub_82AB09B8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ab6f30
	if (cr0.eq) goto loc_82AB6F30;
	// ld r11,0(r20)
	r11.u64 = REX_LOAD_U64(r20.u32 + 0);
	// ld r10,0(r21)
	ctx.r10.u64 = REX_LOAD_U64(r21.u32 + 0);
	// cmpd cr6,r11,r10
	cr6.compare<int64_t>(r11.s64, ctx.r10.s64, xer);
	// blt cr6,0x82ab6f30
	if (cr6.lt) goto loc_82AB6F30;
loc_82AB6D48:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ab6f34
	goto loc_82AB6F34;
loc_82AB6D50:
	// lha r22,6(r29)
	r22.s64 = int16_t(REX_LOAD_U16(r29.u32 + 6));
	// cmpwi cr6,r22,5
	cr6.compare<int32_t>(r22.s32, 5, xer);
	// bgt cr6,0x82ab6f30
	if (cr6.gt) goto loc_82AB6F30;
	// cmpwi cr6,r22,0
	cr6.compare<int32_t>(r22.s32, 0, xer);
	// beq cr6,0x82ab6f30
	if (cr6.eq) goto loc_82AB6F30;
	// li r23,0
	r23.s64 = 0;
	// lhz r25,2(r29)
	r25.u64 = REX_LOAD_U16(r29.u32 + 2);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// lhz r31,4(r29)
	r31.u64 = REX_LOAD_U16(r29.u32 + 4);
	// li r24,1
	r24.s64 = 1;
	// mr r26,r23
	r26.u64 = r23.u64;
	// bne 0x82ab6db0
	if (!cr0.eq) goto loc_82AB6DB0;
	// lhz r11,114(r1)
	r11.u64 = REX_LOAD_U16(ctx.r1.u32 + 114);
	// extsh r10,r25
	ctx.r10.s64 = r25.s16;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, xer);
	// bge cr6,0x82ab6da0
	if (!cr6.lt) goto loc_82AB6DA0;
	// lhz r11,112(r1)
	r11.u64 = REX_LOAD_U16(ctx.r1.u32 + 112);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// extsh r28,r11
	r28.s64 = r11.s16;
	// b 0x82ab6db4
	goto loc_82AB6DB4;
loc_82AB6DA0:
	// lhz r28,112(r1)
	r28.u64 = REX_LOAD_U16(ctx.r1.u32 + 112);
	// bgt cr6,0x82ab6db4
	if (cr6.gt) goto loc_82AB6DB4;
	// mr r26,r24
	r26.u64 = r24.u64;
	// b 0x82ab6db4
	goto loc_82AB6DB4;
loc_82AB6DB0:
	// lhz r28,112(r1)
	r28.u64 = REX_LOAD_U16(ctx.r1.u32 + 112);
loc_82AB6DB4:
	// lhz r11,8(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lhz r10,10(r29)
	ctx.r10.u64 = REX_LOAD_U16(r29.u32 + 10);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lhz r9,12(r29)
	ctx.r9.u64 = REX_LOAD_U16(r29.u32 + 12);
	// lhz r8,14(r29)
	ctx.r8.u64 = REX_LOAD_U16(r29.u32 + 14);
	// sth r28,96(r1)
	REX_STORE_U16(ctx.r1.u32 + 96, r28.u16);
	// sth r25,98(r1)
	REX_STORE_U16(ctx.r1.u32 + 98, r25.u16);
	// sth r24,100(r1)
	REX_STORE_U16(ctx.r1.u32 + 100, r24.u16);
	// sth r11,102(r1)
	REX_STORE_U16(ctx.r1.u32 + 102, r11.u16);
	// sth r10,104(r1)
	REX_STORE_U16(ctx.r1.u32 + 104, ctx.r10.u16);
	// sth r9,106(r1)
	REX_STORE_U16(ctx.r1.u32 + 106, ctx.r9.u16);
	// sth r23,110(r1)
	REX_STORE_U16(ctx.r1.u32 + 110, r23.u16);
	// sth r8,108(r1)
	REX_STORE_U16(ctx.r1.u32 + 108, ctx.r8.u16);
	// bl 0x831f121c
	__imp__RtlTimeFieldsToTime(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ab6f30
	if (cr0.eq) goto loc_82AB6F30;
	// extsh r27,r31
	r27.s64 = r31.s16;
loc_82AB6DFC:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x831f11fc
	__imp__RtlTimeToTimeFields(ctx, base);
	// lha r11,142(r1)
	r11.s64 = int16_t(REX_LOAD_U16(ctx.r1.u32 + 142));
	// cmpw cr6,r11,r27
	cr6.compare<int32_t>(r11.s32, r27.s32, xer);
	// ble cr6,0x82ab6e2c
	if (!cr6.gt) goto loc_82AB6E2C;
	// lha r10,100(r1)
	ctx.r10.s64 = int16_t(REX_LOAD_U16(ctx.r1.u32 + 100));
	// subf r11,r11,r27
	r11.u64 = r27.u64 - r11.u64;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r11,r11,7
	r11.s64 = r11.s64 + 7;
loc_82AB6E24:
	// extsh r11,r11
	r11.s64 = r11.s16;
	// b 0x82ab6e44
	goto loc_82AB6E44;
loc_82AB6E2C:
	// bge cr6,0x82ab6e40
	if (!cr6.lt) goto loc_82AB6E40;
	// lhz r10,100(r1)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r1.u32 + 100);
	// subf r11,r11,r27
	r11.u64 = r27.u64 - r11.u64;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// b 0x82ab6e24
	goto loc_82AB6E24;
loc_82AB6E40:
	// lhz r11,100(r1)
	r11.u64 = REX_LOAD_U16(ctx.r1.u32 + 100);
loc_82AB6E44:
	// mr r30,r11
	r30.u64 = r11.u64;
	// mr r31,r24
	r31.u64 = r24.u64;
	// cmpwi cr6,r22,1
	cr6.compare<int32_t>(r22.s32, 1, xer);
	// ble cr6,0x82ab6e9c
	if (!cr6.gt) goto loc_82AB6E9C;
	// b 0x82ab6e5c
	goto loc_82AB6E5C;
loc_82AB6E58:
	// lhz r11,100(r1)
	r11.u64 = REX_LOAD_U16(ctx.r1.u32 + 100);
loc_82AB6E5C:
	// addi r11,r11,7
	r11.s64 = r11.s64 + 7;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// sth r11,100(r1)
	REX_STORE_U16(ctx.r1.u32 + 100, r11.u16);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x831f121c
	__imp__RtlTimeFieldsToTime(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ab6e9c
	if (cr0.eq) goto loc_82AB6E9C;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x831f11fc
	__imp__RtlTimeToTimeFields(ctx, base);
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// extsh r31,r11
	r31.s64 = r11.s16;
	// mr r11,r31
	r11.u64 = r31.u64;
	// cmpw cr6,r31,r22
	cr6.compare<int32_t>(r31.s32, r22.s32, xer);
	// lhz r30,132(r1)
	r30.u64 = REX_LOAD_U16(ctx.r1.u32 + 132);
	// blt cr6,0x82ab6e58
	if (cr6.lt) goto loc_82AB6E58;
loc_82AB6E9C:
	// sth r30,100(r1)
	REX_STORE_U16(ctx.r1.u32 + 100, r30.u16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x831f121c
	__imp__RtlTimeFieldsToTime(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ab6f30
	if (cr0.eq) goto loc_82AB6F30;
	// ld r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// clrlwi. r11,r26,24
	r11.u64 = r26.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ab6f3c
	if (cr0.eq) goto loc_82AB6F3C;
	// lhz r11,118(r1)
	r11.u64 = REX_LOAD_U16(ctx.r1.u32 + 118);
	// lha r10,100(r1)
	ctx.r10.s64 = int16_t(REX_LOAD_U16(ctx.r1.u32 + 100));
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, xer);
	// blt cr6,0x82ab6ee0
	if (cr6.lt) goto loc_82AB6EE0;
	// bne cr6,0x82ab6f3c
	if (!cr6.eq) goto loc_82AB6F3C;
	// ld r11,0(r21)
	r11.u64 = REX_LOAD_U64(r21.u32 + 0);
	// cmpd cr6,r9,r11
	cr6.compare<int64_t>(ctx.r9.s64, r11.s64, xer);
	// bge cr6,0x82ab6f3c
	if (!cr6.lt) goto loc_82AB6F3C;
loc_82AB6EE0:
	// addi r11,r28,1
	r11.s64 = r28.s64 + 1;
	// lhz r10,10(r29)
	ctx.r10.u64 = REX_LOAD_U16(r29.u32 + 10);
	// lhz r9,12(r29)
	ctx.r9.u64 = REX_LOAD_U16(r29.u32 + 12);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// extsh r28,r11
	r28.s64 = r11.s16;
	// lhz r11,8(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 8);
	// lhz r8,14(r29)
	ctx.r8.u64 = REX_LOAD_U16(r29.u32 + 14);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// sth r28,96(r1)
	REX_STORE_U16(ctx.r1.u32 + 96, r28.u16);
	// mr r26,r23
	r26.u64 = r23.u64;
	// sth r10,104(r1)
	REX_STORE_U16(ctx.r1.u32 + 104, ctx.r10.u16);
	// sth r25,98(r1)
	REX_STORE_U16(ctx.r1.u32 + 98, r25.u16);
	// sth r11,102(r1)
	REX_STORE_U16(ctx.r1.u32 + 102, r11.u16);
	// sth r9,106(r1)
	REX_STORE_U16(ctx.r1.u32 + 106, ctx.r9.u16);
	// sth r24,100(r1)
	REX_STORE_U16(ctx.r1.u32 + 100, r24.u16);
	// sth r8,108(r1)
	REX_STORE_U16(ctx.r1.u32 + 108, ctx.r8.u16);
	// sth r23,110(r1)
	REX_STORE_U16(ctx.r1.u32 + 110, r23.u16);
	// bl 0x831f121c
	__imp__RtlTimeFieldsToTime(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82ab6dfc
	if (!cr0.eq) goto loc_82AB6DFC;
loc_82AB6F30:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82AB6F34:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a90f48
	return;
loc_82AB6F3C:
	// std r9,0(r20)
	REX_STORE_U64(r20.u32 + 0, ctx.r9.u64);
	// b 0x82ab6d48
	goto loc_82AB6D48;
}

DEFINE_REX_FUNC(sub_82AD6C30) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82ad6c40
	if (!cr6.eq) goto loc_82AD6C40;
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_82AD6C40:
	// lwz r11,64(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 64);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82ad6c58
	if (!cr6.eq) goto loc_82AD6C58;
	// li r11,0
	r11.s64 = 0;
	// b 0x82ad6c60
	goto loc_82AD6C60;
loc_82AD6C58:
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// rlwinm r11,r11,0,22,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x380;
loc_82AD6C60:
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AD8FB0) {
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
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r11,-15664
	r11.s64 = r11.s64 + -15664;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// beq 0x82ad8fdc
	if (cr0.eq) goto loc_82AD8FDC;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82AD8FDC:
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

DEFINE_REX_FUNC(sub_82ADE4C0) {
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
	// lwz r27,320(r4)
	r27.u64 = REX_LOAD_U32(ctx.r4.u32 + 320);
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lwz r30,16(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// li r6,1669
	ctx.r6.s64 = 1669;
	// addi r5,r11,-14456
	ctx.r5.s64 = r11.s64 + -14456;
	// li r4,148
	ctx.r4.s64 = 148;
	// stw r10,12(r27)
	REX_STORE_U32(r27.u32 + 12, ctx.r10.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82acf520
	sub_82ACF520(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ade510
	if (cr0.eq) goto loc_82ADE510;
	// bl 0x82ad2fb0
	sub_82AD2FB0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x82ade514
	goto loc_82ADE514;
loc_82ADE510:
	// li r31,0
	r31.s64 = 0;
loc_82ADE514:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82ade524
	if (!cr6.eq) goto loc_82ADE524;
	// li r3,43
	ctx.r3.s64 = 43;
	// b 0x82ade59c
	goto loc_82ADE59C;
loc_82ADE524:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,20(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 20);
	// bl 0x82ad1a50
	sub_82AD1A50(ctx, base);
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r10.u32);
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82ade560
	if (!cr6.eq) goto loc_82ADE560;
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// stw r11,68(r31)
	REX_STORE_U32(r31.u32 + 68, r11.u32);
loc_82ADE560:
	// lwz r11,36(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 36);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r29,32(r31)
	REX_STORE_U32(r31.u32 + 32, r29.u32);
	// stw r10,24(r31)
	REX_STORE_U32(r31.u32 + 24, ctx.r10.u32);
	// stw r11,36(r31)
	REX_STORE_U32(r31.u32 + 36, r11.u32);
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// rlwinm. r11,r11,0,29,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ade594
	if (cr0.eq) goto loc_82ADE594;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ad3110
	sub_82AD3110(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ade59c
	if (!cr0.eq) goto loc_82ADE59C;
loc_82ADE594:
	// stw r31,16(r27)
	REX_STORE_U32(r27.u32 + 16, r31.u32);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82ADE59C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82AECB50) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x82aefec0
	sub_82AEFEC0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82aecb8c
	if (!cr6.eq) goto loc_82AECB8C;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82af1798
	sub_82AF1798(ctx, base);
loc_82AECB8C:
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

DEFINE_REX_FUNC(sub_82AEE658) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82b04e08
	sub_82B04E08(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82aee6a0
	if (cr6.eq) goto loc_82AEE6A0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82aee6ac
	if (cr6.eq) goto loc_82AEE6AC;
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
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
loc_82AEE6A0:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82b077c8
	sub_82B077C8(ctx, base);
loc_82AEE6AC:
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

DEFINE_REX_FUNC(sub_82AFBD78) {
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
	// lwz r11,392(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 392);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// ori r9,r11,64
	ctx.r9.u64 = r11.u64 | 64;
	// stw r9,392(r3)
	REX_STORE_U32(ctx.r3.u32 + 392, ctx.r9.u32);
	// lwz r8,32(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,388(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82afbdd0
	if (cr6.eq) goto loc_82AFBDD0;
	// lwz r11,392(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 392);
	// rlwinm r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82afbdd0
	if (cr6.eq) goto loc_82AFBDD0;
	// bl 0x82afa808
	sub_82AFA808(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,388(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 388);
	// bl 0x82afa850
	sub_82AFA850(ctx, base);
loc_82AFBDD0:
	// lwz r11,384(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 384);
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82afbe4c
	if (cr6.eq) goto loc_82AFBE4C;
	// lwz r3,332(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 332);
	// bl 0x82afa6e0
	sub_82AFA6E0(ctx, base);
	// lwz r10,384(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 384);
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
	// lwz r9,328(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 328);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82afbe04
	if (!cr6.eq) goto loc_82AFBE04;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r9,328(r10)
	REX_STORE_U32(ctx.r10.u32 + 328, ctx.r9.u32);
loc_82AFBE04:
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r7,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, ctx.r7.u32);
	// stw r11,4(r11)
	REX_STORE_U32(r11.u32 + 4, r11.u32);
	// stw r11,0(r11)
	REX_STORE_U32(r11.u32 + 0, r11.u32);
	// stw r29,8(r11)
	REX_STORE_U32(r11.u32 + 8, r29.u32);
	// lwz r6,384(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 384);
	// lwz r3,332(r6)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r6.u32 + 332);
	// bl 0x82afa720
	sub_82AFA720(ctx, base);
	// lwz r3,384(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 384);
	// lbz r5,340(r3)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r3.u32 + 340);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82afbe48
	if (cr6.eq) goto loc_82AFBE48;
	// bl 0x82afa990
	sub_82AFA990(ctx, base);
loc_82AFBE48:
	// stw r29,384(r31)
	REX_STORE_U32(r31.u32 + 384, r29.u32);
loc_82AFBE4C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,388(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 388);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82afbe78
	if (cr6.eq) goto loc_82AFBE78;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x82afa7c8
	sub_82AFA7C8(ctx, base);
loc_82AFBE78:
	// lwz r11,396(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82afbea8
	if (cr6.eq) goto loc_82AFBEA8;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r9,r10,38252
	ctx.r9.u64 = ctx.r10.u64 | 38252;
	// lwzx r11,r11,r9
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82afbea8
	if (cr6.eq) goto loc_82AFBEA8;
	// lwz r4,32(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// lwz r3,36(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 36);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82AFBEA8:
	// lwz r4,404(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 404);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82afbedc
	if (cr6.eq) goto loc_82AFBEDC;
	// lis r11,-31966
	r11.s64 = -2094923776;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r10,-12644
	ctx.r5.s64 = ctx.r10.s64 + -12644;
	// li r6,701
	ctx.r6.s64 = 701;
	// lwz r11,-7812(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + -7812);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
	// stw r29,404(r31)
	REX_STORE_U32(r31.u32 + 404, r29.u32);
	// stw r29,400(r31)
	REX_STORE_U32(r31.u32 + 400, r29.u32);
loc_82AFBEDC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82B11670) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B12A00) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r3,r3,-28
	ctx.r3.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x82b12a10
	if (!cr6.eq) goto loc_82B12A10;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82B12A10:
	// b 0x82b11c90
	sub_82B11C90(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82B14610) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r3,r3,-28
	ctx.r3.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x82b14620
	if (!cr6.eq) goto loc_82B14620;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82B14620:
	// b 0x82b14478
	sub_82B14478(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82B17378) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	r30.s64 = 0;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,252(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 252);
	// mr r28,r30
	r28.u64 = r30.u64;
	// bl 0x82afb9e8
	sub_82AFB9E8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82b174f4
	if (!cr6.eq) goto loc_82B174F4;
	// lwz r11,260(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 260);
	// stw r30,18588(r11)
	REX_STORE_U32(r11.u32 + 18588, r30.u32);
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 32);
	// stw r30,272(r10)
	REX_STORE_U32(ctx.r10.u32 + 272, r30.u32);
	// lwz r9,32(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lwz r8,268(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 268);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// ble cr6,0x82b174d4
	if (!cr6.gt) goto loc_82B174D4;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r29,r30
	r29.u64 = r30.u64;
	// lis r26,-31966
	r26.s64 = -2094923776;
	// addi r27,r11,-10720
	r27.s64 = r11.s64 + -10720;
loc_82B173D4:
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,252(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 252);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// bl 0x82afb3a8
	sub_82AFB3A8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82b174d4
	if (!cr6.eq) goto loc_82B174D4;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b3a240
	sub_82B3A240(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82b174fc
	if (!cr6.eq) goto loc_82B174FC;
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// add r9,r11,r30
	ctx.r9.u64 = r11.u64 + r30.u64;
	// lwz r8,268(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 268);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bge cr6,0x82b174fc
	if (!cr6.lt) goto loc_82B174FC;
	// lwz r11,260(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 260);
	// lwz r10,18588(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 18588);
	// cmplw cr6,r28,r10
	cr6.compare<uint32_t>(r28.u32, ctx.r10.u32, xer);
	// blt cr6,0x82b1748c
	if (cr6.lt) goto loc_82B1748C;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,385
	ctx.r7.s64 = 385;
	// lwz r10,18588(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 18588);
	// addi r10,r10,1000
	ctx.r10.s64 = ctx.r10.s64 + 1000;
	// stw r10,18588(r11)
	REX_STORE_U32(r11.u32 + 18588, ctx.r10.u32);
	// lwz r9,260(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 260);
	// lwz r11,-7812(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + -7812);
	// lwz r4,18592(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 18592);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r5,18588(r9)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r9.u32 + 18588);
	// rlwinm r5,r5,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82aef560
	sub_82AEF560(ctx, base);
	// lwz r4,260(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 260);
	// stw r3,18592(r4)
	REX_STORE_U32(ctx.r4.u32 + 18592, ctx.r3.u32);
	// lwz r3,260(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 260);
	// lwz r11,18592(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 18592);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b17520
	if (cr6.eq) goto loc_82B17520;
loc_82B1748C:
	// lwz r11,260(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 260);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// lwz r10,18592(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 18592);
	// stwx r30,r10,r29
	REX_STORE_U32(ctx.r10.u32 + r29.u32, r30.u32);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// lwz r10,276(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 276);
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lwz r9,272(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 272);
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r9,272(r11)
	REX_STORE_U32(r11.u32 + 272, ctx.r9.u32);
	// lwz r3,252(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 252);
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// add r11,r4,r30
	r11.u64 = ctx.r4.u64 + r30.u64;
	// addi r30,r11,4
	r30.s64 = r11.s64 + 4;
	// bl 0x82afb848
	sub_82AFB848(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82b1750c
	if (cr6.eq) goto loc_82B1750C;
loc_82B174D4:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,252(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 252);
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82afb848
	sub_82AFB848(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82b174f4
	if (!cr6.eq) goto loc_82B174F4;
	// lwz r11,260(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 260);
	// stw r28,18588(r11)
	REX_STORE_U32(r11.u32 + 18588, r28.u32);
loc_82B174F4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f60
	return;
loc_82B174FC:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,252(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 252);
	// li r4,-3
	ctx.r4.s64 = -3;
	// bl 0x82afb848
	sub_82AFB848(ctx, base);
loc_82B1750C:
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lwz r10,268(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 268);
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(r30.u32, ctx.r10.u32, xer);
	// blt cr6,0x82b173d4
	if (cr6.lt) goto loc_82B173D4;
	// b 0x82b174d4
	goto loc_82B174D4;
loc_82B17520:
	// li r3,43
	ctx.r3.s64 = 43;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82B37BD0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r9,r3,-28
	ctx.r9.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x82b37be4
	if (!cr6.eq) goto loc_82B37BE4;
	// li r9,0
	ctx.r9.s64 = 0;
loc_82B37BE4:
	// lwz r11,316(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 316);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b37bf8
	if (!cr6.eq) goto loc_82B37BF8;
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_82B37BF8:
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// blt cr6,0x82b37c08
	if (cr6.lt) goto loc_82B37C08;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
loc_82B37C08:
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,288(r9)
	REX_STORE_U32(ctx.r9.u32 + 288, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B40F80) {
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
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82b41344
	if (cr6.eq) goto loc_82B41344;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r22,r7,-1
	r22.s64 = ctx.r7.s64 + -1;
	// addi r26,r11,-7560
	r26.s64 = r11.s64 + -7560;
loc_82B40FA4:
	// lwz r11,0(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 0);
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// mr r28,r22
	r28.u64 = r22.u64;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// rlwimi r10,r11,16,16,31
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0xFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFFFF0000);
	// rlwimi r9,r11,16,0,15
	ctx.r9.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0xFFFF0000) | (ctx.r9.u64 & 0xFFFFFFFF0000FFFF);
	// rlwinm r7,r10,24,16,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0xFFFF;
	// rlwinm r11,r9,8,0,15
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFF0000;
	// addi r10,r23,4
	ctx.r10.s64 = r23.s64 + 4;
	// or r9,r7,r11
	ctx.r9.u64 = ctx.r7.u64 | r11.u64;
	// rlwinm r30,r9,16,24,31
	r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 16) & 0xFF;
	// extsh r29,r9
	r29.s64 = ctx.r9.s16;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// blt cr6,0x82b40fec
	if (cr6.lt) goto loc_82B40FEC;
	// cmpwi cr6,r30,89
	cr6.compare<int32_t>(r30.s32, 89, xer);
	// li r11,1
	r11.s64 = 1;
	// blt cr6,0x82b40ff0
	if (cr6.lt) goto loc_82B40FF0;
loc_82B40FEC:
	// li r11,0
	r11.s64 = 0;
loc_82B40FF0:
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82b41340
	if (cr6.eq) goto loc_82B41340;
	// rlwinm r24,r8,1,0,30
	r24.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// sth r29,0(r4)
	REX_STORE_U16(ctx.r4.u32 + 0, r29.u16);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// add r4,r24,r4
	ctx.r4.u64 = r24.u64 + ctx.r4.u64;
	// beq cr6,0x82b41330
	if (cr6.eq) goto loc_82B41330;
	// addi r25,r10,-1
	r25.s64 = ctx.r10.s64 + -1;
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
loc_82B41018:
	// addi r7,r26,64
	ctx.r7.s64 = r26.s64 + 64;
	// lbzu r11,1(r25)
	ea = 1 + r25.u32;
	r11.u64 = REX_LOAD_U8(ea);
	r25.u32 = ea;
	// clrlwi r31,r11,28
	r31.u64 = r11.u32 & 0xF;
	// mr r27,r11
	r27.u64 = r11.u64;
	// addi r9,r31,-1
	ctx.r9.s64 = r31.s64 + -1;
	// lhzx r11,r10,r7
	r11.u64 = REX_LOAD_U16(ctx.r10.u32 + ctx.r7.u32);
	// cmplwi cr6,r9,14
	cr6.compare<uint32_t>(ctx.r9.u32, 14, xer);
	// extsh r10,r11
	ctx.r10.s64 = r11.s16;
	// srawi r11,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	r11.s64 = ctx.r10.s32 >> 3;
	// bgt cr6,0x82b4114c
	if (cr6.gt) goto loc_82B4114C;
	// lis r12,-32076
	r12.s64 = -2102132736;
	// rlwinm r0,r9,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,4184
	r12.s64 = r12.s64 + 4184;
	// lwzx r0,r12,r0
	r0.u64 = REX_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r9.u32) {
	case 0:
		goto loc_82B41094;
	case 1:
		goto loc_82B410A0;
	case 2:
		goto loc_82B410AC;
	case 3:
		goto loc_82B410C8;
	case 4:
		goto loc_82B410C0;
	case 5:
		goto loc_82B410D0;
	case 6:
		goto loc_82B410E0;
	case 7:
		goto loc_82B41148;
	case 8:
		goto loc_82B410F8;
	case 9:
		goto loc_82B41104;
	case 10:
		goto loc_82B41110;
	case 11:
		goto loc_82B41144;
	case 12:
		goto loc_82B41124;
	case 13:
		goto loc_82B4112C;
	case 14:
		goto loc_82B41134;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82B41094:
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// b 0x82b4114c
	goto loc_82B4114C;
loc_82B410A0:
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// b 0x82b4114c
	goto loc_82B4114C;
loc_82B410AC:
	// srawi r9,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// b 0x82b4114c
	goto loc_82B4114C;
loc_82B410C0:
	// srawi r9,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
loc_82B410C8:
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// b 0x82b4114c
	goto loc_82B4114C;
loc_82B410D0:
	// srawi r9,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 1;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// b 0x82b4114c
	goto loc_82B4114C;
loc_82B410E0:
	// srawi r9,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
	// srawi r7,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r10.s32 >> 1;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// b 0x82b4114c
	goto loc_82B4114C;
loc_82B410F8:
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// b 0x82b41148
	goto loc_82B41148;
loc_82B41104:
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// b 0x82b41148
	goto loc_82B41148;
loc_82B41110:
	// srawi r9,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// b 0x82b41148
	goto loc_82B41148;
loc_82B41124:
	// srawi r9,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
	// b 0x82b41140
	goto loc_82B41140;
loc_82B4112C:
	// srawi r9,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 1;
	// b 0x82b41140
	goto loc_82B41140;
loc_82B41134:
	// srawi r9,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
	// srawi r7,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r10.s32 >> 1;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
loc_82B41140:
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
loc_82B41144:
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
loc_82B41148:
	// neg r11,r11
	r11.s64 = static_cast<int64_t>(-r11.u64);
loc_82B4114C:
	// add r29,r11,r29
	r29.u64 = r11.u64 + r29.u64;
	// extsh r10,r29
	ctx.r10.s64 = r29.s16;
	// cmpw cr6,r10,r29
	cr6.compare<int32_t>(ctx.r10.s32, r29.s32, xer);
	// beq cr6,0x82b4116c
	if (cr6.eq) goto loc_82B4116C;
	// cmpwi cr6,r29,-32768
	cr6.compare<int32_t>(r29.s32, -32768, xer);
	// li r29,-32768
	r29.s64 = -32768;
	// blt cr6,0x82b4116c
	if (cr6.lt) goto loc_82B4116C;
	// li r29,32767
	r29.s64 = 32767;
loc_82B4116C:
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r26
	r11.u64 = REX_LOAD_U32(r11.u32 + r26.u32);
	// add. r31,r11,r30
	r31.u64 = r11.u64 + r30.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bge 0x82b41184
	if (!cr0.lt) goto loc_82B41184;
	// li r31,0
	r31.s64 = 0;
	// b 0x82b41190
	goto loc_82B41190;
loc_82B41184:
	// cmpwi cr6,r31,89
	cr6.compare<int32_t>(r31.s32, 89, xer);
	// blt cr6,0x82b41190
	if (cr6.lt) goto loc_82B41190;
	// li r31,88
	r31.s64 = 88;
loc_82B41190:
	// sth r29,0(r4)
	REX_STORE_U16(ctx.r4.u32 + 0, r29.u16);
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// add r4,r24,r4
	ctx.r4.u64 = r24.u64 + ctx.r4.u64;
	// beq 0x82b41330
	if (cr0.eq) goto loc_82B41330;
	// addi r11,r26,64
	r11.s64 = r26.s64 + 64;
	// rlwinm r10,r31,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r30,r27,28,4,31
	r30.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 28) & 0xFFFFFFF;
	// addi r9,r30,-1
	ctx.r9.s64 = r30.s64 + -1;
	// lhzx r7,r10,r11
	ctx.r7.u64 = REX_LOAD_U16(ctx.r10.u32 + r11.u32);
	// cmplwi cr6,r9,14
	cr6.compare<uint32_t>(ctx.r9.u32, 14, xer);
	// extsh r10,r7
	ctx.r10.s64 = ctx.r7.s16;
	// srawi r11,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	r11.s64 = ctx.r10.s32 >> 3;
	// bgt cr6,0x82b412d0
	if (cr6.gt) goto loc_82B412D0;
	// lis r12,-32076
	r12.s64 = -2102132736;
	// rlwinm r0,r9,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,4572
	r12.s64 = r12.s64 + 4572;
	// lwzx r0,r12,r0
	r0.u64 = REX_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r9.u32) {
	case 0:
		goto loc_82B41218;
	case 1:
		goto loc_82B41224;
	case 2:
		goto loc_82B41230;
	case 3:
		goto loc_82B4124C;
	case 4:
		goto loc_82B41244;
	case 5:
		goto loc_82B41254;
	case 6:
		goto loc_82B41264;
	case 7:
		goto loc_82B412CC;
	case 8:
		goto loc_82B4127C;
	case 9:
		goto loc_82B41288;
	case 10:
		goto loc_82B41294;
	case 11:
		goto loc_82B412C8;
	case 12:
		goto loc_82B412A8;
	case 13:
		goto loc_82B412B0;
	case 14:
		goto loc_82B412B8;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82B41218:
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// b 0x82b412d0
	goto loc_82B412D0;
loc_82B41224:
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// b 0x82b412d0
	goto loc_82B412D0;
loc_82B41230:
	// srawi r9,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// b 0x82b412d0
	goto loc_82B412D0;
loc_82B41244:
	// srawi r9,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
loc_82B4124C:
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// b 0x82b412d0
	goto loc_82B412D0;
loc_82B41254:
	// srawi r9,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 1;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// b 0x82b412d0
	goto loc_82B412D0;
loc_82B41264:
	// srawi r9,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
	// srawi r7,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r10.s32 >> 1;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// b 0x82b412d0
	goto loc_82B412D0;
loc_82B4127C:
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// b 0x82b412cc
	goto loc_82B412CC;
loc_82B41288:
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// b 0x82b412cc
	goto loc_82B412CC;
loc_82B41294:
	// srawi r9,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// b 0x82b412cc
	goto loc_82B412CC;
loc_82B412A8:
	// srawi r9,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
	// b 0x82b412c4
	goto loc_82B412C4;
loc_82B412B0:
	// srawi r9,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 1;
	// b 0x82b412c4
	goto loc_82B412C4;
loc_82B412B8:
	// srawi r9,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
	// srawi r7,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r10.s32 >> 1;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
loc_82B412C4:
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
loc_82B412C8:
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
loc_82B412CC:
	// neg r11,r11
	r11.s64 = static_cast<int64_t>(-r11.u64);
loc_82B412D0:
	// add r10,r11,r29
	ctx.r10.u64 = r11.u64 + r29.u64;
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// beq cr6,0x82b412f0
	if (cr6.eq) goto loc_82B412F0;
	// cmpwi cr6,r10,-32768
	cr6.compare<int32_t>(ctx.r10.s32, -32768, xer);
	// li r10,-32768
	ctx.r10.s64 = -32768;
	// blt cr6,0x82b412f0
	if (cr6.lt) goto loc_82B412F0;
	// li r10,32767
	ctx.r10.s64 = 32767;
loc_82B412F0:
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r29,r10
	r29.u64 = ctx.r10.u64;
	// lwzx r11,r11,r26
	r11.u64 = REX_LOAD_U32(r11.u32 + r26.u32);
	// add. r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bge 0x82b4130c
	if (!cr0.lt) goto loc_82B4130C;
	// li r11,0
	r11.s64 = 0;
	// b 0x82b41318
	goto loc_82B41318;
loc_82B4130C:
	// cmpwi cr6,r11,89
	cr6.compare<int32_t>(r11.s32, 89, xer);
	// blt cr6,0x82b41318
	if (cr6.lt) goto loc_82B41318;
	// li r11,88
	r11.s64 = 88;
loc_82B41318:
	// sth r10,0(r4)
	REX_STORE_U16(ctx.r4.u32 + 0, ctx.r10.u16);
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// mr r30,r11
	r30.u64 = r11.u64;
	// add r4,r24,r4
	ctx.r4.u64 = r24.u64 + ctx.r4.u64;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// bne 0x82b41018
	if (!cr0.eq) goto loc_82B41018;
loc_82B41330:
	// add r23,r23,r6
	r23.u64 = r23.u64 + ctx.r6.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x82b40fa4
	if (!cr6.eq) goto loc_82B40FA4;
	// b 0x82a90f50
	return;
loc_82B41340:
	// li r3,19
	ctx.r3.s64 = 19;
loc_82B41344:
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_82B857C0) {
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
	// addi r31,r1,-128
	r31.s64 = ctx.r1.s64 + -128;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r3,16
	r11.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(r11.u32, 255, xer);
	// bgt cr6,0x82b85844
	if (cr6.gt) goto loc_82B85844;
	// neg r11,r4
	r11.s64 = static_cast<int64_t>(-ctx.r4.u64);
	// rlwinm r12,r11,0,0,27
	r12.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFF0;
	// bl 0x831dcca4
	sub_831DCCA4(ctx, base);
	// lwz r10,0(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 0);
	// lwz r9,0(r6)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// stwux r10,r1,r12
	ea = ctx.r1.u32 + r12.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r1.u32 = ea;
	// lwz r8,24(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// addi r29,r1,80
	r29.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82b85894
	if (cr6.eq) goto loc_82B85894;
	// addi r10,r28,-2
	ctx.r10.s64 = r28.s64 + -2;
	// mtctr r30
	ctr.u64 = r30.u64;
loc_82B8582C:
	// lbzx r9,r11,r29
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + r29.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sthu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	REX_STORE_U16(ea, ctx.r9.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82b8582c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B8582C;
	// addi r1,r31,128
	ctx.r1.s64 = r31.s64 + 128;
	// b 0x82a90f68
	return;
loc_82B85844:
	// rlwinm r11,r30,1,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// neg r10,r11
	ctx.r10.s64 = static_cast<int64_t>(-r11.u64);
	// rlwinm r12,r10,0,0,27
	r12.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF0;
	// bl 0x831dcca4
	sub_831DCCA4(ctx, base);
	// lwz r9,0(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 0);
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stwux r9,r1,r12
	ea = ctx.r1.u32 + r12.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r1.u32 = ea;
	// addi r29,r1,80
	r29.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82b85248
	sub_82B85248(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82b85894
	if (cr6.eq) goto loc_82B85894;
	// mr r11,r28
	r11.u64 = r28.u64;
	// mtctr r30
	ctr.u64 = r30.u64;
	// subf r10,r28,r29
	ctx.r10.u64 = r29.u64 - r28.u64;
loc_82B85884:
	// lhzx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U16(ctx.r10.u32 + r11.u32);
	// sth r9,0(r11)
	REX_STORE_U16(r11.u32 + 0, ctx.r9.u16);
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// bdnz 0x82b85884
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B85884;
loc_82B85894:
	// addi r1,r31,128
	ctx.r1.s64 = r31.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82B91F30) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r24,r6
	r24.u64 = ctx.r6.u64;
	// bl 0x82b7b2f0
	sub_82B7B2F0(ctx, base);
	// bl 0x82b56d18
	sub_82B56D18(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// rlwinm r4,r30,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82b91f90
	if (!cr6.eq) goto loc_82B91F90;
loc_82B91F7C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82b7b318
	sub_82B7B318(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f58
	return;
loc_82B91F90:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82b91fb0
	if (cr6.eq) goto loc_82B91FB0;
	// addi r10,r31,-4
	ctx.r10.s64 = r31.s64 + -4;
	// mtctr r30
	ctr.u64 = r30.u64;
	// addi r11,r26,-12
	r11.s64 = r26.s64 + -12;
loc_82B91FA4:
	// lwzu r9,12(r11)
	ea = 12 + r11.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82b91fa4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B91FA4;
loc_82B91FB0:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82b7b488
	sub_82B7B488(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82b91fe4
	if (cr6.eq) goto loc_82B91FE4;
	// addi r10,r31,-4
	ctx.r10.s64 = r31.s64 + -4;
	// mtctr r30
	ctr.u64 = r30.u64;
	// addi r11,r26,-8
	r11.s64 = r26.s64 + -8;
loc_82B91FD8:
	// lwzu r9,12(r11)
	ea = 12 + r11.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82b91fd8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B91FD8;
loc_82B91FE4:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82b7b488
	sub_82B7B488(ctx, base);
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
	// lwz r9,100(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// lwz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 4);
	// beq cr6,0x82b920e8
	if (cr6.eq) goto loc_82B920E8;
	// addi r27,r9,-4
	r27.s64 = ctx.r9.s64 + -4;
loc_82B92040:
	// lwzu r11,4(r27)
	ea = 4 + r27.u32;
	r11.u64 = REX_LOAD_U32(ea);
	r27.u32 = ea;
	// addi r30,r30,-1
	r30.s64 = r30.s64 + -1;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// lwz r31,0(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r28,8(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r29,4(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r31,r5
	cr6.compare<uint32_t>(r31.u32, ctx.r5.u32, xer);
	// bne cr6,0x82b920a8
	if (!cr6.eq) goto loc_82B920A8;
	// cmplw cr6,r29,r6
	cr6.compare<uint32_t>(r29.u32, ctx.r6.u32, xer);
	// bne cr6,0x82b920a8
	if (!cr6.eq) goto loc_82B920A8;
	// rlwinm r11,r8,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmplwi cr6,r8,3
	cr6.compare<uint32_t>(ctx.r8.u32, 3, xer);
	// stwx r28,r11,r10
	REX_STORE_U32(r11.u32 + ctx.r10.u32, r28.u32);
	// bne cr6,0x82b920e0
	if (!cr6.eq) goto loc_82B920E0;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r4,r11,-1152
	ctx.r4.s64 = r11.s64 + -1152;
	// addi r3,r10,-960
	ctx.r3.s64 = ctx.r10.s64 + -960;
	// li r5,786
	ctx.r5.s64 = 786;
	// bl 0x82b56e18
	sub_82B56E18(ctx, base);
	// b 0x82b92108
	goto loc_82B92108;
loc_82B920A8:
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x82b920d0
	if (!cr6.eq) goto loc_82B920D0;
	// mr r8,r24
	ctx.r8.u64 = r24.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82b91d90
	sub_82B91D90(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b91f7c
	if (cr6.eq) goto loc_82B91F7C;
loc_82B920D0:
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
loc_82B920E0:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x82b92040
	if (!cr6.eq) goto loc_82B92040;
loc_82B920E8:
	// li r31,1
	r31.s64 = 1;
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x82b9210c
	if (!cr6.eq) goto loc_82B9210C;
	// mr r8,r24
	ctx.r8.u64 = r24.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82b91d90
	sub_82B91D90(ctx, base);
loc_82B92108:
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82B9210C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82b7b318
	sub_82B7B318(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82BAD6C0) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82bad984
	if (cr6.eq) goto loc_82BAD984;
	// addi r29,r3,4
	r29.s64 = ctx.r3.s64 + 4;
	// addi r28,r3,24
	r28.s64 = ctx.r3.s64 + 24;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r23,r4
	r23.u64 = ctx.r4.u64;
	// li r26,36
	r26.s64 = 36;
	// lis r27,-31961
	r27.s64 = -2094596096;
loc_82BAD6F0:
	// lwz r3,44(r22)
	ctx.r3.u64 = REX_LOAD_U32(r22.u32 + 44);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r24,0(r25)
	r24.u64 = REX_LOAD_U32(r25.u32 + 0);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r10,380(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 380);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,8(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r10,4(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 4);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82bad838
	if (cr6.gt) goto loc_82BAD838;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// divw r10,r10,r26
	ctx.r10.u64 = uint32_t((r26.s32 && !(ctx.r10.s32 == INT32_MIN && r26.s32 == -1)) ? ctx.r10.s32 / r26.s32 : 0);
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r8,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// bne cr6,0x82bad754
	if (!cr6.eq) goto loc_82BAD754;
	// li r11,0
	r11.s64 = 0;
	// b 0x82bad75c
	goto loc_82BAD75C;
loc_82BAD754:
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
	// divw r11,r11,r26
	r11.u64 = uint32_t((r26.s32 && !(r11.s32 == INT32_MIN && r26.s32 == -1)) ? r11.s32 / r26.s32 : 0);
loc_82BAD75C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82bad838
	if (!cr6.lt) goto loc_82BAD838;
	// lwz r3,13460(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 13460);
	// rlwinm r11,r10,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// li r5,289
	ctx.r5.s64 = 289;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r30,r11,2,0,29
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,4(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// beq cr6,0x82bad7e8
	if (cr6.eq) goto loc_82BAD7E8;
loc_82BAD7A4:
	// li r7,3
	ctx.r7.s64 = 3;
	// addi r9,r10,-4
	ctx.r9.s64 = ctx.r10.s64 + -4;
	// addi r11,r8,4
	r11.s64 = ctx.r8.s64 + 4;
	// subf r6,r8,r10
	ctx.r6.u64 = ctx.r10.u64 - ctx.r8.u64;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
loc_82BAD7B8:
	// lfs f0,4(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,-4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + -4, temp.u32);
	// lfsx f13,r6,r11
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + r11.u32);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// lfsu f0,12(r9)
	ea = 12 + ctx.r9.u32;
	temp.u32 = REX_LOAD_U32(ea);
	f0.f64 = double(temp.f32);
	ctx.r9.u32 = ea;
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// bdnz 0x82bad7b8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82BAD7B8;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// addi r8,r8,36
	ctx.r8.s64 = ctx.r8.s64 + 36;
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// bne cr6,0x82bad7a4
	if (!cr6.eq) goto loc_82BAD7A4;
loc_82BAD7E8:
	// lwz r4,0(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82bad808
	if (cr6.eq) goto loc_82BAD808;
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
loc_82BAD808:
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// add r10,r30,r31
	ctx.r10.u64 = r30.u64 + r31.u64;
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stw r10,8(r29)
	REX_STORE_U32(r29.u32 + 8, ctx.r10.u32);
	// subf r8,r9,r11
	ctx.r8.u64 = r11.u64 - ctx.r9.u64;
	// stw r31,0(r29)
	REX_STORE_U32(r29.u32 + 0, r31.u32);
	// divw r11,r8,r26
	r11.u64 = uint32_t((r26.s32 && !(ctx.r8.s32 == INT32_MIN && r26.s32 == -1)) ? ctx.r8.s32 / r26.s32 : 0);
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r11,r31
	ctx.r6.u64 = r11.u64 + r31.u64;
	// stw r6,4(r29)
	REX_STORE_U32(r29.u32 + 4, ctx.r6.u32);
loc_82BAD838:
	// li r8,3
	ctx.r8.s64 = 3;
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// neg r10,r11
	ctx.r10.s64 = static_cast<int64_t>(-r11.u64);
	// addi r9,r1,68
	ctx.r9.s64 = ctx.r1.s64 + 68;
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// add r8,r10,r6
	ctx.r8.u64 = ctx.r10.u64 + ctx.r6.u64;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
loc_82BAD860:
	// lfsu f0,12(r9)
	ctx.fpscr.disableFlushMode();
	ea = 12 + ctx.r9.u32;
	temp.u32 = REX_LOAD_U32(ea);
	f0.f64 = double(temp.f32);
	ctx.r9.u32 = ea;
	// stfs f0,-4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + -4, temp.u32);
	// lfsx f0,r8,r11
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + r11.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// lfsx f13,r10,r11
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// bdnz 0x82bad860
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82BAD860;
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// addi r11,r11,36
	r11.s64 = r11.s64 + 36;
	// stw r11,4(r29)
	REX_STORE_U32(r29.u32 + 4, r11.u32);
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 4);
	// lwz r9,8(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 8);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82bad964
	if (cr6.gt) goto loc_82BAD964;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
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
	// bne cr6,0x82bad8c0
	if (!cr6.eq) goto loc_82BAD8C0;
	// li r11,0
	r11.s64 = 0;
	// b 0x82bad8c8
	goto loc_82BAD8C8;
loc_82BAD8C0:
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
loc_82BAD8C8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82bad964
	if (!cr6.lt) goto loc_82BAD964;
	// lwz r3,13460(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 13460);
	// rlwinm r30,r10,2,0,29
	r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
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
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82bad91c
	if (cr6.eq) goto loc_82BAD91C;
	// addi r9,r3,-4
	ctx.r9.s64 = ctx.r3.s64 + -4;
loc_82BAD908:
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
	// bne cr6,0x82bad908
	if (!cr6.eq) goto loc_82BAD908;
loc_82BAD91C:
	// lwz r4,0(r28)
	ctx.r4.u64 = REX_LOAD_U32(r28.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82bad93c
	if (cr6.eq) goto loc_82BAD93C;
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
loc_82BAD93C:
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// add r10,r30,r31
	ctx.r10.u64 = r30.u64 + r31.u64;
	// lwz r9,0(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 0);
	// stw r10,8(r28)
	REX_STORE_U32(r28.u32 + 8, ctx.r10.u32);
	// subf r8,r9,r11
	ctx.r8.u64 = r11.u64 - ctx.r9.u64;
	// stw r31,0(r28)
	REX_STORE_U32(r28.u32 + 0, r31.u32);
	// srawi r7,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 2;
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r11,r31
	ctx.r6.u64 = r11.u64 + r31.u64;
	// stw r6,4(r28)
	REX_STORE_U32(r28.u32 + 4, ctx.r6.u32);
loc_82BAD964:
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// addic. r23,r23,-1
	xer.ca = r23.u32 > 0;
	r23.s64 = r23.s64 + -1;
	cr0.compare<int32_t>(r23.s32, 0, xer);
	// addi r25,r25,4
	r25.s64 = r25.s64 + 4;
	// stw r24,0(r11)
	REX_STORE_U32(r11.u32 + 0, r24.u32);
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stw r10,4(r28)
	REX_STORE_U32(r28.u32 + 4, ctx.r10.u32);
	// bne 0x82bad6f0
	if (!cr0.eq) goto loc_82BAD6F0;
loc_82BAD984:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_82BCDE30) {
	REX_FUNC_PROLOGUE();
	// b 0x82bcdd40
	sub_82BCDD40(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82BCEE88) {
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
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bgt cr6,0x82bcf034
	if (cr6.gt) goto loc_82BCF034;
	// mtctr r11
	ctr.u64 = r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82bcef64
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82BCEF64;
	// bdzf 4*cr6+eq,0x82bcefac
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82BCEFAC;
	// bne cr6,0x82bcefe4
	if (!cr6.eq) goto loc_82BCEFE4;
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lwz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 36);
	// addi r29,r11,-4
	r29.s64 = r11.s64 + -4;
	// addi r30,r10,-4
	r30.s64 = ctx.r10.s64 + -4;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// beq cr6,0x82bcef1c
	if (cr6.eq) goto loc_82BCEF1C;
loc_82BCEED4:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// bgt cr6,0x82bcef10
	if (cr6.gt) goto loc_82BCEF10;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82bcef04
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82BCEF04;
	// bdzf 4*cr6+eq,0x82bcef04
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82BCEF04;
	// bdzf 4*cr6+eq,0x82bcef04
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82BCEF04;
	// bdzf 4*cr6+eq,0x82bcef10
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82BCEF10;
	// bdzf 4*cr6+eq,0x82bcef04
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82BCEF04;
	// bne cr6,0x82bcef04
	if (!cr6.eq) goto loc_82BCEF04;
loc_82BCEF04:
	// addi r4,r11,-8
	ctx.r4.s64 = r11.s64 + -8;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82bcdd40
	sub_82BCDD40(ctx, base);
loc_82BCEF10:
	// addi r30,r30,-4
	r30.s64 = r30.s64 + -4;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// bne cr6,0x82bceed4
	if (!cr6.eq) goto loc_82BCEED4;
loc_82BCEF1C:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// addi r30,r11,-4
	r30.s64 = r11.s64 + -4;
	// addi r31,r10,-4
	r31.s64 = ctx.r10.s64 + -4;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// beq cr6,0x82bcf034
	if (cr6.eq) goto loc_82BCF034;
loc_82BCEF34:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x82bcef50
	if (!cr6.eq) goto loc_82BCEF50;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82bc7c48
	sub_82BC7C48(ctx, base);
loc_82BCEF50:
	// addi r31,r31,-4
	r31.s64 = r31.s64 + -4;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// bne cr6,0x82bcef34
	if (!cr6.eq) goto loc_82BCEF34;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
loc_82BCEF64:
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lwz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 36);
	// addi r30,r11,-4
	r30.s64 = r11.s64 + -4;
	// addi r31,r10,-4
	r31.s64 = ctx.r10.s64 + -4;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// beq cr6,0x82bcf034
	if (cr6.eq) goto loc_82BCF034;
loc_82BCEF7C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r4,r11,-8
	ctx.r4.s64 = r11.s64 + -8;
	// bne cr6,0x82bcef90
	if (!cr6.eq) goto loc_82BCEF90;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82BCEF90:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82bcdd40
	sub_82BCDD40(ctx, base);
	// addi r31,r31,-4
	r31.s64 = r31.s64 + -4;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// bne cr6,0x82bcef7c
	if (!cr6.eq) goto loc_82BCEF7C;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
loc_82BCEFAC:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// addi r30,r11,-4
	r30.s64 = r11.s64 + -4;
	// addi r31,r10,-4
	r31.s64 = ctx.r10.s64 + -4;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// beq cr6,0x82bcf034
	if (cr6.eq) goto loc_82BCF034;
loc_82BCEFC4:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x82bc7c48
	sub_82BC7C48(ctx, base);
	// addi r31,r31,-4
	r31.s64 = r31.s64 + -4;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// bne cr6,0x82bcefc4
	if (!cr6.eq) goto loc_82BCEFC4;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
loc_82BCEFE4:
	// lwz r11,68(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 68);
	// addi r28,r31,64
	r28.s64 = r31.s64 + 64;
	// lwz r10,64(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 64);
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r29,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	r29.s64 = ctx.r9.s32 >> 2;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// beq 0x82bcf034
	if (cr0.eq) goto loc_82BCF034;
loc_82BCEFFC:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// addi r29,r29,-1
	r29.s64 = r29.s64 + -1;
	// lwz r4,56(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 56);
	// lwz r30,0(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82c3c868
	sub_82C3C868(ctx, base);
	// lwz r10,84(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 84);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82bcf02c
	if (!cr6.eq) goto loc_82BCF02C;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82bcdd40
	sub_82BCDD40(ctx, base);
loc_82BCF02C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// bne cr6,0x82bceffc
	if (!cr6.eq) goto loc_82BCEFFC;
loc_82BCF034:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82BDE480) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82b6c398
	sub_82B6C398(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82bde4c8
	if (cr6.eq) goto loc_82BDE4C8;
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 12);
	// sth r30,136(r31)
	REX_STORE_U16(r31.u32 + 136, r30.u16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82bde4f0
	if (cr6.eq) goto loc_82BDE4F0;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// b 0x82bde4f0
	goto loc_82BDE4F0;
loc_82BDE4C8:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r8,r11,16564
	ctx.r8.s64 = r11.s64 + 16564;
	// addi r7,r10,704
	ctx.r7.s64 = ctx.r10.s64 + 704;
	// addi r4,r9,16528
	ctx.r4.s64 = ctx.r9.s64 + 16528;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,162
	ctx.r5.s64 = 162;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82BDE4F0:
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

DEFINE_REX_FUNC(sub_82BE6A98) {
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
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r9,r11,20288
	ctx.r9.s64 = r11.s64 + 20288;
	// addi r8,r10,20284
	ctx.r8.s64 = ctx.r10.s64 + 20284;
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r8,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r8.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r30,r3,8
	r30.s64 = ctx.r3.s64 + 8;
	// bl 0x82b96d08
	sub_82B96D08(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82be6a00
	sub_82BE6A00(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82b9c378
	sub_82B9C378(ctx, base);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// addi r6,r7,17360
	ctx.r6.s64 = ctx.r7.s64 + 17360;
	// stw r6,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r6.u32);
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

DEFINE_REX_FUNC(sub_82BEA990) {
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
	PPCRegister f31{};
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
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// bl 0x82b6c398
	sub_82B6C398(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82beaa0c
	if (cr6.eq) goto loc_82BEAA0C;
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 20);
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r31,12(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,408(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 408);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82beaa34
	if (cr6.eq) goto loc_82BEAA34;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a90f68
	return;
loc_82BEAA0C:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r8,r11,23392
	ctx.r8.s64 = r11.s64 + 23392;
	// addi r7,r10,704
	ctx.r7.s64 = ctx.r10.s64 + 704;
	// addi r4,r9,21216
	ctx.r4.s64 = ctx.r9.s64 + 21216;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,720
	ctx.r5.s64 = 720;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82BEAA34:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82BFBB30) {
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
	// lwz r3,32(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82bfbb6c
	if (cr6.eq) goto loc_82BFBB6C;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,128(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 128);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// fsqrts f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(sqrt(ctx.f1.f64)));
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_82BFBB6C:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C031E0) {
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
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82b6c398
	sub_82B6C398(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c0377c
	if (cr6.eq) goto loc_82C0377C;
	// lwz r4,32(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lwz r28,12(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne cr6,0x82c03260
	if (!cr6.eq) goto loc_82C03260;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r7,r11,-28820
	ctx.r7.s64 = r11.s64 + -28820;
	// addi r4,r10,29472
	ctx.r4.s64 = ctx.r10.s64 + 29472;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1422
	ctx.r5.s64 = 1422;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82c037a4
	if (cr6.eq) goto loc_82C037A4;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82a95b74
	// b 0x82a90f64
	return;
loc_82C03260:
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f5,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f3,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f2,f5,f5
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f5.f64));
	// lfs f6,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f13,f3,f5
	ctx.f13.f64 = double(float(ctx.f3.f64 * ctx.f5.f64));
	// lfs f1,12(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f4,f6,f6
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f6.f64));
	// fmuls f12,f6,f1
	ctx.f12.f64 = double(float(ctx.f6.f64 * ctx.f1.f64));
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// fmuls f11,f5,f6
	ctx.f11.f64 = double(float(ctx.f5.f64 * ctx.f6.f64));
	// lfs f31,26148(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26148);
	f31.f64 = double(temp.f32);
	// fmuls f29,f3,f1
	f29.f64 = double(float(ctx.f3.f64 * ctx.f1.f64));
	// lfs f10,28(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 28);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f6,f3,f6
	ctx.f6.f64 = double(float(ctx.f3.f64 * ctx.f6.f64));
	// lfs f9,32(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 32);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f1,f5,f1
	ctx.f1.f64 = double(float(ctx.f5.f64 * ctx.f1.f64));
	// lfs f0,24(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	f0.f64 = double(temp.f32);
	// lfs f30,3840(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3840);
	f30.f64 = double(temp.f32);
	// fmuls f27,f3,f3
	f27.f64 = double(float(ctx.f3.f64 * ctx.f3.f64));
	// lfs f7,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	ctx.f7.f64 = double(temp.f32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// fmuls f2,f2,f31
	ctx.f2.f64 = double(float(ctx.f2.f64 * f31.f64));
	// lfs f28,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	f28.f64 = double(temp.f32);
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * f31.f64));
	// lfs f8,12(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// fnmsubs f4,f4,f31,f30
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f4.f64, f31.f64, f30.f64)));
	// lfs f26,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	f26.f64 = double(temp.f32);
	// fmuls f12,f12,f31
	ctx.f12.f64 = double(float(ctx.f12.f64 * f31.f64));
	// lfs f3,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f11,f11,f31
	ctx.f11.f64 = double(float(ctx.f11.f64 * f31.f64));
	// lfs f5,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f29,f29,f31
	f29.f64 = double(float(f29.f64 * f31.f64));
	// fmuls f6,f6,f31
	ctx.f6.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fmuls f1,f1,f31
	ctx.f1.f64 = double(float(ctx.f1.f64 * f31.f64));
	// fmuls f27,f27,f31
	f27.f64 = double(float(f27.f64 * f31.f64));
	// fsubs f25,f4,f2
	f25.f64 = double(float(ctx.f4.f64 - ctx.f2.f64));
	// fadds f24,f12,f13
	f24.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fadds f12,f29,f11
	ctx.f12.f64 = double(float(f29.f64 + ctx.f11.f64));
	// fsubs f11,f11,f29
	ctx.f11.f64 = double(float(ctx.f11.f64 - f29.f64));
	// fadds f29,f1,f6
	f29.f64 = double(float(ctx.f1.f64 + ctx.f6.f64));
	// fsubs f1,f6,f1
	ctx.f1.f64 = double(float(ctx.f6.f64 - ctx.f1.f64));
	// fsubs f2,f30,f2
	ctx.f2.f64 = double(float(f30.f64 - ctx.f2.f64));
	// fsubs f4,f4,f27
	ctx.f4.f64 = double(float(ctx.f4.f64 - f27.f64));
	// fmuls f6,f9,f25
	ctx.f6.f64 = double(float(ctx.f9.f64 * f25.f64));
	// fmuls f22,f10,f24
	f22.f64 = double(float(ctx.f10.f64 * f24.f64));
	// fmuls f23,f0,f25
	f23.f64 = double(float(f0.f64 * f25.f64));
	// fmuls f21,f0,f24
	f21.f64 = double(float(f0.f64 * f24.f64));
	// fmuls f24,f9,f24
	f24.f64 = double(float(ctx.f9.f64 * f24.f64));
	// fmuls f25,f10,f25
	f25.f64 = double(float(ctx.f10.f64 * f25.f64));
	// fmuls f20,f7,f12
	f20.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// fsubs f2,f2,f27
	ctx.f2.f64 = double(float(ctx.f2.f64 - f27.f64));
	// fmuls f27,f8,f12
	f27.f64 = double(float(ctx.f8.f64 * ctx.f12.f64));
	// fmuls f12,f28,f12
	ctx.f12.f64 = double(float(f28.f64 * ctx.f12.f64));
	// fmadds f6,f28,f13,f6
	ctx.f6.f64 = double(float(std::fma(f28.f64, ctx.f13.f64, ctx.f6.f64)));
	// fmadds f22,f7,f4,f22
	f22.f64 = double(float(std::fma(ctx.f7.f64, ctx.f4.f64, f22.f64)));
	// fmadds f23,f8,f13,f23
	f23.f64 = double(float(std::fma(ctx.f8.f64, ctx.f13.f64, f23.f64)));
	// fmadds f8,f8,f4,f21
	ctx.f8.f64 = double(float(std::fma(ctx.f8.f64, ctx.f4.f64, f21.f64)));
	// fmadds f4,f28,f4,f24
	ctx.f4.f64 = double(float(std::fma(f28.f64, ctx.f4.f64, f24.f64)));
	// fmadds f25,f7,f13,f25
	f25.f64 = double(float(std::fma(ctx.f7.f64, ctx.f13.f64, f25.f64)));
	// fmadds f28,f26,f2,f27
	f28.f64 = double(float(std::fma(f26.f64, ctx.f2.f64, f27.f64)));
	// fmadds f27,f5,f2,f20
	f27.f64 = double(float(std::fma(ctx.f5.f64, ctx.f2.f64, f20.f64)));
	// fmadds f6,f3,f29,f6
	ctx.f6.f64 = double(float(std::fma(ctx.f3.f64, f29.f64, ctx.f6.f64)));
	// stfs f6,160(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fmadds f7,f5,f11,f22
	ctx.f7.f64 = double(float(std::fma(ctx.f5.f64, ctx.f11.f64, f22.f64)));
	// stfs f7,144(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fmadds f2,f3,f2,f12
	ctx.f2.f64 = double(float(std::fma(ctx.f3.f64, ctx.f2.f64, ctx.f12.f64)));
	// fmadds f12,f26,f11,f8
	ctx.f12.f64 = double(float(std::fma(f26.f64, ctx.f11.f64, ctx.f8.f64)));
	// stfs f12,140(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// fmadds f11,f3,f11,f4
	ctx.f11.f64 = double(float(std::fma(ctx.f3.f64, ctx.f11.f64, ctx.f4.f64)));
	// stfs f11,148(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fmadds f13,f26,f29,f23
	ctx.f13.f64 = double(float(std::fma(f26.f64, f29.f64, f23.f64)));
	// stfs f13,152(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// fmadds f0,f0,f1,f28
	f0.f64 = double(float(std::fma(f0.f64, ctx.f1.f64, f28.f64)));
	// fadds f4,f6,f7
	ctx.f4.f64 = double(float(ctx.f6.f64 + ctx.f7.f64));
	// fmadds f8,f5,f29,f25
	ctx.f8.f64 = double(float(std::fma(ctx.f5.f64, f29.f64, f25.f64)));
	// lfs f3,3844(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// fadds f5,f4,f0
	ctx.f5.f64 = double(float(ctx.f4.f64 + f0.f64));
	// stfs f0,128(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmadds f10,f10,f1,f27
	ctx.f10.f64 = double(float(std::fma(ctx.f10.f64, ctx.f1.f64, f27.f64)));
	// stfs f10,132(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fmadds f9,f9,f1,f2
	ctx.f9.f64 = double(float(std::fma(ctx.f9.f64, ctx.f1.f64, ctx.f2.f64)));
	// stfs f9,136(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f8,156(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// fcmpu cr6,f5,f3
	cr6.compare(ctx.f5.f64, ctx.f3.f64);
	// blt cr6,0x82c03408
	if (cr6.lt) goto loc_82C03408;
	// fadds f7,f5,f30
	ctx.f7.f64 = double(float(ctx.f5.f64 + f30.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fsubs f6,f8,f11
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f11.f64));
	// fsubs f5,f9,f13
	ctx.f5.f64 = double(float(ctx.f9.f64 - ctx.f13.f64));
	// fsubs f4,f12,f10
	ctx.f4.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// lfs f0,26152(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26152);
	f0.f64 = double(temp.f32);
	// fsqrts f3,f7
	ctx.f3.f64 = double(float(sqrt(ctx.f7.f64)));
	// fdivs f2,f0,f3
	ctx.f2.f64 = double(float(f0.f64 / ctx.f3.f64));
	// fmuls f1,f3,f0
	ctx.f1.f64 = double(float(ctx.f3.f64 * f0.f64));
	// stfs f1,124(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fmuls f0,f6,f2
	f0.f64 = double(float(ctx.f6.f64 * ctx.f2.f64));
	// fmuls f13,f5,f2
	ctx.f13.f64 = double(float(ctx.f5.f64 * ctx.f2.f64));
	// fmuls f12,f4,f2
	ctx.f12.f64 = double(float(ctx.f4.f64 * ctx.f2.f64));
	// b 0x82c03514
	goto loc_82C03514;
loc_82C03408:
	// li r11,0
	r11.s64 = 0;
	// fcmpu cr6,f7,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f7.f64, f0.f64);
	// ble cr6,0x82c03418
	if (!cr6.gt) goto loc_82C03418;
	// li r11,1
	r11.s64 = 1;
loc_82C03418:
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// lfsx f5,r10,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f5.f64 = double(temp.f32);
	// fcmpu cr6,f6,f5
	cr6.compare(ctx.f6.f64, ctx.f5.f64);
	// ble cr6,0x82c03430
	if (!cr6.gt) goto loc_82C03430;
	// li r11,2
	r11.s64 = 2;
loc_82C03430:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x82c034dc
	if (cr6.lt) goto loc_82C034DC;
	// beq cr6,0x82c03490
	if (cr6.eq) goto loc_82C03490;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bge cr6,0x82c03520
	if (!cr6.lt) goto loc_82C03520;
	// fadds f7,f7,f0
	ctx.fpscr.disableFlushMode();
	ctx.f7.f64 = double(float(ctx.f7.f64 + f0.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fadds f5,f13,f9
	ctx.f5.f64 = double(float(ctx.f13.f64 + ctx.f9.f64));
	// fsubs f3,f12,f10
	ctx.f3.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// fadds f4,f8,f11
	ctx.f4.f64 = double(float(ctx.f8.f64 + ctx.f11.f64));
	// lfs f0,26152(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26152);
	f0.f64 = double(temp.f32);
	// fsubs f2,f6,f7
	ctx.f2.f64 = double(float(ctx.f6.f64 - ctx.f7.f64));
	// fadds f1,f2,f30
	ctx.f1.f64 = double(float(ctx.f2.f64 + f30.f64));
	// fsqrts f13,f1
	ctx.f13.f64 = double(float(sqrt(ctx.f1.f64)));
	// fdivs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 / ctx.f13.f64));
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f11,120(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmuls f10,f5,f12
	ctx.f10.f64 = double(float(ctx.f5.f64 * ctx.f12.f64));
	// stfs f10,112(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmuls f9,f4,f12
	ctx.f9.f64 = double(float(ctx.f4.f64 * ctx.f12.f64));
	// stfs f9,116(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmuls f8,f3,f12
	ctx.f8.f64 = double(float(ctx.f3.f64 * ctx.f12.f64));
	// stfs f8,124(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// b 0x82c03520
	goto loc_82C03520;
loc_82C03490:
	// fadds f6,f6,f0
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = double(float(ctx.f6.f64 + f0.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fsubs f3,f9,f13
	ctx.f3.f64 = double(float(ctx.f9.f64 - ctx.f13.f64));
	// fadds f4,f12,f10
	ctx.f4.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// fadds f5,f8,f11
	ctx.f5.f64 = double(float(ctx.f8.f64 + ctx.f11.f64));
	// lfs f0,26152(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26152);
	f0.f64 = double(temp.f32);
	// fsubs f2,f7,f6
	ctx.f2.f64 = double(float(ctx.f7.f64 - ctx.f6.f64));
	// fadds f1,f2,f30
	ctx.f1.f64 = double(float(ctx.f2.f64 + f30.f64));
	// fsqrts f13,f1
	ctx.f13.f64 = double(float(sqrt(ctx.f1.f64)));
	// fdivs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 / ctx.f13.f64));
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f11,116(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmuls f10,f5,f12
	ctx.f10.f64 = double(float(ctx.f5.f64 * ctx.f12.f64));
	// stfs f10,120(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmuls f9,f4,f12
	ctx.f9.f64 = double(float(ctx.f4.f64 * ctx.f12.f64));
	// stfs f9,112(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmuls f8,f3,f12
	ctx.f8.f64 = double(float(ctx.f3.f64 * ctx.f12.f64));
	// stfs f8,124(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// b 0x82c03520
	goto loc_82C03520;
loc_82C034DC:
	// fsubs f7,f0,f4
	ctx.fpscr.disableFlushMode();
	ctx.f7.f64 = double(float(f0.f64 - ctx.f4.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fsubs f4,f8,f11
	ctx.f4.f64 = double(float(ctx.f8.f64 - ctx.f11.f64));
	// fadds f6,f12,f10
	ctx.f6.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// fadds f5,f13,f9
	ctx.f5.f64 = double(float(ctx.f13.f64 + ctx.f9.f64));
	// lfs f0,26152(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26152);
	f0.f64 = double(temp.f32);
	// fadds f3,f7,f30
	ctx.f3.f64 = double(float(ctx.f7.f64 + f30.f64));
	// fsqrts f2,f3
	ctx.f2.f64 = double(float(sqrt(ctx.f3.f64)));
	// fdivs f1,f0,f2
	ctx.f1.f64 = double(float(f0.f64 / ctx.f2.f64));
	// fmuls f0,f2,f0
	f0.f64 = double(float(ctx.f2.f64 * f0.f64));
	// fmuls f11,f4,f1
	ctx.f11.f64 = double(float(ctx.f4.f64 * ctx.f1.f64));
	// stfs f11,124(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fmuls f13,f6,f1
	ctx.f13.f64 = double(float(ctx.f6.f64 * ctx.f1.f64));
	// fmuls f12,f5,f1
	ctx.f12.f64 = double(float(ctx.f5.f64 * ctx.f1.f64));
loc_82C03514:
	// stfs f12,120(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f0,112(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
loc_82C03520:
	// lwz r3,32(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,88(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r31,20
	ctx.r3.s64 = r31.s64 + 20;
	// bl 0x82bf7f98
	sub_82BF7F98(ctx, base);
	// lis r30,-31961
	r30.s64 = -2094596096;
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
	// lwz r6,12(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 12);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82c0375c
	if (cr6.eq) goto loc_82C0375C;
	// lwz r29,32(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 32);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x82c0375c
	if (cr6.eq) goto loc_82C0375C;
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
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
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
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
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r9,80(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 80);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	f0.f64 = double(temp.f32);
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// fmuls f12,f0,f0
	ctx.f12.f64 = double(float(f0.f64 * f0.f64));
	// lfs f13,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f0,f13
	ctx.f10.f64 = double(float(f0.f64 * ctx.f13.f64));
	// lfs f9,12(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f11,f11
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fmuls f7,f11,f9
	ctx.f7.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// li r8,4
	ctx.r8.s64 = 4;
	// fmuls f3,f11,f0
	ctx.f3.f64 = double(float(ctx.f11.f64 * f0.f64));
	// addi r7,r7,-31632
	ctx.r7.s64 = ctx.r7.s64 + -31632;
	// fmuls f5,f0,f9
	ctx.f5.f64 = double(float(f0.f64 * ctx.f9.f64));
	// fmuls f6,f11,f13
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// fmuls f2,f13,f9
	ctx.f2.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// fmuls f4,f13,f13
	ctx.f4.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmuls f1,f12,f31
	ctx.f1.f64 = double(float(ctx.f12.f64 * f31.f64));
	// fmuls f0,f10,f31
	f0.f64 = double(float(ctx.f10.f64 * f31.f64));
	// fmuls f13,f8,f31
	ctx.f13.f64 = double(float(ctx.f8.f64 * f31.f64));
	// fmuls f12,f7,f31
	ctx.f12.f64 = double(float(ctx.f7.f64 * f31.f64));
	// fmuls f8,f3,f31
	ctx.f8.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fmuls f10,f5,f31
	ctx.f10.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fmuls f11,f6,f31
	ctx.f11.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fmuls f7,f2,f31
	ctx.f7.f64 = double(float(ctx.f2.f64 * f31.f64));
	// fnmsubs f9,f4,f31,f30
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f4.f64, f31.f64, f30.f64)));
	// fsubs f6,f30,f1
	ctx.f6.f64 = double(float(f30.f64 - ctx.f1.f64));
	// fsubs f5,f0,f12
	ctx.f5.f64 = double(float(f0.f64 - ctx.f12.f64));
	// stfs f5,180(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// fadds f4,f12,f0
	ctx.f4.f64 = double(float(ctx.f12.f64 + f0.f64));
	// stfs f4,188(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 188, temp.u32);
	// fadds f3,f10,f11
	ctx.f3.f64 = double(float(ctx.f10.f64 + ctx.f11.f64));
	// stfs f3,184(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// fsubs f0,f11,f10
	f0.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// stfs f0,200(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// fsubs f2,f9,f13
	ctx.f2.f64 = double(float(ctx.f9.f64 - ctx.f13.f64));
	// stfs f2,192(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// fsubs f12,f8,f7
	ctx.f12.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// stfs f12,196(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// fadds f11,f7,f8
	ctx.f11.f64 = double(float(ctx.f7.f64 + ctx.f8.f64));
	// fsubs f10,f6,f13
	ctx.f10.f64 = double(float(ctx.f6.f64 - ctx.f13.f64));
	// fsubs f9,f9,f1
	ctx.f9.f64 = double(float(ctx.f9.f64 - ctx.f1.f64));
	// stfs f11,204(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// stfs f10,176(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stfs f9,208(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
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
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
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
loc_82C0375C:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82c037a4
	if (cr6.eq) goto loc_82C037A4;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82a95b74
	// b 0x82a90f64
	return;
loc_82C0377C:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r8,r11,-28864
	ctx.r8.s64 = r11.s64 + -28864;
	// addi r7,r10,704
	ctx.r7.s64 = ctx.r10.s64 + 704;
	// addi r4,r9,29472
	ctx.r4.s64 = ctx.r9.s64 + 29472;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1421
	ctx.r5.s64 = 1421;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82C037A4:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82a95b74
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82C595A0) {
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
	// beq cr6,0x82c595f4
	if (cr6.eq) goto loc_82C595F4;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r30,16(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 16);
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// bl 0x82c155a8
	sub_82C155A8(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82c5961c
	if (cr6.eq) goto loc_82C5961C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// b 0x82c5961c
	goto loc_82C5961C;
loc_82C595F4:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r8,r11,3116
	ctx.r8.s64 = r11.s64 + 3116;
	// addi r7,r10,704
	ctx.r7.s64 = ctx.r10.s64 + 704;
	// addi r4,r9,2868
	ctx.r4.s64 = ctx.r9.s64 + 2868;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,21
	ctx.r5.s64 = 21;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82C5961C:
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

DEFINE_REX_FUNC(sub_82C5D948) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,24(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,40(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 40);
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

DEFINE_REX_FUNC(sub_82C5EDA8) {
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
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// li r11,0
	r11.s64 = 0;
	// addi r9,r10,6736
	ctx.r9.s64 = ctx.r10.s64 + 6736;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// addi r30,r3,12
	r30.s64 = ctx.r3.s64 + 12;
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82c167b0
	sub_82C167B0(ctx, base);
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// addi r6,r8,6920
	ctx.r6.s64 = ctx.r8.s64 + 6920;
	// addi r5,r7,6904
	ctx.r5.s64 = ctx.r7.s64 + 6904;
	// stw r6,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r6.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r5,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r5.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82c5ec18
	sub_82C5EC18(ctx, base);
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

DEFINE_REX_FUNC(sub_82C64978) {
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
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// addi r31,r3,20
	r31.s64 = ctx.r3.s64 + 20;
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// li r30,0
	r30.s64 = 0;
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r8,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 2;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82c649dc
	if (cr0.eq) goto loc_82C649DC;
	// li r29,0
	r29.s64 = 0;
loc_82C649A4:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwzx r3,r29,r11
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + r11.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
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
	// blt cr6,0x82c649a4
	if (cr6.lt) goto loc_82C649A4;
loc_82C649DC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82C65B70) {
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c65bc8
	if (cr6.eq) goto loc_82C65BC8;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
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
loc_82C65BC8:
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

DEFINE_REX_FUNC(sub_82C6B508) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee0
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,1124(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 1124);
	// mr r14,r3
	r14.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82c6b8b4
	if (!cr6.eq) goto loc_82C6B8B4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// bl 0x82c6e1e0
	sub_82C6E1E0(ctx, base);
	// lwz r11,1128(r14)
	r11.u64 = REX_LOAD_U32(r14.u32 + 1128);
	// addi r31,r14,1128
	r31.s64 = r14.s64 + 1128;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// stw r11,1132(r14)
	REX_STORE_U32(r14.u32 + 1132, r11.u32);
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c6b558
	if (cr6.eq) goto loc_82C6B558;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r9,r11,r10
	ctx.r9.u64 = ctx.r10.u64 - r11.u64;
	// srawi r11,r9,6
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3F) != 0);
	r11.s64 = ctx.r9.s32 >> 6;
loc_82C6B558:
	// lis r15,-31961
	r15.s64 = -2094596096;
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(r11.u32, r27.u32, xer);
	// bge cr6,0x82c6b67c
	if (!cr6.lt) goto loc_82C6B67C;
	// lwz r3,13460(r15)
	ctx.r3.u64 = REX_LOAD_U32(r15.u32 + 13460);
	// rlwinm r29,r27,6,0,25
	r29.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 6) & 0xFFFFFFC0;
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
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r8,4(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x82c6b634
	if (cr6.eq) goto loc_82C6B634;
	// addi r11,r3,-4
	r11.s64 = ctx.r3.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
loc_82C6B5A0:
	// lfs f0,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r9,r9,64
	ctx.r9.s64 = ctx.r9.s64 + 64;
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
	// lfs f8,28(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 28);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,28(r11)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r11.u32 + 28, temp.u32);
	// lhz r7,32(r10)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r10.u32 + 32);
	// sth r7,32(r11)
	REX_STORE_U16(r11.u32 + 32, ctx.r7.u16);
	// lhz r6,34(r10)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r10.u32 + 34);
	// sth r6,34(r11)
	REX_STORE_U16(r11.u32 + 34, ctx.r6.u16);
	// lfs f7,36(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 36);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,36(r11)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r11.u32 + 36, temp.u32);
	// lfs f6,40(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 40);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,40(r11)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r11.u32 + 40, temp.u32);
	// lfs f5,44(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 44);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,44(r11)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r11.u32 + 44, temp.u32);
	// lwz r5,48(r10)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + 48);
	// stw r5,48(r11)
	REX_STORE_U32(r11.u32 + 48, ctx.r5.u32);
	// lfs f4,52(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 52);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,52(r11)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r11.u32 + 52, temp.u32);
	// lwz r4,56(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 56);
	// stw r4,56(r11)
	REX_STORE_U32(r11.u32 + 56, ctx.r4.u32);
	// lwz r3,60(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 60);
	// stw r3,60(r11)
	REX_STORE_U32(r11.u32 + 60, ctx.r3.u32);
	// lwzu r7,64(r10)
	ea = 64 + ctx.r10.u32;
	ctx.r7.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r7,64(r11)
	ea = 64 + r11.u32;
	REX_STORE_U32(ea, ctx.r7.u32);
	r11.u32 = ea;
	// bne cr6,0x82c6b5a0
	if (!cr6.eq) goto loc_82C6B5A0;
loc_82C6B634:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c6b654
	if (cr6.eq) goto loc_82C6B654;
	// lwz r3,13460(r15)
	ctx.r3.u64 = REX_LOAD_U32(r15.u32 + 13460);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C6B654:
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
	// srawi r7,r8,6
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3F) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 6;
	// rlwinm r11,r7,6,0,25
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 6) & 0xFFFFFFC0;
	// add r6,r11,r30
	ctx.r6.u64 = r11.u64 + r30.u64;
	// stw r6,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r6.u32);
loc_82C6B67C:
	// lwz r18,112(r1)
	r18.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// lwz r17,116(r1)
	r17.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r21,120(r1)
	r21.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// lwz r20,124(r1)
	r20.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r19,128(r1)
	r19.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
	// lwz r16,136(r1)
	r16.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r10,92(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r9,96(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// beq cr6,0x82c6b8ac
	if (cr6.eq) goto loc_82C6B8AC;
	// lwz r8,104(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// subf r23,r19,r9
	r23.u64 = ctx.r9.u64 - r19.u64;
	// lwz r7,84(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// subf r24,r20,r10
	r24.u64 = ctx.r10.u64 - r20.u64;
	// lwz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r28,r8,8
	r28.s64 = ctx.r8.s64 + 8;
	// addi r29,r7,8
	r29.s64 = ctx.r7.s64 + 8;
	// addi r30,r6,8
	r30.s64 = ctx.r6.s64 + 8;
	// subf r22,r21,r11
	r22.u64 = r11.u64 - r21.u64;
loc_82C6B6CC:
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82c6b828
	if (cr6.gt) goto loc_82C6B828;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// srawi r10,r10,6
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3F) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 6;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r8,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// bne cr6,0x82c6b700
	if (!cr6.eq) goto loc_82C6B700;
	// li r11,0
	r11.s64 = 0;
	// b 0x82c6b708
	goto loc_82C6B708;
loc_82C6B700:
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
	// srawi r11,r11,6
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3F) != 0);
	r11.s64 = r11.s32 >> 6;
loc_82C6B708:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c6b828
	if (!cr6.lt) goto loc_82C6B828;
	// lwz r3,13460(r15)
	ctx.r3.u64 = REX_LOAD_U32(r15.u32 + 13460);
	// rlwinm r25,r10,6,0,25
	r25.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// li r5,289
	ctx.r5.s64 = 289;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r8,4(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x82c6b7e0
	if (cr6.eq) goto loc_82C6B7E0;
	// addi r11,r3,-4
	r11.s64 = ctx.r3.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
loc_82C6B74C:
	// lfs f0,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r9,r9,64
	ctx.r9.s64 = ctx.r9.s64 + 64;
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
	// lhz r7,32(r10)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r10.u32 + 32);
	// sth r7,32(r11)
	REX_STORE_U16(r11.u32 + 32, ctx.r7.u16);
	// lhz r6,34(r10)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r10.u32 + 34);
	// sth r6,34(r11)
	REX_STORE_U16(r11.u32 + 34, ctx.r6.u16);
	// lfs f7,36(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 36);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,36(r11)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r11.u32 + 36, temp.u32);
	// lfs f6,40(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 40);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,40(r11)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r11.u32 + 40, temp.u32);
	// lfs f5,44(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 44);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,44(r11)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r11.u32 + 44, temp.u32);
	// lwz r5,48(r10)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + 48);
	// stw r5,48(r11)
	REX_STORE_U32(r11.u32 + 48, ctx.r5.u32);
	// lfs f4,52(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 52);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,52(r11)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r11.u32 + 52, temp.u32);
	// lwz r4,56(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 56);
	// stw r4,56(r11)
	REX_STORE_U32(r11.u32 + 56, ctx.r4.u32);
	// lwz r3,60(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 60);
	// stw r3,60(r11)
	REX_STORE_U32(r11.u32 + 60, ctx.r3.u32);
	// lwzu r7,64(r10)
	ea = 64 + ctx.r10.u32;
	ctx.r7.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r7,64(r11)
	ea = 64 + r11.u32;
	REX_STORE_U32(ea, ctx.r7.u32);
	r11.u32 = ea;
	// bne cr6,0x82c6b74c
	if (!cr6.eq) goto loc_82C6B74C;
loc_82C6B7E0:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c6b800
	if (cr6.eq) goto loc_82C6B800;
	// lwz r3,13460(r15)
	ctx.r3.u64 = REX_LOAD_U32(r15.u32 + 13460);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C6B800:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// add r10,r25,r26
	ctx.r10.u64 = r25.u64 + r26.u64;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// subf r8,r9,r11
	ctx.r8.u64 = r11.u64 - ctx.r9.u64;
	// stw r26,0(r31)
	REX_STORE_U32(r31.u32 + 0, r26.u32);
	// srawi r7,r8,6
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3F) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 6;
	// rlwinm r11,r7,6,0,25
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 6) & 0xFFFFFFC0;
	// add r6,r11,r26
	ctx.r6.u64 = r11.u64 + r26.u64;
	// stw r6,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r6.u32);
loc_82C6B828:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addic. r27,r27,-1
	xer.ca = r27.u32 > 0;
	r27.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// addi r11,r11,64
	r11.s64 = r11.s64 + 64;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// addi r10,r11,-64
	ctx.r10.s64 = r11.s64 + -64;
	// lfs f0,-8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -8);
	f0.f64 = double(temp.f32);
	// stfs f0,-64(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + -64, temp.u32);
	// lfs f13,-4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,-60(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + -60, temp.u32);
	// lfs f12,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// add r30,r30,r18
	r30.u64 = r30.u64 + r18.u64;
	// stfs f12,-56(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + -56, temp.u32);
	// lfsux f0,r24,r20
	ea = r24.u32 + r20.u32;
	temp.u32 = REX_LOAD_U32(ea);
	f0.f64 = double(temp.f32);
	r24.u32 = ea;
	// stfs f0,-52(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + -52, temp.u32);
	// lfs f11,-8(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + -8);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,-48(r11)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + -48, temp.u32);
	// lfs f10,-4(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + -4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,-44(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + -44, temp.u32);
	// lfs f9,0(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// add r29,r29,r17
	r29.u64 = r29.u64 + r17.u64;
	// stfs f9,-40(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + -40, temp.u32);
	// lhzux r10,r23,r19
	ea = r23.u32 + r19.u32;
	ctx.r10.u64 = REX_LOAD_U16(ea);
	r23.u32 = ea;
	// sth r10,-36(r11)
	REX_STORE_U16(r11.u32 + -36, ctx.r10.u16);
	// lfs f8,-8(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + -8);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,-32(r11)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r11.u32 + -32, temp.u32);
	// lfs f7,-4(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + -4);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,-28(r11)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r11.u32 + -28, temp.u32);
	// lfs f6,0(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// add r28,r28,r16
	r28.u64 = r28.u64 + r16.u64;
	// stfs f6,-24(r11)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r11.u32 + -24, temp.u32);
	// lfsux f0,r22,r21
	ea = r22.u32 + r21.u32;
	temp.u32 = REX_LOAD_U32(ea);
	f0.f64 = double(temp.f32);
	r22.u32 = ea;
	// stfs f0,-16(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + -16, temp.u32);
	// bne 0x82c6b6cc
	if (!cr0.eq) goto loc_82C6B6CC;
loc_82C6B8AC:
	// li r11,1
	r11.s64 = 1;
	// stb r11,1124(r14)
	REX_STORE_U8(r14.u32 + 1124, r11.u8);
loc_82C6B8B4:
	// lwz r3,1128(r14)
	ctx.r3.u64 = REX_LOAD_U32(r14.u32 + 1128);
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_82CCF108) {
	REX_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stfd f31,-16(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -16, f31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// lfs f13,24(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 24);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,12(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 12);
	f0.f64 = double(temp.f32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// fadds f31,f0,f13
	f31.f64 = double(float(f0.f64 + ctx.f13.f64));
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x82bcf530
	sub_82BCF530(ctx, base);
	// fmuls f12,f31,f31
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(f31.f64 * f31.f64));
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f1,f12
	cr6.compare(ctx.f1.f64, ctx.f12.f64);
	// blt cr6,0x82ccf14c
	if (cr6.lt) goto loc_82CCF14C;
	// li r11,0
	r11.s64 = 0;
loc_82CCF14C:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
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

DEFINE_REX_FUNC(sub_82CD6ADC) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82CD6AE0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lfs f10,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f12,264(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 264);
	ctx.f12.f64 = double(temp.f32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// fmuls f0,f10,f12
	f0.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// lfs f9,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f13,260(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 260);
	ctx.f13.f64 = double(temp.f32);
	// addi r31,r3,260
	r31.s64 = ctx.r3.s64 + 260;
	// lfs f8,8(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f11,268(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 268);
	ctx.f11.f64 = double(temp.f32);
	// lfs f7,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f9,f13,f0
	ctx.f6.f64 = double(float(std::fma(ctx.f9.f64, ctx.f13.f64, f0.f64)));
	// fmadds f0,f8,f11,f6
	f0.f64 = double(float(std::fma(ctx.f8.f64, ctx.f11.f64, ctx.f6.f64)));
	// fcmpu cr6,f0,f7
	cr6.compare(f0.f64, ctx.f7.f64);
	// bge cr6,0x82cd6b54
	if (!cr6.lt) goto loc_82CD6B54;
	// fmuls f7,f9,f0
	ctx.f7.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmuls f6,f10,f0
	ctx.f6.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f5,f8,f0
	ctx.f5.f64 = double(float(ctx.f8.f64 * f0.f64));
	// fsubs f13,f13,f7
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f7.f64));
	// fsubs f12,f12,f6
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f6.f64));
	// fsubs f11,f11,f5
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f5.f64));
loc_82CD6B54:
	// lwz r11,388(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 388);
	// fadds f31,f9,f13
	ctx.fpscr.disableFlushMode();
	f31.f64 = double(float(ctx.f9.f64 + ctx.f13.f64));
	// fadds f30,f10,f12
	f30.f64 = double(float(ctx.f10.f64 + ctx.f12.f64));
	// rlwinm r10,r11,0,16,16
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8000;
	// fadds f29,f8,f11
	f29.f64 = double(float(ctx.f8.f64 + ctx.f11.f64));
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82cd6b78
	if (!cr6.eq) goto loc_82CD6B78;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82c3dc00
	sub_82C3DC00(ctx, base);
loc_82CD6B78:
	// li r11,1
	r11.s64 = 1;
	// stb r11,284(r30)
	REX_STORE_U8(r30.u32 + 284, r11.u8);
	// stfs f31,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f30,4(r31)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f29,8(r31)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f29,-48(r1)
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

DEFINE_REX_FUNC(sub_82CEEA90) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r8,36(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// lwz r11,296(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 296);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82ceeab4
	if (cr6.eq) goto loc_82CEEAB4;
	// lwz r11,384(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 384);
	// rlwinm r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// bne cr6,0x82ceeab8
	if (!cr6.eq) goto loc_82CEEAB8;
loc_82CEEAB4:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82CEEAB8:
	// lwz r11,300(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 300);
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82ceeadc
	if (cr6.eq) goto loc_82CEEADC;
	// lwz r11,384(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 384);
	// rlwinm r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// bne cr6,0x82ceeae0
	if (!cr6.eq) goto loc_82CEEAE0;
loc_82CEEADC:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82CEEAE0:
	// clrlwi r11,r9,24
	r11.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ceeb10
	if (cr6.eq) goto loc_82CEEB10;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82ceeb08
	if (!cr6.eq) goto loc_82CEEB08;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lbz r11,108(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 108);
	// b 0x82ceeb30
	goto loc_82CEEB30;
loc_82CEEB08:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82ceeb28
	if (!cr6.eq) goto loc_82CEEB28;
loc_82CEEB10:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ceeb28
	if (cr6.eq) goto loc_82CEEB28;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lbz r11,108(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 108);
	// b 0x82ceeb30
	goto loc_82CEEB30;
loc_82CEEB28:
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
loc_82CEEB30:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lbz r11,24(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 24);
	// beq cr6,0x82ceeb90
	if (cr6.eq) goto loc_82CEEB90;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,1
	r11.s64 = 1;
	// stb r11,24(r3)
	REX_STORE_U8(ctx.r3.u32 + 24, r11.u8);
	// lwz r11,296(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 296);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82ceeb6c
	if (cr6.eq) goto loc_82CEEB6C;
	// lwz r9,88(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 88);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// stw r10,88(r11)
	REX_STORE_U32(r11.u32 + 88, ctx.r10.u32);
loc_82CEEB6C:
	// lwz r11,36(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// lwz r11,300(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 300);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r9,88(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 88);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// stw r10,88(r11)
	REX_STORE_U32(r11.u32 + 88, ctx.r10.u32);
	// blr 
	return;
loc_82CEEB90:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r11,0
	r11.s64 = 0;
	// stb r11,24(r3)
	REX_STORE_U8(ctx.r3.u32 + 24, r11.u8);
	// lwz r11,296(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 296);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82ceebbc
	if (cr6.eq) goto loc_82CEEBBC;
	// lwz r9,88(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 88);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// addi r10,r9,-1
	ctx.r10.s64 = ctx.r9.s64 + -1;
	// stw r10,88(r11)
	REX_STORE_U32(r11.u32 + 88, ctx.r10.u32);
loc_82CEEBBC:
	// lwz r11,36(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// lwz r11,300(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 300);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r9,88(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 88);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// addi r10,r9,-1
	ctx.r10.s64 = ctx.r9.s64 + -1;
	// stw r10,88(r11)
	REX_STORE_U32(r11.u32 + 88, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82CF63E8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// addis r11,r4,2
	r11.s64 = ctx.r4.s64 + 131072;
	// addi r11,r11,5660
	r11.s64 = r11.s64 + 5660;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// subf r8,r9,r10
	ctx.r8.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi r7,r8,7
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7F) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 7;
	// cmplw cr6,r5,r7
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r7.u32, xer);
	// bge cr6,0x82cf6448
	if (!cr6.lt) goto loc_82CF6448;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r8,r5,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// ori r7,r9,5732
	ctx.r7.u64 = ctx.r9.u64 | 5732;
	// lwzx r6,r4,r7
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + ctx.r7.u32);
	// lwzx r5,r6,r8
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r8.u32);
	// rlwinm r11,r5,7,0,24
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 7) & 0xFFFFFF80;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r10,r11,16
	ctx.r10.s64 = r11.s64 + 16;
	// lfs f0,16(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	f0.f64 = double(temp.f32);
	// lfs f13,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,24(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// stfs f13,4(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// stfs f12,8(r3)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// stfs f0,0(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// blr 
	return;
loc_82CF6448:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// stfs f0,8(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// stfs f0,0(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82CFC798) {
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
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x82a95b44
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cfcb90
	if (cr6.eq) goto loc_82CFCB90;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lwz r10,128(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 128);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lfs f12,532(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 532);
	ctx.f12.f64 = double(temp.f32);
	// lbz r8,112(r31)
	ctx.r8.u64 = REX_LOAD_U8(r31.u32 + 112);
	// lfs f11,0(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f0,f11,f12
	f0.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// lfs f9,8(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f13,f12,f10
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// li r26,1
	r26.s64 = 1;
	// fmuls f12,f12,f9
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f9.f64));
	// lfs f27,26644(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26644);
	f27.f64 = double(temp.f32);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82cfc820
	if (!cr6.eq) goto loc_82CFC820;
	// fmuls f11,f12,f12
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmadds f10,f13,f13,f11
	ctx.f10.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, ctx.f11.f64)));
	// fmadds f9,f0,f0,f10
	ctx.f9.f64 = double(float(std::fma(f0.f64, f0.f64, ctx.f10.f64)));
	// fcmpu cr6,f9,f1
	cr6.compare(ctx.f9.f64, ctx.f1.f64);
	// ble cr6,0x82cfc904
	if (!cr6.gt) goto loc_82CFC904;
loc_82CFC820:
	// lfs f11,260(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 260);
	ctx.f11.f64 = double(temp.f32);
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// lfs f10,264(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 264);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f11,f0
	ctx.f9.f64 = double(float(ctx.f11.f64 + f0.f64));
	// lfs f8,268(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 268);
	ctx.f8.f64 = double(temp.f32);
	// fadds f7,f10,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// fadds f6,f8,f12
	ctx.f6.f64 = double(float(ctx.f8.f64 + ctx.f12.f64));
	// stfs f9,80(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f7,84(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// stfs f6,88(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// addi r30,r31,260
	r30.s64 = r31.s64 + 260;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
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
	// beq cr6,0x82cfc89c
	if (cr6.eq) goto loc_82CFC89C;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f12,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// b 0x82cfc8d0
	goto loc_82CFC8D0;
loc_82CFC89C:
	// lwz r11,388(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 388);
	// rlwinm r10,r11,0,16,16
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8000;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82cfc8b4
	if (!cr6.eq) goto loc_82CFC8B4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82c3dc00
	sub_82C3DC00(ctx, base);
loc_82CFC8B4:
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// stb r26,284(r31)
	REX_STORE_U8(r31.u32 + 284, r26.u8);
	// lfs f13,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,0(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// stfs f13,4(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// stfs f12,8(r30)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r30.u32 + 8, temp.u32);
loc_82CFC8D0:
	// fmuls f13,f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,128(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 128);
	// fmadds f12,f12,f12,f13
	ctx.f12.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f13.f64)));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmadds f31,f0,f0,f12
	f31.f64 = double(float(std::fma(f0.f64, f0.f64, ctx.f12.f64)));
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// fcmpu cr6,f31,f1
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, ctx.f1.f64);
	// blt cr6,0x82cfc904
	if (cr6.lt) goto loc_82CFC904;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f27
	ctx.f1.f64 = f27.f64;
	// bl 0x82c41058
	sub_82C41058(ctx, base);
loc_82CFC904:
	// lfs f0,0(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 0);
	f0.f64 = double(temp.f32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lfs f13,232(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 232);
	ctx.f13.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f12,4(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f10,236(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 236);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,8(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// lfs f7,240(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 240);
	ctx.f7.f64 = double(temp.f32);
	// lwz r10,136(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 136);
	// fsubs f6,f9,f7
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f7.f64));
	// lfs f5,8(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,4(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,0(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmuls f2,f5,f11
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f11.f64));
	// fmuls f1,f3,f8
	ctx.f1.f64 = double(float(ctx.f3.f64 * ctx.f8.f64));
	// fmuls f0,f4,f6
	f0.f64 = double(float(ctx.f4.f64 * ctx.f6.f64));
	// fmsubs f31,f3,f6,f2
	f31.f64 = double(float(std::fma(ctx.f3.f64, ctx.f6.f64, -ctx.f2.f64)));
	// fmsubs f30,f4,f11,f1
	f30.f64 = double(float(std::fma(ctx.f4.f64, ctx.f11.f64, -ctx.f1.f64)));
	// fmsubs f29,f5,f8,f0
	f29.f64 = double(float(std::fma(ctx.f5.f64, ctx.f8.f64, -f0.f64)));
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,388(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 388);
	// fmr f28,f1
	ctx.fpscr.disableFlushMode();
	f28.f64 = ctx.f1.f64;
	// rlwinm r8,r9,20,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 20) & 0x1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82cfca44
	if (cr6.eq) goto loc_82CFCA44;
	// lfs f13,248(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 248);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fmuls f12,f13,f13
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// lfs f11,244(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 244);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,252(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 252);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f13,f11
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// lfs f8,256(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 256);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f10,f10
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmuls f6,f10,f8
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f8.f64));
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,26148(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26148);
	f0.f64 = double(temp.f32);
	// fmuls f4,f13,f8
	ctx.f4.f64 = double(float(ctx.f13.f64 * ctx.f8.f64));
	// fmuls f5,f10,f11
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// addi r5,r31,700
	ctx.r5.s64 = r31.s64 + 700;
	// fmuls f3,f11,f11
	ctx.f3.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// fmuls f1,f11,f8
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f8.f64));
	// addi r3,r31,536
	ctx.r3.s64 = r31.s64 + 536;
	// fmuls f2,f10,f13
	ctx.f2.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f13,3840(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f11,f9,f0
	ctx.f11.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmuls f10,f7,f0
	ctx.f10.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fmuls f9,f6,f0
	ctx.f9.f64 = double(float(ctx.f6.f64 * f0.f64));
	// fmuls f7,f4,f0
	ctx.f7.f64 = double(float(ctx.f4.f64 * f0.f64));
	// fmuls f8,f5,f0
	ctx.f8.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fnmsubs f6,f3,f0,f13
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f3.f64, f0.f64, ctx.f13.f64)));
	// fmuls f4,f1,f0
	ctx.f4.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fmuls f5,f2,f0
	ctx.f5.f64 = double(float(ctx.f2.f64 * f0.f64));
	// fsubs f3,f13,f12
	ctx.f3.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fsubs f2,f11,f9
	ctx.f2.f64 = double(float(ctx.f11.f64 - ctx.f9.f64));
	// stfs f2,116(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fadds f1,f9,f11
	ctx.f1.f64 = double(float(ctx.f9.f64 + ctx.f11.f64));
	// stfs f1,124(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fadds f0,f7,f8
	f0.f64 = double(float(ctx.f7.f64 + ctx.f8.f64));
	// stfs f0,120(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fsubs f11,f8,f7
	ctx.f11.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// stfs f11,136(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fsubs f13,f6,f10
	ctx.f13.f64 = double(float(ctx.f6.f64 - ctx.f10.f64));
	// stfs f13,128(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fsubs f9,f5,f4
	ctx.f9.f64 = double(float(ctx.f5.f64 - ctx.f4.f64));
	// stfs f9,132(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fadds f8,f4,f5
	ctx.f8.f64 = double(float(ctx.f4.f64 + ctx.f5.f64));
	// stfs f8,140(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// fsubs f7,f3,f10
	ctx.f7.f64 = double(float(ctx.f3.f64 - ctx.f10.f64));
	// stfs f7,112(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fsubs f6,f6,f12
	ctx.f6.f64 = double(float(ctx.f6.f64 - ctx.f12.f64));
	// stfs f6,144(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// bl 0x82b73a28
	sub_82B73A28(ctx, base);
	// lwz r9,388(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 388);
	// rlwinm r8,r9,0,20,18
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFEFFF;
	// stw r8,388(r31)
	REX_STORE_U32(r31.u32 + 388, ctx.r8.u32);
loc_82CFCA44:
	// lfs f0,704(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 704);
	f0.f64 = double(temp.f32);
	// lbz r11,112(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 112);
	// lfs f13,716(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 716);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f31
	ctx.f12.f64 = double(float(f0.f64 * f31.f64));
	// lfs f11,728(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 728);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f13,f31
	ctx.f10.f64 = double(float(ctx.f13.f64 * f31.f64));
	// fmuls f9,f11,f31
	ctx.f9.f64 = double(float(ctx.f11.f64 * f31.f64));
	// lfs f8,708(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 708);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,720(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 720);
	ctx.f7.f64 = double(temp.f32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lfs f6,732(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 732);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,700(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 700);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,712(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 712);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,724(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 724);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f2,f8,f30,f12
	ctx.f2.f64 = double(float(std::fma(ctx.f8.f64, f30.f64, ctx.f12.f64)));
	// fmadds f1,f7,f30,f10
	ctx.f1.f64 = double(float(std::fma(ctx.f7.f64, f30.f64, ctx.f10.f64)));
	// fmadds f12,f6,f30,f9
	ctx.f12.f64 = double(float(std::fma(ctx.f6.f64, f30.f64, ctx.f9.f64)));
	// fmadds f0,f5,f29,f2
	f0.f64 = double(float(std::fma(ctx.f5.f64, f29.f64, ctx.f2.f64)));
	// fmadds f13,f4,f29,f1
	ctx.f13.f64 = double(float(std::fma(ctx.f4.f64, f29.f64, ctx.f1.f64)));
	// fmadds f12,f3,f29,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f3.f64, f29.f64, ctx.f12.f64)));
	// bne cr6,0x82cfcaac
	if (!cr6.eq) goto loc_82CFCAAC;
	// fmuls f11,f13,f13
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f10,f12,f12,f11
	ctx.f10.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f11.f64)));
	// fmadds f9,f0,f0,f10
	ctx.f9.f64 = double(float(std::fma(f0.f64, f0.f64, ctx.f10.f64)));
	// fcmpu cr6,f9,f28
	cr6.compare(ctx.f9.f64, f28.f64);
	// ble cr6,0x82cfcb90
	if (!cr6.gt) goto loc_82CFCB90;
loc_82CFCAAC:
	// lfs f11,272(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 272);
	ctx.f11.f64 = double(temp.f32);
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// lfs f10,276(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 276);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f11,f0
	ctx.f9.f64 = double(float(ctx.f11.f64 + f0.f64));
	// lfs f8,280(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 280);
	ctx.f8.f64 = double(temp.f32);
	// fadds f7,f10,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// fadds f6,f8,f12
	ctx.f6.f64 = double(float(ctx.f8.f64 + ctx.f12.f64));
	// stfs f9,96(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f7,100(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// stfs f6,104(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// addi r30,r31,272
	r30.s64 = r31.s64 + 272;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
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
	// beq cr6,0x82cfcb28
	if (cr6.eq) goto loc_82CFCB28;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f12,104(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f0.f64 = double(temp.f32);
	// b 0x82cfcb5c
	goto loc_82CFCB5C;
loc_82CFCB28:
	// lwz r11,388(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 388);
	// rlwinm r10,r11,0,16,16
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8000;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82cfcb40
	if (!cr6.eq) goto loc_82CFCB40;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82c3dc00
	sub_82C3DC00(ctx, base);
loc_82CFCB40:
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f0.f64 = double(temp.f32);
	// stb r26,284(r31)
	REX_STORE_U8(r31.u32 + 284, r26.u8);
	// lfs f13,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,0(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// stfs f13,4(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// stfs f12,8(r30)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r30.u32 + 8, temp.u32);
loc_82CFCB5C:
	// fmuls f13,f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,136(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 136);
	// fmadds f12,f12,f12,f13
	ctx.f12.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f13.f64)));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmadds f31,f0,f0,f12
	f31.f64 = double(float(std::fma(f0.f64, f0.f64, ctx.f12.f64)));
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// fcmpu cr6,f31,f1
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, ctx.f1.f64);
	// blt cr6,0x82cfcb90
	if (cr6.lt) goto loc_82CFCB90;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f27
	ctx.f1.f64 = f27.f64;
	// bl 0x82c41058
	sub_82C41058(ctx, base);
loc_82CFCB90:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x82a95b90
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82D30008) {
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
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d30030
	if (cr6.eq) goto loc_82D30030;
	// addi r4,r31,56
	ctx.r4.s64 = r31.s64 + 56;
	// bl 0x82d42a60
	sub_82D42A60(ctx, base);
loc_82D30030:
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d30044
	if (cr6.eq) goto loc_82D30044;
	// addi r4,r31,56
	ctx.r4.s64 = r31.s64 + 56;
	// bl 0x82d2fac0
	sub_82D2FAC0(ctx, base);
loc_82D30044:
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82d30068
	if (!cr6.eq) goto loc_82D30068;
	// lis r11,0
	r11.s64 = 0;
	// ori r11,r11,65535
	r11.u64 = r11.u64 | 65535;
	// sth r11,60(r31)
	REX_STORE_U16(r31.u32 + 60, r11.u16);
	// sth r11,62(r31)
	REX_STORE_U16(r31.u32 + 62, r11.u16);
	// b 0x82d3006c
	goto loc_82D3006C;
loc_82D30068:
	// sth r10,60(r31)
	REX_STORE_U16(r31.u32 + 60, ctx.r10.u16);
loc_82D3006C:
	// stw r10,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r10.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stw r10,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x82d1d940
	sub_82D1D940(ctx, base);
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

DEFINE_REX_FUNC(sub_82D353D8) {
	REX_FUNC_PROLOGUE();
	// lbz r3,199(r3)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r3.u32 + 199);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D36570) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// lbz r11,200(r23)
	r11.u64 = REX_LOAD_U8(r23.u32 + 200);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82d36590
	if (!cr6.eq) goto loc_82D36590;
	// bl 0x82d34ef8
	sub_82D34EF8(ctx, base);
loc_82D36590:
	// lwz r11,4(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 4);
	// li r29,0
	r29.s64 = 0;
	// li r28,0
	r28.s64 = 0;
	// addi r27,r11,4544
	r27.s64 = r11.s64 + 4544;
	// lwz r11,4548(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4548);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82d365b8
	if (!cr6.gt) goto loc_82D365B8;
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// lwz r31,0(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82d365bc
	goto loc_82D365BC;
loc_82D365B8:
	// li r31,0
	r31.s64 = 0;
loc_82D365BC:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,1916
	ctx.r10.s64 = 125566976;
	// addi r20,r11,28232
	r20.s64 = r11.s64 + 28232;
	// ori r21,r10,46385
	r21.u64 = ctx.r10.u64 | 46385;
loc_82D365CC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82d365fc
	if (!cr6.eq) goto loc_82D365FC;
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
loc_82D365D8:
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// bge cr6,0x82d36688
	if (!cr6.lt) goto loc_82D36688;
	// lwz r10,0(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 0);
	// rlwinm r9,r29,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// li r28,0
	r28.s64 = 0;
	// lwzx r31,r9,r10
	r31.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82d365d8
	if (cr6.eq) goto loc_82D365D8;
loc_82D365FC:
	// neg r11,r31
	r11.s64 = static_cast<int64_t>(-r31.u64);
	// rlwinm r9,r29,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 5) & 0xFFFFFFE0;
	// and r10,r11,r31
	ctx.r10.u64 = r11.u64 & r31.u64;
	// mullw r8,r10,r21
	ctx.r8.s64 = int64_t(ctx.r10.s32) * int64_t(r21.s32);
	// rlwinm r7,r8,7,25,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0x7C;
	// lwzx r11,r7,r20
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + r20.u32);
	// add r10,r28,r11
	ctx.r10.u64 = r28.u64 + r11.u64;
	// srw r6,r31,r11
	ctx.r6.u64 = r11.u8 & 0x20 ? 0 : (r31.u32 >> (r11.u8 & 0x3F));
	// add r11,r9,r10
	r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r31,r6,31,1,31
	r31.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r28,r10,1
	r28.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82d36688
	if (cr6.eq) goto loc_82D36688;
	// lwz r9,20(r23)
	ctx.r9.u64 = REX_LOAD_U32(r23.u32 + 20);
	// lwz r10,8(r23)
	ctx.r10.u64 = REX_LOAD_U32(r23.u32 + 8);
	// srw r8,r11,r9
	ctx.r8.u64 = ctx.r9.u8 & 0x20 ? 0 : (r11.u32 >> (ctx.r9.u8 & 0x3F));
	// lwz r7,32(r23)
	ctx.r7.u64 = REX_LOAD_U32(r23.u32 + 32);
	// addi r6,r10,-1
	ctx.r6.s64 = ctx.r10.s64 + -1;
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// and r4,r6,r11
	ctx.r4.u64 = ctx.r6.u64 & r11.u64;
	// mulli r11,r4,596
	r11.s64 = static_cast<int64_t>(ctx.r4.u64 * static_cast<uint64_t>(596));
	// lwzx r10,r5,r7
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	// add r30,r10,r11
	r30.u64 = ctx.r10.u64 + r11.u64;
	// lwz r3,12(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d36670
	if (cr6.eq) goto loc_82D36670;
	// addi r5,r30,36
	ctx.r5.s64 = r30.s64 + 36;
	// addi r4,r30,24
	ctx.r4.s64 = r30.s64 + 24;
	// bl 0x82d34c20
	sub_82D34C20(ctx, base);
loc_82D36670:
	// addi r6,r30,36
	ctx.r6.s64 = r30.s64 + 36;
	// addi r5,r30,24
	ctx.r5.s64 = r30.s64 + 24;
	// addi r4,r30,48
	ctx.r4.s64 = r30.s64 + 48;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x82d354f0
	sub_82D354F0(ctx, base);
	// b 0x82d365cc
	goto loc_82D365CC;
loc_82D36688:
	// lwz r11,4(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 4);
	// addi r3,r11,4544
	ctx.r3.s64 = r11.s64 + 4544;
	// bl 0x82d29aa0
	sub_82D29AA0(ctx, base);
	// lwz r11,180(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 180);
	// lwz r10,184(r23)
	ctx.r10.u64 = REX_LOAD_U32(r23.u32 + 184);
	// li r31,0
	r31.s64 = 0;
	// mullw. r9,r11,r10
	ctx.r9.s64 = int64_t(r11.s32) * int64_t(ctx.r10.s32);
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82d366f0
	if (cr0.eq) goto loc_82D366F0;
	// li r30,0
	r30.s64 = 0;
loc_82D366AC:
	// lwz r11,192(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 192);
	// lbzx r10,r11,r31
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + r31.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82d366d4
	if (cr6.eq) goto loc_82D366D4;
	// lwz r11,188(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 188);
	// add r3,r11,r30
	ctx.r3.u64 = r11.u64 + r30.u64;
	// bl 0x82d3f088
	sub_82D3F088(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82d368ec
	if (cr6.eq) goto loc_82D368EC;
loc_82D366D4:
	// lwz r11,180(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 180);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lwz r10,184(r23)
	ctx.r10.u64 = REX_LOAD_U32(r23.u32 + 184);
	// addi r30,r30,284
	r30.s64 = r30.s64 + 284;
	// mullw r9,r11,r10
	ctx.r9.s64 = int64_t(r11.s32) * int64_t(ctx.r10.s32);
	// cmplw cr6,r31,r9
	cr6.compare<uint32_t>(r31.u32, ctx.r9.u32, xer);
	// blt cr6,0x82d366ac
	if (cr6.lt) goto loc_82D366AC;
loc_82D366F0:
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x82d35e38
	sub_82D35E38(ctx, base);
	// lwz r10,140(r23)
	ctx.r10.u64 = REX_LOAD_U32(r23.u32 + 140);
	// addi r11,r23,136
	r11.s64 = r23.s64 + 136;
	// rotlwi r9,r10,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// lwz r31,144(r23)
	r31.u64 = REX_LOAD_U32(r23.u32 + 144);
	// add r30,r10,r31
	r30.u64 = ctx.r10.u64 + r31.u64;
	// beq cr6,0x82d36720
	if (cr6.eq) goto loc_82D36720;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
loc_82D36720:
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// beq cr6,0x82d36750
	if (cr6.eq) goto loc_82D36750;
loc_82D36728:
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
	// lwz r9,188(r23)
	ctx.r9.u64 = REX_LOAD_U32(r23.u32 + 188);
	// mulli r10,r10,284
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(284));
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r31,r11,4
	r31.s64 = r11.s64 + 4;
	// bl 0x82d37780
	sub_82D37780(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// bne cr6,0x82d36728
	if (!cr6.eq) goto loc_82D36728;
loc_82D36750:
	// lwz r9,156(r23)
	ctx.r9.u64 = REX_LOAD_U32(r23.u32 + 156);
	// addi r22,r23,152
	r22.s64 = r23.s64 + 152;
	// li r28,0
	r28.s64 = 0;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82d36774
	if (cr6.eq) goto loc_82D36774;
	// lwz r11,0(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 0);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82d36798
	if (!cr6.eq) goto loc_82D36798;
loc_82D36774:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D36778:
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r28,r9
	cr6.compare<uint32_t>(r28.u32, ctx.r9.u32, xer);
	// bge cr6,0x82d368b4
	if (!cr6.lt) goto loc_82D368B4;
	// lwz r11,0(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 0);
	// lwzx r11,r10,r11
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82d36778
	if (cr6.eq) goto loc_82D36778;
loc_82D36798:
	// neg r10,r11
	ctx.r10.s64 = static_cast<int64_t>(-r11.u64);
	// rlwinm r9,r28,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 5) & 0xFFFFFFE0;
	// and r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 & r11.u64;
	// mullw r7,r8,r21
	ctx.r7.s64 = int64_t(ctx.r8.s32) * int64_t(r21.s32);
	// rlwinm r6,r7,7,25,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7C;
	// lwzx r10,r6,r20
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + r20.u32);
	// add r4,r9,r10
	ctx.r4.u64 = ctx.r9.u64 + ctx.r10.u64;
	// srw r5,r11,r10
	ctx.r5.u64 = ctx.r10.u8 & 0x20 ? 0 : (r11.u32 >> (ctx.r10.u8 & 0x3F));
	// addi r27,r10,1
	r27.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// rlwinm r31,r5,31,1,31
	r31.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 31) & 0x7FFFFFFF;
	// beq cr6,0x82d368b4
	if (cr6.eq) goto loc_82D368B4;
	// addi r30,r23,8
	r30.s64 = r23.s64 + 8;
	// addi r25,r23,48
	r25.s64 = r23.s64 + 48;
	// addi r26,r30,32
	r26.s64 = r30.s64 + 32;
	// li r24,1
	r24.s64 = 1;
loc_82D367D8:
	// lwz r10,12(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 12);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// srw r9,r4,r10
	ctx.r9.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r4.u32 >> (ctx.r10.u8 & 0x3F));
	// lwz r8,24(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 24);
	// addi r7,r11,-1
	ctx.r7.s64 = r11.s64 + -1;
	// rlwinm r6,r9,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// and r5,r7,r4
	ctx.r5.u64 = ctx.r7.u64 & ctx.r4.u64;
	// mulli r10,r5,596
	ctx.r10.s64 = static_cast<int64_t>(ctx.r5.u64 * static_cast<uint64_t>(596));
	// lwzx r11,r6,r8
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r8.u32);
	// add r29,r11,r10
	r29.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x82d662e0
	sub_82D662E0(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lwz r19,8(r29)
	r19.u64 = REX_LOAD_U32(r29.u32 + 8);
	// mr r4,r19
	ctx.r4.u64 = r19.u64;
	// bl 0x82d29a08
	sub_82D29A08(ctx, base);
	// lwz r10,0(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 0);
	// rlwinm r11,r19,29,3,29
	r11.u64 = __builtin_rotateleft64(r19.u32 | (r19.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r4,r19,27
	ctx.r4.u64 = r19.u32 & 0x1F;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// slw r3,r24,r4
	ctx.r3.u64 = ctx.r4.u8 & 0x20 ? 0 : (r24.u32 << (ctx.r4.u8 & 0x3F));
	// lwzx r9,r11,r10
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// andc r8,r9,r3
	ctx.r8.u64 = ctx.r9.u64 & ~ctx.r3.u64;
	// stwx r8,r11,r10
	REX_STORE_U32(r11.u32 + ctx.r10.u32, ctx.r8.u32);
	// lwz r7,16(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 16);
	// lwz r6,20(r30)
	ctx.r6.u64 = REX_LOAD_U32(r30.u32 + 20);
	// rlwinm r5,r6,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r29,r5,r7
	REX_STORE_U32(ctx.r5.u32 + ctx.r7.u32, r29.u32);
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// addi r4,r11,1
	ctx.r4.s64 = r11.s64 + 1;
	// stw r4,20(r30)
	REX_STORE_U32(r30.u32 + 20, ctx.r4.u32);
	// bne cr6,0x82d36880
	if (!cr6.eq) goto loc_82D36880;
	// lwz r11,4(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 4);
loc_82D3685C:
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// bge cr6,0x82d368b4
	if (!cr6.lt) goto loc_82D368B4;
	// lwz r10,0(r22)
	ctx.r10.u64 = REX_LOAD_U32(r22.u32 + 0);
	// rlwinm r9,r28,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// li r27,0
	r27.s64 = 0;
	// lwzx r31,r9,r10
	r31.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82d3685c
	if (cr6.eq) goto loc_82D3685C;
loc_82D36880:
	// neg r11,r31
	r11.s64 = static_cast<int64_t>(-r31.u64);
	// rlwinm r9,r28,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 5) & 0xFFFFFFE0;
	// and r10,r11,r31
	ctx.r10.u64 = r11.u64 & r31.u64;
	// mullw r8,r10,r21
	ctx.r8.s64 = int64_t(ctx.r10.s32) * int64_t(r21.s32);
	// rlwinm r7,r8,7,25,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0x7C;
	// lwzx r10,r7,r20
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + r20.u32);
	// add r11,r27,r10
	r11.u64 = r27.u64 + ctx.r10.u64;
	// srw r6,r31,r10
	ctx.r6.u64 = ctx.r10.u8 & 0x20 ? 0 : (r31.u32 >> (ctx.r10.u8 & 0x3F));
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + r11.u64;
	// rlwinm r31,r6,31,1,31
	r31.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r27,r11,1
	r27.s64 = r11.s64 + 1;
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// bne cr6,0x82d367d8
	if (!cr6.eq) goto loc_82D367D8;
loc_82D368B4:
	// addi r3,r23,40
	ctx.r3.s64 = r23.s64 + 40;
	// bl 0x82d29b38
	sub_82D29B38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x82d29ab8
	sub_82D29AB8(ctx, base);
	// lwz r11,180(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 180);
	// lwz r10,184(r23)
	ctx.r10.u64 = REX_LOAD_U32(r23.u32 + 184);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,192(r23)
	ctx.r3.u64 = REX_LOAD_U32(r23.u32 + 192);
	// mullw r5,r11,r10
	ctx.r5.s64 = int64_t(r11.s32) * int64_t(ctx.r10.s32);
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f44
	return;
loc_82D368EC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f44
	return;
}

DEFINE_REX_FUNC(sub_82D7CA18) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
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
	// bl 0x82a95b20
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lfs f20,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f20.f64 = double(temp.f32);
	// addi r8,r5,8
	ctx.r8.s64 = ctx.r5.s64 + 8;
	// lfs f21,92(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	f21.f64 = double(temp.f32);
	// lfs f22,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	f22.f64 = double(temp.f32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// fmr f18,f1
	f18.f64 = ctx.f1.f64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// mr r30,r7
	r30.u64 = ctx.r7.u64;
	// lfs f19,26640(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26640);
	f19.f64 = double(temp.f32);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
loc_82D7CA64:
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lfs f13,-8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -8);
	ctx.f13.f64 = double(temp.f32);
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// lfs f12,-4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmr f1,f18
	ctx.f1.f64 = f18.f64;
	// stfs f13,88(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f12,92(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// bl 0x82d7c8b8
	sub_82D7C8B8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82d7cb2c
	if (cr6.eq) goto loc_82D7CB2C;
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f19
	cr6.compare(f0.f64, f19.f64);
	// bge cr6,0x82d7cab8
	if (!cr6.lt) goto loc_82D7CAB8;
	// lfs f22,-8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -8);
	f22.f64 = double(temp.f32);
	// fmr f19,f0
	f19.f64 = f0.f64;
	// lfs f21,-4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4);
	f21.f64 = double(temp.f32);
	// lfs f20,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f20.f64 = double(temp.f32);
loc_82D7CAB8:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// cmplwi cr6,r9,3
	cr6.compare<uint32_t>(ctx.r9.u32, 3, xer);
	// blt cr6,0x82d7ca64
	if (cr6.lt) goto loc_82D7CA64;
	// lfs f13,4(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,16(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 16);
	f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fsubs f0,f0,f13
	f0.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f12,20(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// addi r9,r4,12
	ctx.r9.s64 = ctx.r4.s64 + 12;
	// fsubs f13,f12,f11
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// lfs f10,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,12(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f12,f9,f10
	ctx.f12.f64 = double(float(ctx.f9.f64 - ctx.f10.f64));
	// lfs f28,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f28.f64 = double(temp.f32);
	// lfs f23,3840(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	f23.f64 = double(temp.f32);
	// fmuls f8,f0,f0
	ctx.f8.f64 = double(float(f0.f64 * f0.f64));
	// fmadds f7,f13,f13,f8
	ctx.f7.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, ctx.f8.f64)));
	// fmadds f11,f12,f12,f7
	ctx.f11.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f7.f64)));
	// fcmpu cr6,f11,f28
	cr6.compare(ctx.f11.f64, f28.f64);
	// ble cr6,0x82d7cb34
	if (!cr6.gt) goto loc_82D7CB34;
	// fsqrts f11,f11
	ctx.f11.f64 = double(float(sqrt(ctx.f11.f64)));
	// fdivs f10,f23,f11
	ctx.f10.f64 = double(float(f23.f64 / ctx.f11.f64));
	// fmuls f27,f10,f12
	f27.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fmuls f26,f0,f10
	f26.f64 = double(float(f0.f64 * ctx.f10.f64));
	// fmuls f25,f13,f10
	f25.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// b 0x82d7cb40
	goto loc_82D7CB40;
loc_82D7CB2C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d7cccc
	goto loc_82D7CCCC;
loc_82D7CB34:
	// fmr f27,f28
	ctx.fpscr.disableFlushMode();
	f27.f64 = f28.f64;
	// fmr f26,f28
	f26.f64 = f28.f64;
	// fmr f25,f28
	f25.f64 = f28.f64;
loc_82D7CB40:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r10,0
	ctx.r10.s64 = 0;
	// lfd f24,25376(r11)
	ctx.fpscr.disableFlushMode();
	f24.u64 = REX_LOAD_U64(r11.u32 + 25376);
loc_82D7CB4C:
	// lfs f12,-4(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -4);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f12,f25
	ctx.f11.f64 = double(float(ctx.f12.f64 * f25.f64));
	// lfs f10,0(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,-8(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -8);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f10,f27
	ctx.f8.f64 = double(float(ctx.f10.f64 * f27.f64));
	// fmuls f7,f26,f9
	ctx.f7.f64 = double(float(f26.f64 * ctx.f9.f64));
	// fmsubs f0,f10,f26,f11
	f0.f64 = double(float(std::fma(ctx.f10.f64, f26.f64, -ctx.f11.f64)));
	// fmsubs f13,f25,f9,f8
	ctx.f13.f64 = double(float(std::fma(f25.f64, ctx.f9.f64, -ctx.f8.f64)));
	// fmsubs f12,f12,f27,f7
	ctx.f12.f64 = double(float(std::fma(ctx.f12.f64, f27.f64, -ctx.f7.f64)));
	// fabs f6,f0
	ctx.f6.u64 = f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f6,f24
	cr6.compare(ctx.f6.f64, f24.f64);
	// bgt cr6,0x82d7cb98
	if (cr6.gt) goto loc_82D7CB98;
	// fabs f11,f13
	ctx.f11.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f11,f24
	cr6.compare(ctx.f11.f64, f24.f64);
	// bgt cr6,0x82d7cb98
	if (cr6.gt) goto loc_82D7CB98;
	// fabs f11,f12
	ctx.f11.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f11,f24
	cr6.compare(ctx.f11.f64, f24.f64);
	// ble cr6,0x82d7cb9c
	if (!cr6.gt) goto loc_82D7CB9C;
loc_82D7CB98:
	// li r11,0
	r11.s64 = 0;
loc_82D7CB9C:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82d7cc28
	if (!cr6.eq) goto loc_82D7CC28;
	// fmuls f11,f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f10,f12,f12,f11
	ctx.f10.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f11.f64)));
	// fmadds f11,f0,f0,f10
	ctx.f11.f64 = double(float(std::fma(f0.f64, f0.f64, ctx.f10.f64)));
	// fcmpu cr6,f11,f28
	cr6.compare(ctx.f11.f64, f28.f64);
	// ble cr6,0x82d7cbd4
	if (!cr6.gt) goto loc_82D7CBD4;
	// fsqrts f11,f11
	ctx.f11.f64 = double(float(sqrt(ctx.f11.f64)));
	// fdivs f10,f23,f11
	ctx.f10.f64 = double(float(f23.f64 / ctx.f11.f64));
	// fmuls f31,f10,f0
	f31.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f30,f13,f10
	f30.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// fmuls f29,f12,f10
	f29.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// b 0x82d7cbe0
	goto loc_82D7CBE0;
loc_82D7CBD4:
	// fmr f31,f28
	ctx.fpscr.disableFlushMode();
	f31.f64 = f28.f64;
	// fmr f30,f28
	f30.f64 = f28.f64;
	// fmr f29,f28
	f29.f64 = f28.f64;
loc_82D7CBE0:
	// stfs f31,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// stfs f30,92(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// stfs f29,96(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// fmr f1,f18
	ctx.f1.f64 = f18.f64;
	// bl 0x82d7c8b8
	sub_82D7C8B8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82d7cb2c
	if (cr6.eq) goto loc_82D7CB2C;
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f19
	cr6.compare(f0.f64, f19.f64);
	// bge cr6,0x82d7cc28
	if (!cr6.lt) goto loc_82D7CC28;
	// fmr f19,f0
	f19.f64 = f0.f64;
	// fmr f22,f31
	f22.f64 = f31.f64;
	// fmr f21,f30
	f21.f64 = f30.f64;
	// fmr f20,f29
	f20.f64 = f29.f64;
loc_82D7CC28:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r8,r8,12
	ctx.r8.s64 = ctx.r8.s64 + 12;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// blt cr6,0x82d7cb4c
	if (cr6.lt) goto loc_82D7CB4C;
	// lfs f0,4(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	f0.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 + ctx.f13.f64));
	// lfs f11,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 + ctx.f10.f64));
	// lfs f8,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f0,26152(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26152);
	f0.f64 = double(temp.f32);
	// lfs f7,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,40(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 40);
	ctx.f6.f64 = double(temp.f32);
	// fadds f5,f8,f7
	ctx.f5.f64 = double(float(ctx.f8.f64 + ctx.f7.f64));
	// lfs f4,44(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 44);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,36(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 36);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f2,f12,f0
	ctx.f2.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f1,f9,f0
	ctx.f1.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmuls f0,f5,f0
	f0.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fsubs f13,f2,f6
	ctx.f13.f64 = double(float(ctx.f2.f64 - ctx.f6.f64));
	// fsubs f12,f1,f4
	ctx.f12.f64 = double(float(ctx.f1.f64 - ctx.f4.f64));
	// fsubs f11,f0,f3
	ctx.f11.f64 = double(float(f0.f64 - ctx.f3.f64));
	// fmuls f10,f13,f21
	ctx.f10.f64 = double(float(ctx.f13.f64 * f21.f64));
	// fmadds f9,f12,f20,f10
	ctx.f9.f64 = double(float(std::fma(ctx.f12.f64, f20.f64, ctx.f10.f64)));
	// fmadds f8,f11,f22,f9
	ctx.f8.f64 = double(float(std::fma(ctx.f11.f64, f22.f64, ctx.f9.f64)));
	// fcmpu cr6,f8,f28
	cr6.compare(ctx.f8.f64, f28.f64);
	// bge cr6,0x82d7cca8
	if (!cr6.lt) goto loc_82D7CCA8;
	// fneg f22,f22
	f22.u64 = f22.u64 ^ 0x8000000000000000;
	// fneg f21,f21
	f21.u64 = f21.u64 ^ 0x8000000000000000;
	// fneg f20,f20
	f20.u64 = f20.u64 ^ 0x8000000000000000;
loc_82D7CCA8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82d7ccb4
	if (cr6.eq) goto loc_82D7CCB4;
	// stfs f19,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f19.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
loc_82D7CCB4:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82d7ccc8
	if (cr6.eq) goto loc_82D7CCC8;
	// stfs f22,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f22.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// stfs f21,4(r30)
	temp.f32 = float(f21.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// stfs f20,8(r30)
	temp.f32 = float(f20.f64);
	REX_STORE_U32(r30.u32 + 8, temp.u32);
loc_82D7CCC8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D7CCCC:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// addi r12,r1,-24
	r12.s64 = ctx.r1.s64 + -24;
	// bl 0x82a95b6c
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D96388) {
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
	// lwz r11,19892(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 19892);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// rlwinm. r11,r11,26,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 26) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82d963b0
	if (cr0.eq) goto loc_82D963B0;
	// bl 0x82d95c18
	sub_82D95C18(ctx, base);
	// b 0x82d963c4
	goto loc_82D963C4;
loc_82D963B0:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mulli r11,r11,9936
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(9936));
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x82d938e0
	sub_82D938E0(ctx, base);
loc_82D963C4:
	// li r11,1
	r11.s64 = 1;
	// stw r11,19904(r31)
	REX_STORE_U32(r31.u32 + 19904, r11.u32);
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

DEFINE_REX_FUNC(sub_82D9AF50) {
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
	// stwu r1,-1648(r1)
	ea = -1648 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,10280
	r11.s64 = 673710080;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// ori r30,r11,310
	r30.u64 = r11.u64 | 310;
	// bne cr6,0x82d9af9c
	if (!cr6.eq) goto loc_82D9AF9C;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bne cr6,0x82d9af94
	if (!cr6.eq) goto loc_82D9AF94;
	// bl 0x82da0700
	sub_82DA0700(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// b 0x82d9afa4
	goto loc_82D9AFA4;
loc_82D9AF94:
	// bl 0x82da06b8
	sub_82DA06B8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82D9AF9C:
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// bne cr6,0x82d9afb0
	if (!cr6.eq) goto loc_82D9AFB0;
loc_82D9AFA4:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82da05c8
	sub_82DA05C8(ctx, base);
	// b 0x82d9afb8
	goto loc_82D9AFB8;
loc_82D9AFB0:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82da04d0
	sub_82DA04D0(ctx, base);
loc_82D9AFB8:
	// addi r1,r1,1648
	ctx.r1.s64 = ctx.r1.s64 + 1648;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82D9F610) {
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
	// lwz r31,10908(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 10908);
	// stw r31,10928(r3)
	REX_STORE_U32(ctx.r3.u32 + 10928, r31.u32);
	// bl 0x82d9f510
	sub_82D9F510(ctx, base);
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

DEFINE_REX_FUNC(sub_82DA0768) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// addis r11,r3,8178
	r11.s64 = ctx.r3.s64 + 535953408;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82DA1770) {
	REX_FUNC_PROLOGUE();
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
	// lis r11,-31966
	r11.s64 = -2094923776;
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r10,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r10.u32);
	// ld r11,18840(r11)
	r11.u64 = REX_LOAD_U64(r11.u32 + 18840);
	// std r11,10880(r3)
	REX_STORE_U64(ctx.r3.u32 + 10880, r11.u64);
	// bl 0x82aafe90
	sub_82AAFE90(ctx, base);
	// stw r3,10888(r31)
	REX_STORE_U32(r31.u32 + 10888, ctx.r3.u32);
	// bl 0x831f0fac
	__imp__KeGetCurrentProcessType(ctx, base);
	// addi r11,r3,-2
	r11.s64 = ctx.r3.s64 + -2;
	// lis r4,-19072
	ctx.r4.s64 = -1249902592;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// li r3,4800
	ctx.r3.s64 = 4800;
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// stw r11,10892(r31)
	REX_STORE_U32(r31.u32 + 10892, r11.u32);
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	r11.s64 = ctx.r3.s64 + -1;
	// stw r3,16728(r31)
	REX_STORE_U32(r31.u32 + 16728, ctx.r3.u32);
	// subfe r3,r11,r3
	temp.u8 = (~r11.u32 + ctx.r3.u32 < ~r11.u32) | (~r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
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

DEFINE_REX_FUNC(sub_82DA6638) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82aafe70
	sub_82AAFE70(ctx, base);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// lwz r10,21676(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 21676);
	// sradi r11,r11,10
	xer.ca = (r11.s64 < 0) & ((r11.u64 & 0x3FF) != 0);
	r11.s64 = r11.s64 >> 10;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// subf r3,r10,r11
	ctx.r3.u64 = r11.u64 - ctx.r10.u64;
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

DEFINE_REX_FUNC(sub_82DAA280) {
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
	// bl 0x82a90f0c
	// addi r12,r1,-64
	r12.s64 = ctx.r1.s64 + -64;
	// bl 0x82a95b34
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fmr f27,f1
	ctx.fpscr.disableFlushMode();
	f27.f64 = ctx.f1.f64;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fmr f29,f2
	f29.f64 = ctx.f2.f64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// lfs f25,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f25.f64 = double(temp.f32);
	// mr r28,r9
	r28.u64 = ctx.r9.u64;
	// lfs f0,26152(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26152);
	f0.f64 = double(temp.f32);
	// mullw r31,r4,r5
	r31.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r5.s32);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x82daa2d0
	if (cr6.eq) goto loc_82DAA2D0;
	// fmr f30,f25
	f30.f64 = f25.f64;
	// b 0x82daa2d4
	goto loc_82DAA2D4;
loc_82DAA2D0:
	// fmr f30,f0
	ctx.fpscr.disableFlushMode();
	f30.f64 = f0.f64;
loc_82DAA2D4:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// lfs f26,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f26.f64 = double(temp.f32);
	// beq cr6,0x82daa5e8
	if (cr6.eq) goto loc_82DAA5E8;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82daa56c
	if (cr6.eq) goto loc_82DAA56C;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// beq cr6,0x82daa4f0
	if (cr6.eq) goto loc_82DAA4F0;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x82daa490
	if (cr6.eq) goto loc_82DAA490;
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// beq cr6,0x82daa418
	if (cr6.eq) goto loc_82DAA418;
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// beq cr6,0x82daa378
	if (cr6.eq) goto loc_82DAA378;
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// bne cr6,0x82daa378
	if (!cr6.eq) goto loc_82DAA378;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82daa338
	if (cr6.eq) goto loc_82DAA338;
	// addi r11,r28,-4
	r11.s64 = r28.s64 + -4;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r31,0
	cr0.compare<uint32_t>(r31.u32, 0, xer);
	// beq 0x82daa338
	if (cr0.eq) goto loc_82DAA338;
	// mtctr r31
	ctr.u64 = r31.u64;
loc_82DAA330:
	// stwu r10,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	r11.u32 = ea;
	// bdnz 0x82daa330
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DAA330;
loc_82DAA338:
	// subf r11,r27,r31
	r11.u64 = r31.u64 - r27.u64;
	// add r10,r31,r27
	ctx.r10.u64 = r31.u64 + r27.u64;
	// rlwinm r11,r11,31,1,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82daa644
	if (!cr6.lt) goto loc_82DAA644;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// subf. r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// add r10,r9,r28
	ctx.r10.u64 = ctx.r9.u64 + r28.u64;
	// lis r9,16256
	ctx.r9.s64 = 1065353216;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// beq 0x82daa644
	if (cr0.eq) goto loc_82DAA644;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_82DAA36C:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82daa36c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DAA36C;
	// b 0x82daa644
	goto loc_82DAA644;
loc_82DAA378:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82daa644
	if (cr6.eq) goto loc_82DAA644;
	// rlwinm r11,r31,31,1,31
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 31) & 0x7FFFFFFF;
	// mtctr r31
	ctr.u64 = r31.u64;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// subf r6,r27,r11
	ctx.r6.u64 = r11.u64 - r27.u64;
	// subf r7,r11,r27
	ctx.r7.u64 = r27.u64 - r11.u64;
loc_82DAA398:
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, xer);
	// blt cr6,0x82daa3c8
	if (cr6.lt) goto loc_82DAA3C8;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bge cr6,0x82daa3c8
	if (!cr6.lt) goto loc_82DAA3C8;
	// add r8,r7,r10
	ctx.r8.u64 = ctx.r7.u64 + ctx.r10.u64;
	// clrldi r8,r8,32
	ctx.r8.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// std r8,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fadds f0,f0,f30
	f0.f64 = double(float(f0.f64 + f30.f64));
	// b 0x82daa3fc
	goto loc_82DAA3FC;
loc_82DAA3C8:
	// add r8,r11,r27
	ctx.r8.u64 = r11.u64 + r27.u64;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bge cr6,0x82daa404
	if (!cr6.lt) goto loc_82DAA404;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// blt cr6,0x82daa404
	if (cr6.lt) goto loc_82DAA404;
	// subf r8,r10,r11
	ctx.r8.u64 = r11.u64 - ctx.r10.u64;
	// add r8,r8,r27
	ctx.r8.u64 = ctx.r8.u64 + r27.u64;
	// clrldi r8,r8,32
	ctx.r8.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// std r8,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.r8.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fsubs f0,f0,f30
	f0.f64 = double(float(f0.f64 - f30.f64));
loc_82DAA3FC:
	// stfs f0,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// b 0x82daa408
	goto loc_82DAA408;
loc_82DAA404:
	// stfs f25,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f25.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
loc_82DAA408:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x82daa398
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DAA398;
	// b 0x82daa644
	goto loc_82DAA644;
loc_82DAA418:
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82daa644
	if (cr6.eq) goto loc_82DAA644;
	// clrldi r11,r31,32
	r11.u64 = r31.u64 & 0xFFFFFFFF;
	// fdivs f31,f26,f29
	ctx.fpscr.disableFlushMode();
	f31.f64 = double(float(f26.f64 / f29.f64));
	// addi r29,r28,-4
	r29.s64 = r28.s64 + -4;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f29,f13,f0
	f29.f64 = double(float(ctx.f13.f64 * f0.f64));
loc_82DAA444:
	// clrldi r11,r30,32
	r11.u64 = r30.u64 & 0xFFFFFFFF;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fsubs f0,f0,f29
	f0.f64 = double(float(f0.f64 - f29.f64));
	// fadds f0,f0,f30
	f0.f64 = double(float(f0.f64 + f30.f64));
	// fmuls f28,f0,f27
	f28.f64 = double(float(f0.f64 * f27.f64));
	// fmuls f1,f31,f28
	ctx.f1.f64 = double(float(f31.f64 * f28.f64));
	// bl 0x82daa018
	sub_82DAA018(ctx, base);
	// fmr f24,f1
	ctx.fpscr.disableFlushMode();
	f24.f64 = ctx.f1.f64;
	// fmr f1,f28
	ctx.f1.f64 = f28.f64;
	// bl 0x82daa018
	sub_82DAA018(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// fmuls f0,f24,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f24.f64 * ctx.f1.f64));
	// stfsu f0,4(r29)
	ea = 4 + r29.u32;
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ea, temp.u32);
	r29.u32 = ea;
	// cmplw cr6,r30,r31
	cr6.compare<uint32_t>(r30.u32, r31.u32, xer);
	// blt cr6,0x82daa444
	if (cr6.lt) goto loc_82DAA444;
	// b 0x82daa644
	goto loc_82DAA644;
loc_82DAA490:
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82daa644
	if (cr6.eq) goto loc_82DAA644;
	// clrldi r11,r31,32
	r11.u64 = r31.u64 & 0xFFFFFFFF;
	// addi r29,r28,-4
	r29.s64 = r28.s64 + -4;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f13,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f31,f13,f0
	f31.f64 = double(float(ctx.f13.f64 * f0.f64));
loc_82DAA4B8:
	// clrldi r11,r30,32
	r11.u64 = r30.u64 & 0xFFFFFFFF;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fsubs f0,f0,f31
	f0.f64 = double(float(f0.f64 - f31.f64));
	// fadds f0,f0,f30
	f0.f64 = double(float(f0.f64 + f30.f64));
	// fmuls f1,f0,f27
	ctx.f1.f64 = double(float(f0.f64 * f27.f64));
	// bl 0x82daa070
	sub_82DAA070(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// stfsu f1,4(r29)
	ctx.fpscr.disableFlushMode();
	ea = 4 + r29.u32;
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ea, temp.u32);
	r29.u32 = ea;
	// cmplw cr6,r30,r31
	cr6.compare<uint32_t>(r30.u32, r31.u32, xer);
	// blt cr6,0x82daa4b8
	if (cr6.lt) goto loc_82DAA4B8;
	// b 0x82daa644
	goto loc_82DAA644;
loc_82DAA4F0:
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82daa644
	if (cr6.eq) goto loc_82DAA644;
	// clrldi r11,r31,32
	r11.u64 = r31.u64 & 0xFFFFFFFF;
	// fdivs f31,f26,f29
	ctx.fpscr.disableFlushMode();
	f31.f64 = double(float(f26.f64 / f29.f64));
	// addi r29,r28,-4
	r29.s64 = r28.s64 + -4;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f28,26148(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26148);
	f28.f64 = double(temp.f32);
	// lfd f13,88(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f29,f13,f0
	f29.f64 = double(float(ctx.f13.f64 * f0.f64));
loc_82DAA524:
	// clrldi r11,r30,32
	r11.u64 = r30.u64 & 0xFFFFFFFF;
	// fmr f1,f28
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f28.f64;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f0,88(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fsubs f0,f0,f29
	f0.f64 = double(float(f0.f64 - f29.f64));
	// fadds f0,f0,f30
	f0.f64 = double(float(f0.f64 + f30.f64));
	// fmuls f0,f0,f31
	f0.f64 = double(float(f0.f64 * f31.f64));
	// fmuls f0,f0,f27
	f0.f64 = double(float(f0.f64 * f27.f64));
	// fmuls f0,f0,f0
	f0.f64 = double(float(f0.f64 * f0.f64));
	// fneg f2,f0
	ctx.f2.u64 = f0.u64 ^ 0x8000000000000000;
	// bl 0x82da9780
	sub_82DA9780(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// stfsu f1,4(r29)
	ctx.fpscr.disableFlushMode();
	ea = 4 + r29.u32;
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ea, temp.u32);
	r29.u32 = ea;
	// cmplw cr6,r30,r31
	cr6.compare<uint32_t>(r30.u32, r31.u32, xer);
	// blt cr6,0x82daa524
	if (cr6.lt) goto loc_82DAA524;
	// b 0x82daa644
	goto loc_82DAA644;
loc_82DAA56C:
	// clrldi r11,r31,32
	r11.u64 = r31.u64 & 0xFFFFFFFF;
	// li r30,0
	r30.s64 = 0;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// lfd f13,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f31,f13,f0
	f31.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fsubs f28,f31,f30
	f28.f64 = double(float(f31.f64 - f30.f64));
	// beq cr6,0x82daa644
	if (cr6.eq) goto loc_82DAA644;
	// addi r29,r28,-4
	r29.s64 = r28.s64 + -4;
loc_82DAA598:
	// clrldi r11,r30,32
	r11.u64 = r30.u64 & 0xFFFFFFFF;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f24,f0
	f24.f64 = double(float(f0.f64));
	// fsubs f0,f24,f31
	f0.f64 = double(float(f24.f64 - f31.f64));
	// fadds f0,f0,f30
	f0.f64 = double(float(f0.f64 + f30.f64));
	// fmuls f1,f0,f27
	ctx.f1.f64 = double(float(f0.f64 * f27.f64));
	// bl 0x82daa018
	sub_82DAA018(ctx, base);
	// fmr f23,f1
	ctx.fpscr.disableFlushMode();
	f23.f64 = ctx.f1.f64;
	// fmr f3,f29
	ctx.f3.f64 = f29.f64;
	// fmr f2,f28
	ctx.f2.f64 = f28.f64;
	// fmr f1,f24
	ctx.f1.f64 = f24.f64;
	// bl 0x82da9f58
	sub_82DA9F58(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// fmuls f0,f23,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f23.f64 * ctx.f1.f64));
	// stfsu f0,4(r29)
	ea = 4 + r29.u32;
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ea, temp.u32);
	r29.u32 = ea;
	// cmplw cr6,r30,r31
	cr6.compare<uint32_t>(r30.u32, r31.u32, xer);
	// blt cr6,0x82daa598
	if (cr6.lt) goto loc_82DAA598;
	// b 0x82daa644
	goto loc_82DAA644;
loc_82DAA5E8:
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82daa644
	if (cr6.eq) goto loc_82DAA644;
	// clrldi r11,r31,32
	r11.u64 = r31.u64 & 0xFFFFFFFF;
	// addi r29,r28,-4
	r29.s64 = r28.s64 + -4;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f13,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f31,f13,f0
	f31.f64 = double(float(ctx.f13.f64 * f0.f64));
loc_82DAA610:
	// clrldi r11,r30,32
	r11.u64 = r30.u64 & 0xFFFFFFFF;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fsubs f0,f0,f31
	f0.f64 = double(float(f0.f64 - f31.f64));
	// fadds f0,f0,f30
	f0.f64 = double(float(f0.f64 + f30.f64));
	// fmuls f1,f0,f27
	ctx.f1.f64 = double(float(f0.f64 * f27.f64));
	// bl 0x82daa178
	sub_82DAA178(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// stfsu f1,4(r29)
	ctx.fpscr.disableFlushMode();
	ea = 4 + r29.u32;
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ea, temp.u32);
	r29.u32 = ea;
	// cmplw cr6,r30,r31
	cr6.compare<uint32_t>(r30.u32, r31.u32, xer);
	// blt cr6,0x82daa610
	if (cr6.lt) goto loc_82DAA610;
loc_82DAA644:
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, xer);
	// beq cr6,0x82daa650
	if (cr6.eq) goto loc_82DAA650;
	// stfs f25,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f25.f64);
	REX_STORE_U32(r28.u32 + 0, temp.u32);
loc_82DAA650:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82daa6b0
	if (cr6.eq) goto loc_82DAA6B0;
	// mr r11,r28
	r11.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
loc_82DAA660:
	// fmr f0,f25
	ctx.fpscr.disableFlushMode();
	f0.f64 = f25.f64;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82daa6a4
	if (cr6.eq) goto loc_82DAA6A4;
	// rlwinm r9,r27,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r26
	ctr.u64 = r26.u64;
	// subf r10,r9,r11
	ctx.r10.u64 = r11.u64 - ctx.r9.u64;
loc_82DAA678:
	// lfsux f13,r10,r9
	ctx.fpscr.disableFlushMode();
	ea = ctx.r10.u32 + ctx.r9.u32;
	temp.u32 = REX_LOAD_U32(ea);
	ctx.f13.f64 = double(temp.f32);
	ctx.r10.u32 = ea;
	// fadds f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
	// bdnz 0x82daa678
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DAA678;
	// fdivs f0,f26,f0
	f0.f64 = double(float(f26.f64 / f0.f64));
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// mtctr r26
	ctr.u64 = r26.u64;
loc_82DAA690:
	// lfs f13,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f0,f13
	ctx.f13.f64 = double(float(f0.f64 * ctx.f13.f64));
	// stfs f13,0(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// bdnz 0x82daa690
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DAA690;
loc_82DAA6A4:
	// addic. r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bne 0x82daa660
	if (!cr0.eq) goto loc_82DAA660;
loc_82DAA6B0:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// addi r12,r1,-64
	r12.s64 = ctx.r1.s64 + -64;
	// bl 0x82a95b80
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82DC5750) {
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
	// bge cr6,0x82dc583c
	if (!cr6.lt) goto loc_82DC583C;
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
loc_82DC57B4:
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm r10,r10,12,22,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 12) & 0x3FF;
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
	// clrlwi r10,r10,22
	ctx.r10.u64 = ctx.r10.u32 & 0x3FF;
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
	// bdnz 0x82dc57b4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DC57B4;
loc_82DC583C:
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82dc5858
	if (cr6.eq) goto loc_82DC5858;
	// lwz r11,104(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 104);
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// subf r4,r11,r6
	ctx.r4.u64 = ctx.r6.u64 - r11.u64;
	// bl 0x82dbe088
	sub_82DBE088(ctx, base);
loc_82DC5858:
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82dc5874
	if (cr6.eq) goto loc_82DC5874;
	// lwz r11,104(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 104);
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// subf r4,r11,r6
	ctx.r4.u64 = ctx.r6.u64 - r11.u64;
	// bl 0x82dbe450
	sub_82DBE450(ctx, base);
loc_82DC5874:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82DED5A8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// rlwinm. r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ded5dc
	if (cr0.eq) goto loc_82DED5DC;
	// mtctr r11
	ctr.u64 = r11.u64;
	// subf r11,r6,r5
	r11.u64 = ctx.r5.u64 - ctx.r6.u64;
loc_82DED5C8:
	// lfsx f0,r11,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	f0.f64 = double(temp.f32);
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfiwx f0,0,r10
	REX_STORE_U32(ctx.r10.u32, f0.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82ded5c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DED5C8;
loc_82DED5DC:
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// bl 0x82d91498
	sub_82D91498(ctx, base);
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

DEFINE_REX_FUNC(sub_82DF1960) {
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
	// li r3,8
	ctx.r3.s64 = 8;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r11,r3
	r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82df1998
	if (!cr0.eq) goto loc_82DF1998;
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// b 0x82df19ac
	goto loc_82DF19AC;
loc_82DF1998:
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 36);
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// stw r11,36(r31)
	REX_STORE_U32(r31.u32 + 36, r11.u32);
loc_82DF19AC:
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

DEFINE_REX_FUNC(sub_82DF58B0) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82df5918
	if (cr6.eq) goto loc_82DF5918;
	// not r10,r4
	ctx.r10.u64 = ~ctx.r4.u64;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// bne cr6,0x82df5918
	if (!cr6.eq) goto loc_82DF5918;
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r11,876(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 876);
	// lwz r8,24(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 24);
	// lwz r9,64(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 64);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// lwz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 16);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82df5904
	if (cr6.eq) goto loc_82DF5904;
	// lwz r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// beq cr6,0x82df5918
	if (cr6.eq) goto loc_82DF5918;
loc_82DF5904:
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// beq cr6,0x82df5a04
	if (cr6.eq) goto loc_82DF5A04;
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, xer);
	// beq cr6,0x82df5924
	if (cr6.eq) goto loc_82DF5924;
loc_82DF5918:
	// lis r3,-30602
	ctx.r3.s64 = -2005532672;
	// ori r3,r3,2156
	ctx.r3.u64 = ctx.r3.u64 | 2156;
	// b 0x82df5ae0
	goto loc_82DF5AE0;
loc_82DF5924:
	// lwz r27,20(r11)
	r27.u64 = REX_LOAD_U32(r11.u32 + 20);
	// li r21,1
	r21.s64 = 1;
	// lwz r26,28(r10)
	r26.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// mr r23,r5
	r23.u64 = ctx.r5.u64;
	// lwz r25,24(r11)
	r25.u64 = REX_LOAD_U32(r11.u32 + 24);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r27,4
	cr6.compare<uint32_t>(r27.u32, 4, xer);
	// li r22,4
	r22.s64 = 4;
	// bgt cr6,0x82df594c
	if (cr6.gt) goto loc_82DF594C;
	// mr r22,r27
	r22.u64 = r27.u64;
loc_82DF594C:
	// cmplwi cr6,r25,4
	cr6.compare<uint32_t>(r25.u32, 4, xer);
	// li r24,4
	r24.s64 = 4;
	// bgt cr6,0x82df595c
	if (cr6.gt) goto loc_82DF595C;
	// mr r24,r25
	r24.u64 = r25.u64;
loc_82DF595C:
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x82df59cc
	if (cr6.eq) goto loc_82DF59CC;
	// mr r28,r23
	r28.u64 = r23.u64;
loc_82DF596C:
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x82df59a4
	if (cr6.eq) goto loc_82DF59A4;
	// mr r30,r28
	r30.u64 = r28.u64;
loc_82DF597C:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lfs f1,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82df48d8
	sub_82DF48D8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82df5ae0
	if (cr0.lt) goto loc_82DF5AE0;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lwz r26,12(r26)
	r26.u64 = REX_LOAD_U32(r26.u32 + 12);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmplw cr6,r31,r24
	cr6.compare<uint32_t>(r31.u32, r24.u32, xer);
	// blt cr6,0x82df597c
	if (cr6.lt) goto loc_82DF597C;
loc_82DF59A4:
	// cmplw cr6,r31,r25
	cr6.compare<uint32_t>(r31.u32, r25.u32, xer);
	// bge cr6,0x82df59bc
	if (!cr6.lt) goto loc_82DF59BC;
	// subf r11,r31,r25
	r11.u64 = r25.u64 - r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_82DF59B4:
	// lwz r26,12(r26)
	r26.u64 = REX_LOAD_U32(r26.u32 + 12);
	// bdnz 0x82df59b4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DF59B4;
loc_82DF59BC:
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r28,r28,16
	r28.s64 = r28.s64 + 16;
	// cmplw cr6,r29,r22
	cr6.compare<uint32_t>(r29.u32, r22.u32, xer);
	// blt cr6,0x82df596c
	if (cr6.lt) goto loc_82DF596C;
loc_82DF59CC:
	// cmplw cr6,r29,r27
	cr6.compare<uint32_t>(r29.u32, r27.u32, xer);
	// bge cr6,0x82df59f4
	if (!cr6.lt) goto loc_82DF59F4;
	// subf r11,r29,r27
	r11.u64 = r27.u64 - r29.u64;
loc_82DF59D8:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82df59ec
	if (cr6.eq) goto loc_82DF59EC;
	// mtctr r25
	ctr.u64 = r25.u64;
loc_82DF59E4:
	// lwz r26,12(r26)
	r26.u64 = REX_LOAD_U32(r26.u32 + 12);
	// bdnz 0x82df59e4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DF59E4;
loc_82DF59EC:
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82df59d8
	if (!cr0.eq) goto loc_82DF59D8;
loc_82DF59F4:
	// addic. r21,r21,-1
	xer.ca = r21.u32 > 0;
	r21.s64 = r21.s64 + -1;
	cr0.compare<int32_t>(r21.s32, 0, xer);
	// addi r23,r23,64
	r23.s64 = r23.s64 + 64;
	// bne 0x82df595c
	if (!cr0.eq) goto loc_82DF595C;
	// b 0x82df5ae0
	goto loc_82DF5AE0;
loc_82DF5A04:
	// lwz r27,20(r11)
	r27.u64 = REX_LOAD_U32(r11.u32 + 20);
	// li r21,1
	r21.s64 = 1;
	// lwz r26,28(r10)
	r26.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// mr r23,r5
	r23.u64 = ctx.r5.u64;
	// lwz r25,24(r11)
	r25.u64 = REX_LOAD_U32(r11.u32 + 24);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r27,4
	cr6.compare<uint32_t>(r27.u32, 4, xer);
	// li r22,4
	r22.s64 = 4;
	// bgt cr6,0x82df5a2c
	if (cr6.gt) goto loc_82DF5A2C;
	// mr r22,r27
	r22.u64 = r27.u64;
loc_82DF5A2C:
	// cmplwi cr6,r25,4
	cr6.compare<uint32_t>(r25.u32, 4, xer);
	// li r24,4
	r24.s64 = 4;
	// bgt cr6,0x82df5a3c
	if (cr6.gt) goto loc_82DF5A3C;
	// mr r24,r25
	r24.u64 = r25.u64;
loc_82DF5A3C:
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x82df5aac
	if (cr6.eq) goto loc_82DF5AAC;
	// mr r28,r23
	r28.u64 = r23.u64;
loc_82DF5A4C:
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x82df5a84
	if (cr6.eq) goto loc_82DF5A84;
	// mr r30,r28
	r30.u64 = r28.u64;
loc_82DF5A5C:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lfs f1,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82df48d8
	sub_82DF48D8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82df5ae0
	if (cr0.lt) goto loc_82DF5AE0;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lwz r26,12(r26)
	r26.u64 = REX_LOAD_U32(r26.u32 + 12);
	// addi r30,r30,16
	r30.s64 = r30.s64 + 16;
	// cmplw cr6,r31,r24
	cr6.compare<uint32_t>(r31.u32, r24.u32, xer);
	// blt cr6,0x82df5a5c
	if (cr6.lt) goto loc_82DF5A5C;
loc_82DF5A84:
	// cmplw cr6,r31,r25
	cr6.compare<uint32_t>(r31.u32, r25.u32, xer);
	// bge cr6,0x82df5a9c
	if (!cr6.lt) goto loc_82DF5A9C;
	// subf r11,r31,r25
	r11.u64 = r25.u64 - r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_82DF5A94:
	// lwz r26,12(r26)
	r26.u64 = REX_LOAD_U32(r26.u32 + 12);
	// bdnz 0x82df5a94
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DF5A94;
loc_82DF5A9C:
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// cmplw cr6,r29,r22
	cr6.compare<uint32_t>(r29.u32, r22.u32, xer);
	// blt cr6,0x82df5a4c
	if (cr6.lt) goto loc_82DF5A4C;
loc_82DF5AAC:
	// cmplw cr6,r29,r27
	cr6.compare<uint32_t>(r29.u32, r27.u32, xer);
	// bge cr6,0x82df5ad4
	if (!cr6.lt) goto loc_82DF5AD4;
	// subf r11,r29,r27
	r11.u64 = r27.u64 - r29.u64;
loc_82DF5AB8:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82df5acc
	if (cr6.eq) goto loc_82DF5ACC;
	// mtctr r25
	ctr.u64 = r25.u64;
loc_82DF5AC4:
	// lwz r26,12(r26)
	r26.u64 = REX_LOAD_U32(r26.u32 + 12);
	// bdnz 0x82df5ac4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DF5AC4;
loc_82DF5ACC:
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82df5ab8
	if (!cr0.eq) goto loc_82DF5AB8;
loc_82DF5AD4:
	// addic. r21,r21,-1
	xer.ca = r21.u32 > 0;
	r21.s64 = r21.s64 + -1;
	cr0.compare<int32_t>(r21.s32, 0, xer);
	// addi r23,r23,64
	r23.s64 = r23.s64 + 64;
	// bne 0x82df5a3c
	if (!cr0.eq) goto loc_82DF5A3C;
loc_82DF5AE0:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_82E1B730) {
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
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(r11.s32, 200, xer);
	// beq cr6,0x82e1b788
	if (cr6.eq) goto loc_82E1B788;
	// cmpwi cr6,r11,201
	cr6.compare<int32_t>(r11.s32, 201, xer);
	// beq cr6,0x82e1b788
	if (cr6.eq) goto loc_82E1B788;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,20
	ctx.r10.s64 = 20;
	// stw r10,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r10.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r8,20(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// stw r8,24(r9)
	REX_STORE_U32(ctx.r9.u32 + 24, ctx.r8.u32);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E1B788:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e1b498
	sub_82E1B498(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82e1b7d8
	if (cr6.eq) goto loc_82E1B7D8;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82e1b7dc
	if (!cr6.eq) goto loc_82E1B7DC;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x82e1b7c8
	if (cr6.eq) goto loc_82E1B7C8;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r10,51
	ctx.r10.s64 = 51;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r10,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r10.u32);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E1B7C8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ea14e8
	sub_82EA14E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82e1b7dc
	goto loc_82E1B7DC;
loc_82E1B7D8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82E1B7DC:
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

DEFINE_REX_FUNC(sub_82E24CC8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// addi r10,r5,4095
	ctx.r10.s64 = ctx.r5.s64 + 4095;
	// li r11,0
	r11.s64 = 0;
	// rlwinm r10,r10,0,0,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFF000;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r10,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r11.u32);
	// bne cr6,0x82e24cf4
	if (!cr6.eq) goto loc_82E24CF4;
	// lis r4,16
	ctx.r4.s64 = 1048576;
loc_82E24CF4:
	// add r11,r10,r4
	r11.u64 = ctx.r10.u64 + ctx.r4.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// andc r11,r11,r10
	r11.u64 = r11.u64 & ~ctx.r10.u64;
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82E26358) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// stw r4,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r4.u32);
	// li r11,0
	r11.s64 = 0;
	// li r9,20
	ctx.r9.s64 = 20;
	// addi r10,r10,24708
	ctx.r10.s64 = ctx.r10.s64 + 24708;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82E280C0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// stw r4,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r4.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r5,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, ctx.r5.u32);
	// li r8,15
	ctx.r8.s64 = 15;
	// addi r9,r9,24816
	ctx.r9.s64 = ctx.r9.s64 + 24816;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// stw r8,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r8.u32);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// ld r11,0(r6)
	r11.u64 = REX_LOAD_U64(ctx.r6.u32 + 0);
	// std r11,32(r3)
	REX_STORE_U64(ctx.r3.u32 + 32, r11.u64);
	// ld r11,8(r6)
	r11.u64 = REX_LOAD_U64(ctx.r6.u32 + 8);
	// std r11,40(r3)
	REX_STORE_U64(ctx.r3.u32 + 40, r11.u64);
	// ld r11,16(r6)
	r11.u64 = REX_LOAD_U64(ctx.r6.u32 + 16);
	// std r11,48(r3)
	REX_STORE_U64(ctx.r3.u32 + 48, r11.u64);
	// ld r11,24(r6)
	r11.u64 = REX_LOAD_U64(ctx.r6.u32 + 24);
	// std r11,56(r3)
	REX_STORE_U64(ctx.r3.u32 + 56, r11.u64);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82E2A7A0) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
loc_82E2A7BC:
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82e2a7bc
	if (!cr6.eq) goto loc_82E2A7BC;
	// subf r11,r30,r11
	r11.u64 = r11.u64 - r30.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rotlwi r29,r11,0
	r29.u64 = __builtin_rotateleft32(r11.u32, 0);
	// b 0x82e2a818
	goto loc_82E2A818;
loc_82E2A7DC:
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
loc_82E2A7E0:
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82e2a7e0
	if (!cr6.eq) goto loc_82E2A7E0;
	// subf r11,r4,r11
	r11.u64 = r11.u64 - ctx.r4.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// bne cr6,0x82e2a814
	if (!cr6.eq) goto loc_82E2A814;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82e2a83c
	if (cr0.eq) goto loc_82E2A83C;
loc_82E2A814:
	// addi r31,r31,8
	r31.s64 = r31.s64 + 8;
loc_82E2A818:
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82e2a7dc
	if (!cr6.eq) goto loc_82E2A7DC;
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// li r11,-1
	r11.s64 = -1;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
loc_82E2A830:
	// stw r11,0(r28)
	REX_STORE_U32(r28.u32 + 0, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
loc_82E2A83C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e2a830
	goto loc_82E2A830;
}

DEFINE_REX_FUNC(sub_82E357F8) {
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
	// lwz r3,1532(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 1532);
	// lis r11,-32240
	r11.s64 = -2112880640;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r11,-17944
	r11.s64 = r11.s64 + -17944;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// beq cr6,0x82e3582c
	if (cr6.eq) goto loc_82E3582C;
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82E3582C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e54bf8
	sub_82E54BF8(ctx, base);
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

DEFINE_REX_FUNC(sub_82E38B00) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x82e35a98
	sub_82E35A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e38c20
	if (cr0.lt) goto loc_82E38C20;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r11,-16112
	ctx.r4.s64 = r11.s64 + -16112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e359c8
	sub_82E359C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e38c20
	if (cr0.lt) goto loc_82E38C20;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e35a98
	sub_82E35A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e38c20
	if (cr0.lt) goto loc_82E38C20;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r4,r11,-16152
	ctx.r4.s64 = r11.s64 + -16152;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e359c8
	sub_82E359C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e38c20
	if (cr0.lt) goto loc_82E38C20;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e35a98
	sub_82E35A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e38c20
	if (cr0.lt) goto loc_82E38C20;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r11,-16188
	ctx.r4.s64 = r11.s64 + -16188;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e359c8
	sub_82E359C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e38c20
	if (cr0.lt) goto loc_82E38C20;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e35a98
	sub_82E35A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e38c20
	if (cr0.lt) goto loc_82E38C20;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r11,-16224
	ctx.r4.s64 = r11.s64 + -16224;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e359c8
	sub_82E359C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e38c20
	if (cr0.lt) goto loc_82E38C20;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e35a98
	sub_82E35A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e38c20
	if (cr0.lt) goto loc_82E38C20;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r11,-16260
	ctx.r4.s64 = r11.s64 + -16260;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e359c8
	sub_82E359C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e38c20
	if (cr0.lt) goto loc_82E38C20;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e35a98
	sub_82E35A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e38c20
	if (cr0.lt) goto loc_82E38C20;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r11,-16296
	ctx.r4.s64 = r11.s64 + -16296;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e359c8
	sub_82E359C8(ctx, base);
	// srawi r11,r3,31
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7FFFFFFF) != 0);
	r11.s64 = ctx.r3.s32 >> 31;
	// and r3,r11,r3
	ctx.r3.u64 = r11.u64 & ctx.r3.u64;
loc_82E38C20:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82E4C1C0) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90eec
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r21,r5
	r21.u64 = ctx.r5.u64;
	// mr r22,r6
	r22.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// mr r20,r8
	r20.u64 = ctx.r8.u64;
	// mr r19,r9
	r19.u64 = ctx.r9.u64;
	// li r23,1
	r23.s64 = 1;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82e4c40c
	if (cr6.eq) goto loc_82E4C40C;
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r31,-4(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + -4);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e58180
	sub_82E58180(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e4c40c
	if (!cr0.eq) goto loc_82E4C40C;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lis r17,24576
	r17.s64 = 1610612736;
	// rlwinm r10,r11,0,0,3
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xF0000000;
	// cmplw cr6,r10,r17
	cr6.compare<uint32_t>(ctx.r10.u32, r17.u32, xer);
	// beq cr6,0x82e4c40c
	if (cr6.eq) goto loc_82E4C40C;
	// lis r18,4352
	r18.s64 = 285212672;
	// rlwinm r11,r11,0,0,11
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFF00000;
	// cmplw cr6,r11,r18
	cr6.compare<uint32_t>(r11.u32, r18.u32, xer);
	// beq cr6,0x82e4c40c
	if (cr6.eq) goto loc_82E4C40C;
	// addic. r25,r27,-1
	xer.ca = r27.u32 > 0;
	r25.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r25.s32, 0, xer);
	// blt 0x82e4c3fc
	if (cr0.lt) goto loc_82E4C3FC;
	// rlwinm r24,r25,2,0,29
	r24.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0xFFFFFFFC;
loc_82E4C244:
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// lwzx r31,r24,r11
	r31.u64 = REX_LOAD_U32(r24.u32 + r11.u32);
	// lwz r11,36(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 36);
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(r11.u32, r27.u32, xer);
	// beq cr6,0x82e4c3f0
	if (cr6.eq) goto loc_82E4C3F0;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm. r10,r11,0,0,11
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFF00000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e4c3f0
	if (cr0.eq) goto loc_82E4C3F0;
	// rlwinm r11,r11,0,0,3
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xF0000000;
	// cmplw cr6,r11,r17
	cr6.compare<uint32_t>(r11.u32, r17.u32, xer);
	// beq cr6,0x82e4c3fc
	if (cr6.eq) goto loc_82E4C3FC;
	// cmplw cr6,r10,r18
	cr6.compare<uint32_t>(ctx.r10.u32, r18.u32, xer);
	// beq cr6,0x82e4c3fc
	if (cr6.eq) goto loc_82E4C3FC;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e3fe08
	sub_82E3FE08(ctx, base);
	// lis r11,20480
	r11.s64 = 1342177280;
	// li r29,0
	r29.s64 = 0;
	// li r28,0
	r28.s64 = 0;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r10,r10,0,0,11
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFF00000;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x82e4c2ac
	if (!cr6.eq) goto loc_82E4C2AC;
	// li r29,1
	r29.s64 = 1;
loc_82E4C2AC:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e4c324
	if (cr6.eq) goto loc_82E4C324;
	// lwz r10,108(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 108);
	// mtctr r11
	ctr.u64 = r11.u64;
	// lwz r8,20(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 20);
	// rlwinm r11,r10,29,0,2
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0xE0000000;
	// lwz r9,16(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 16);
	// srawi r7,r11,31
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r7.s64 = r11.s32 >> 31;
loc_82E4C2D0:
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r8.u32);
	// bne cr6,0x82e4c304
	if (!cr6.eq) goto loc_82E4C304;
	// lwz r6,12(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// rlwinm r11,r6,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r6,20(r26)
	ctx.r6.u64 = REX_LOAD_U32(r26.u32 + 20);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r6.u32);
	// b 0x82e4c308
	goto loc_82E4C308;
loc_82E4C304:
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
loc_82E4C308:
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bne cr6,0x82e4c318
	if (!cr6.eq) goto loc_82E4C318;
	// li r28,1
	r28.s64 = 1;
	// b 0x82e4c31c
	goto loc_82E4C31C;
loc_82E4C318:
	// li r29,1
	r29.s64 = 1;
loc_82E4C31C:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x82e4c2d0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E4C2D0;
loc_82E4C324:
	// cmpw cr6,r29,r20
	cr6.compare<int32_t>(r29.s32, r20.s32, xer);
	// beq cr6,0x82e4c3f0
	if (cr6.eq) goto loc_82E4C3F0;
	// cmpw cr6,r28,r19
	cr6.compare<int32_t>(r28.s32, r19.s32, xer);
	// beq cr6,0x82e4c3f0
	if (cr6.eq) goto loc_82E4C3F0;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// addi r4,r27,-1
	ctx.r4.s64 = r27.s64 + -1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e46870
	sub_82E46870(ctx, base);
	// mr. r23,r3
	r23.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r23.s32, 0, xer);
	// blt 0x82e4c3fc
	if (cr0.lt) goto loc_82E4C3FC;
	// lwz r11,108(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 108);
	// rlwinm. r11,r11,0,29,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e4c404
	if (!cr0.eq) goto loc_82E4C404;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e6f7f8
	sub_82E6F7F8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e4c3dc
	if (cr0.lt) goto loc_82E4C3DC;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e4c3cc
	if (cr6.eq) goto loc_82E4C3CC;
	// mtctr r11
	ctr.u64 = r11.u64;
	// lwz r8,20(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 20);
	// lwz r7,20(r26)
	ctx.r7.u64 = REX_LOAD_U32(r26.u32 + 20);
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
loc_82E4C38C:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r8
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// lwz r6,12(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r7
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x82e4c3c0
	if (!cr6.eq) goto loc_82E4C3C0;
	// li r28,1
	r28.s64 = 1;
	// b 0x82e4c3c4
	goto loc_82E4C3C4;
loc_82E4C3C0:
	// li r29,1
	r29.s64 = 1;
loc_82E4C3C4:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82e4c38c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E4C38C;
loc_82E4C3CC:
	// cmpw cr6,r29,r20
	cr6.compare<int32_t>(r29.s32, r20.s32, xer);
	// beq cr6,0x82e4c3dc
	if (cr6.eq) goto loc_82E4C3DC;
	// cmpw cr6,r28,r19
	cr6.compare<int32_t>(r28.s32, r19.s32, xer);
	// bne cr6,0x82e4c404
	if (!cr6.eq) goto loc_82E4C404;
loc_82E4C3DC:
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// lwz r3,24(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 24);
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
loc_82E4C3F0:
	// addic. r25,r25,-1
	xer.ca = r25.u32 > 0;
	r25.s64 = r25.s64 + -1;
	cr0.compare<int32_t>(r25.s32, 0, xer);
	// addi r24,r24,-4
	r24.s64 = r24.s64 + -4;
	// bge 0x82e4c244
	if (!cr0.lt) goto loc_82E4C244;
loc_82E4C3FC:
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// b 0x82e4c410
	goto loc_82E4C410;
loc_82E4C404:
	// li r23,0
	r23.s64 = 0;
	// b 0x82e4c3fc
	goto loc_82E4C3FC;
loc_82E4C40C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82E4C410:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f3c
	return;
}

DEFINE_REX_FUNC(sub_82E754B8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister temp{};
	// lis r11,-31966
	r11.s64 = -2094923776;
	// subf r6,r4,r3
	ctx.r6.u64 = ctx.r3.u64 - ctx.r4.u64;
	// addi r10,r11,30368
	ctx.r10.s64 = r11.s64 + 30368;
	// li r7,0
	ctx.r7.s64 = 0;
loc_82E754C8:
	// li r9,4
	ctx.r9.s64 = 4;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82E754D8:
	// lwzx r9,r6,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + r11.u32);
	// lwz r5,0(r10)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r5
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r5.u32, xer);
	// beq cr6,0x82e75500
	if (cr6.eq) goto loc_82E75500;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// li r5,-1
	ctx.r5.s64 = -1;
	// subf r9,r9,r5
	ctx.r9.u64 = ctx.r5.u64 - ctx.r9.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r8,r9,r8
	ctx.r8.u64 = ctx.r9.u64 & ctx.r8.u64;
loc_82E75500:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82e754d8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E754D8;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne cr6,0x82e75528
	if (!cr6.eq) goto loc_82E75528;
	// addi r7,r7,16
	ctx.r7.s64 = ctx.r7.s64 + 16;
	// cmplwi cr6,r7,128
	cr6.compare<uint32_t>(ctx.r7.u32, 128, xer);
	// blt cr6,0x82e754c8
	if (cr6.lt) goto loc_82E754C8;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82E75528:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82E7B698) {
	REX_FUNC_PROLOGUE();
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
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r15,r4
	r15.u64 = ctx.r4.u64;
	// mr r16,r5
	r16.u64 = ctx.r5.u64;
	// mr r19,r6
	r19.u64 = ctx.r6.u64;
	// mr r20,r7
	r20.u64 = ctx.r7.u64;
	// li r17,0
	r17.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82e7b8ec
	if (!cr6.gt) goto loc_82E7B8EC;
	// li r18,0
	r18.s64 = 0;
loc_82E7B6CC:
	// lwz r11,24(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 24);
	// lwzx r29,r18,r11
	r29.u64 = REX_LOAD_U32(r18.u32 + r11.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82e7b8d8
	if (cr6.eq) goto loc_82E7B8D8;
	// lwz r11,36(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 36);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// beq cr6,0x82e7b8d8
	if (cr6.eq) goto loc_82E7B8D8;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e7b8d8
	if (cr6.eq) goto loc_82E7B8D8;
	// lwz r11,12(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 12);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r21,0
	r21.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82e7b8d8
	if (!cr6.gt) goto loc_82E7B8D8;
	// li r22,0
	r22.s64 = 0;
loc_82E7B70C:
	// li r23,0
	r23.s64 = 0;
	// cmplwi cr6,r16,0
	cr6.compare<uint32_t>(r16.u32, 0, xer);
	// beq cr6,0x82e7b7d0
	if (cr6.eq) goto loc_82E7B7D0;
	// mr r24,r15
	r24.u64 = r15.u64;
loc_82E7B71C:
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// lwz r10,20(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 20);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r7,128(r25)
	ctx.r7.u64 = REX_LOAD_U32(r25.u32 + 128);
	// lwzx r9,r9,r10
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwz r10,4(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// bne cr6,0x82e7b748
	if (!cr6.eq) goto loc_82E7B748;
	// lbz r10,111(r9)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r9.u32 + 111);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x82e7b8f8
	if (!cr6.eq) goto loc_82E7B8F8;
loc_82E7B748:
	// lwz r10,16(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 16);
	// lwzx r10,r10,r22
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + r22.u32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// beq cr6,0x82e7b764
	if (cr6.eq) goto loc_82E7B764;
	// lwz r11,56(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 56);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x82e7b7c0
	if (!cr6.eq) goto loc_82E7B7C0;
loc_82E7B764:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// li r28,0
	r28.s64 = 0;
	// lwz r10,4(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 4);
	// clrlwi r30,r11,12
	r30.u64 = r11.u32 & 0xFFFFF;
	// divwu. r27,r10,r30
	r27.u64 = uint32_t(r30.u32 ? ctx.r10.u32 / r30.u32 : 0);
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// twllei r30,0
	if (r30.s32 == 0 || r30.u32 < 0u) ppc_trap(ctx, base, 0);
	// beq 0x82e7b7c0
	if (cr0.eq) goto loc_82E7B7C0;
	// li r31,0
	r31.s64 = 0;
	// rlwinm r26,r30,2,0,29
	r26.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
loc_82E7B788:
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// mr r7,r20
	ctx.r7.u64 = r20.u64;
	// mr r6,r19
	ctx.r6.u64 = r19.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// add r4,r11,r31
	ctx.r4.u64 = r11.u64 + r31.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82e7b698
	sub_82E7B698(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e7b8f0
	if (cr0.lt) goto loc_82E7B8F0;
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// li r8,1
	ctx.r8.s64 = 1;
	// add r31,r26,r31
	r31.u64 = r26.u64 + r31.u64;
	// cmplw cr6,r28,r27
	cr6.compare<uint32_t>(r28.u32, r27.u32, xer);
	// blt cr6,0x82e7b788
	if (cr6.lt) goto loc_82E7B788;
loc_82E7B7C0:
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// addi r24,r24,4
	r24.s64 = r24.s64 + 4;
	// cmplw cr6,r23,r16
	cr6.compare<uint32_t>(r23.u32, r16.u32, xer);
	// blt cr6,0x82e7b71c
	if (cr6.lt) goto loc_82E7B71C;
loc_82E7B7D0:
	// lwz r11,12(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 12);
	// addi r21,r21,1
	r21.s64 = r21.s64 + 1;
	// addi r22,r22,4
	r22.s64 = r22.s64 + 4;
	// cmplw cr6,r21,r11
	cr6.compare<uint32_t>(r21.u32, r11.u32, xer);
	// blt cr6,0x82e7b70c
	if (cr6.lt) goto loc_82E7B70C;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82e7b8d8
	if (cr6.eq) goto loc_82E7B8D8;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lis r9,24576
	ctx.r9.s64 = 1610612736;
	// rlwinm r11,r10,0,0,11
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFF00000;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82e7b860
	if (cr6.eq) goto loc_82E7B860;
	// lis r9,24656
	ctx.r9.s64 = 1615855616;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82e7b860
	if (cr6.eq) goto loc_82E7B860;
	// lis r9,24736
	ctx.r9.s64 = 1621098496;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82e7b860
	if (cr6.eq) goto loc_82E7B860;
	// lis r9,24816
	ctx.r9.s64 = 1626341376;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82e7b860
	if (cr6.eq) goto loc_82E7B860;
	// lis r9,29408
	ctx.r9.s64 = 1927282688;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82e7b860
	if (cr6.eq) goto loc_82E7B860;
	// lis r9,24688
	ctx.r9.s64 = 1617952768;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82e7b860
	if (cr6.eq) goto loc_82E7B860;
	// lis r9,29376
	ctx.r9.s64 = 1925185536;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82e7b860
	if (cr6.eq) goto loc_82E7B860;
	// lis r9,29392
	ctx.r9.s64 = 1926234112;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82e7b860
	if (cr6.eq) goto loc_82E7B860;
	// lis r9,4352
	ctx.r9.s64 = 285212672;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82e7b8b0
	if (!cr6.eq) goto loc_82E7B8B0;
loc_82E7B860:
	// clrlwi r11,r10,12
	r11.u64 = ctx.r10.u32 & 0xFFFFF;
	// rlwinm r6,r10,1,11,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1FFFFE;
	// mr r7,r11
	ctx.r7.u64 = r11.u64;
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(r11.u32, ctx.r6.u32, xer);
	// bge cr6,0x82e7b8b0
	if (!cr6.lt) goto loc_82E7B8B0;
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 8);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,20(r25)
	ctx.r9.u64 = REX_LOAD_U32(r25.u32 + 20);
	// lwz r8,136(r25)
	ctx.r8.u64 = REX_LOAD_U32(r25.u32 + 136);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
loc_82E7B888:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// beq cr6,0x82e7b91c
	if (cr6.eq) goto loc_82E7B91C;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// blt cr6,0x82e7b888
	if (cr6.lt) goto loc_82E7B888;
loc_82E7B8B0:
	// lwz r11,0(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 0);
	// li r10,1
	ctx.r10.s64 = 1;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r29,r11,r19
	REX_STORE_U32(r11.u32 + r19.u32, r29.u32);
	// lwz r11,24(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 24);
	// lwzx r11,r18,r11
	r11.u64 = REX_LOAD_U32(r18.u32 + r11.u32);
	// stw r10,36(r11)
	REX_STORE_U32(r11.u32 + 36, ctx.r10.u32);
	// lwz r11,0(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,0(r20)
	REX_STORE_U32(r20.u32 + 0, r11.u32);
loc_82E7B8D8:
	// lwz r11,12(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 12);
	// addi r17,r17,1
	r17.s64 = r17.s64 + 1;
	// addi r18,r18,4
	r18.s64 = r18.s64 + 4;
	// cmplw cr6,r17,r11
	cr6.compare<uint32_t>(r17.u32, r11.u32, xer);
	// blt cr6,0x82e7b6cc
	if (cr6.lt) goto loc_82E7B6CC;
loc_82E7B8EC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E7B8F0:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f34
	return;
loc_82E7B8F8:
	// lis r11,-32240
	r11.s64 = -2112880640;
	// li r5,4513
	ctx.r5.s64 = 4513;
	// addi r6,r11,5048
	ctx.r6.s64 = r11.s64 + 5048;
loc_82E7B904:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// lwz r4,60(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 60);
	// bl 0x82e6a4d8
	sub_82E6A4D8(ctx, base);
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
	// b 0x82e7b8f0
	goto loc_82E7B8F0;
loc_82E7B91C:
	// lis r11,-32240
	r11.s64 = -2112880640;
	// li r5,4534
	ctx.r5.s64 = 4534;
	// addi r6,r11,4988
	ctx.r6.s64 = r11.s64 + 4988;
	// b 0x82e7b904
	goto loc_82E7B904;
}

DEFINE_REX_FUNC(sub_82E9C1C8) {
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
	// lwz r11,308(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 308);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// rlwinm. r11,r11,0,3,3
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e9c228
	if (cr0.eq) goto loc_82E9C228;
	// lis r11,0
	r11.s64 = 0;
	// lhz r10,32(r4)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r4.u32 + 32);
	// addi r5,r4,36
	ctx.r5.s64 = ctx.r4.s64 + 36;
	// ori r29,r11,65535
	r29.u64 = r11.u64 | 65535;
	// subf r11,r29,r10
	r11.u64 = ctx.r10.u64 - r29.u64;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r4,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x82e95390
	sub_82E95390(ctx, base);
	// lhz r11,34(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 34);
	// addi r5,r31,44
	ctx.r5.s64 = r31.s64 + 44;
	// subf r11,r29,r11
	r11.u64 = r11.u64 - r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r4,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x82e95520
	sub_82E95520(ctx, base);
loc_82E9C228:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// rlwinm. r11,r11,0,4,4
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e9c264
	if (cr0.eq) goto loc_82E9C264;
	// lhz r11,32(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 32);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, xer);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// beq cr6,0x82e9c254
	if (cr6.eq) goto loc_82E9C254;
	// bl 0x82e139f8
	sub_82E139F8(ctx, base);
	// b 0x82e9c258
	goto loc_82E9C258;
loc_82E9C254:
	// bl 0x82e14e10
	sub_82E14E10(ctx, base);
loc_82E9C258:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// oris r11,r11,32768
	r11.u64 = r11.u64 | 2147483648;
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
loc_82E9C264:
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r26,52(r30)
	r26.u64 = REX_LOAD_U32(r30.u32 + 52);
	// stw r11,52(r30)
	REX_STORE_U32(r30.u32 + 52, r11.u32);
	// lhz r10,94(r30)
	ctx.r10.u64 = REX_LOAD_U16(r30.u32 + 94);
	// lwz r11,196(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 196);
	// mulli r10,r10,196
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(196));
	// lhz r9,96(r30)
	ctx.r9.u64 = REX_LOAD_U16(r30.u32 + 96);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// mulli r10,r9,72
	ctx.r10.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(72));
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// stw r11,16(r31)
	REX_STORE_U32(r31.u32 + 16, r11.u32);
	// lwz r11,88(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 88);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// bne cr6,0x82e9c2f4
	if (!cr6.eq) goto loc_82E9C2F4;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// rlwinm. r11,r11,0,1,1
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e9c2bc
	if (cr0.eq) goto loc_82E9C2BC;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e9bdc0
	sub_82E9BDC0(ctx, base);
	// b 0x82e9c334
	goto loc_82E9C334;
loc_82E9C2BC:
	// lhz r11,62(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 62);
	// lwz r29,8(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rotlwi r11,r11,5
	r11.u64 = __builtin_rotateleft32(r11.u32, 5);
	// add r28,r11,r29
	r28.u64 = r11.u64 + r29.u64;
	// b 0x82e9c2e8
	goto loc_82E9C2E8;
loc_82E9C2D0:
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e9c340
	sub_82E9C340(ctx, base);
	// addi r29,r29,32
	r29.s64 = r29.s64 + 32;
loc_82E9C2E8:
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(r29.u32, r28.u32, xer);
	// bne cr6,0x82e9c2d0
	if (!cr6.eq) goto loc_82E9C2D0;
	// b 0x82e9c334
	goto loc_82E9C334;
loc_82E9C2F4:
	// lhz r11,62(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 62);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82e9c334
	if (cr0.eq) goto loc_82E9C334;
	// li r29,0
	r29.s64 = 0;
loc_82E9C304:
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm r11,r29,5,0,26
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 5) & 0xFFFFFFE0;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// add r5,r11,r10
	ctx.r5.u64 = r11.u64 + ctx.r10.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e9c340
	sub_82E9C340(ctx, base);
	// addi r11,r29,1
	r11.s64 = r29.s64 + 1;
	// clrlwi r29,r11,16
	r29.u64 = r11.u32 & 0xFFFF;
	// lhz r11,62(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 62);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// blt cr6,0x82e9c304
	if (cr6.lt) goto loc_82E9C304;
loc_82E9C334:
	// stw r26,52(r30)
	REX_STORE_U32(r30.u32 + 52, r26.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82EAA378) {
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r3,12(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r30,r7
	r30.u64 = ctx.r7.u64;
	// bl 0x82a93208
	sub_82A93208(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82eaa3cc
	if (cr6.eq) goto loc_82EAA3CC;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// li r10,65
	ctx.r10.s64 = 65;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stw r10,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r10.u32);
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EAA3CC:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r6,12(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 12);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a92860
	sub_82A92860(ctx, base);
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, r30.u32, xer);
	// beq cr6,0x82eaa408
	if (cr6.eq) goto loc_82EAA408;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// li r10,66
	ctx.r10.s64 = 66;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stw r10,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r10.u32);
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EAA408:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82EB0870) {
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
	// lwz r31,352(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 352);
	// li r11,0
	r11.s64 = 0;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// bl 0x82eb0118
	sub_82EB0118(ctx, base);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x82eb0940
	if (cr6.eq) goto loc_82EB0940;
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// beq cr6,0x82eb090c
	if (cr6.eq) goto loc_82EB090C;
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// beq cr6,0x82eb08d8
	if (cr6.eq) goto loc_82EB08D8;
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
loc_82EB08D8:
	// lwz r11,64(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 64);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82eb0900
	if (!cr6.eq) goto loc_82EB0900;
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
loc_82EB0900:
	// lis r11,-32021
	r11.s64 = -2098528256;
	// addi r10,r11,1624
	ctx.r10.s64 = r11.s64 + 1624;
	// b 0x82eb0970
	goto loc_82EB0970;
loc_82EB090C:
	// lwz r11,64(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 64);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82eb0934
	if (!cr6.eq) goto loc_82EB0934;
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
loc_82EB0934:
	// lis r11,-32021
	r11.s64 = -2098528256;
	// addi r10,r11,1072
	ctx.r10.s64 = r11.s64 + 1072;
	// b 0x82eb0970
	goto loc_82EB0970;
loc_82EB0940:
	// lwz r11,64(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 64);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82eb0968
	if (cr6.eq) goto loc_82EB0968;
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
loc_82EB0968:
	// lis r11,-32021
	r11.s64 = -2098528256;
	// addi r10,r11,392
	ctx.r10.s64 = r11.s64 + 392;
loc_82EB0970:
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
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

DEFINE_REX_FUNC(sub_82EBE010) {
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
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
	// mr r21,r8
	r21.u64 = ctx.r8.u64;
	// mr r24,r9
	r24.u64 = ctx.r9.u64;
	// mr r20,r10
	r20.u64 = ctx.r10.u64;
	// bl 0x82ebf0d0
	sub_82EBF0D0(ctx, base);
	// lwz r7,80(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// li r3,1
	ctx.r3.s64 = 1;
	// cntlzw r10,r7
	ctx.r10.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// addi r8,r11,-6560
	ctx.r8.s64 = r11.s64 + -6560;
	// cntlzw r9,r4
	ctx.r9.u64 = ctx.r4.u32 == 0 ? 32 : __builtin_clz(ctx.r4.u32);
	// subfic r11,r10,31
	xer.ca = ctx.r10.u32 <= 31;
	r11.u64 = static_cast<uint64_t>(31) - ctx.r10.u64;
	// subfic r6,r9,31
	xer.ca = ctx.r9.u32 <= 31;
	ctx.r6.u64 = static_cast<uint64_t>(31) - ctx.r9.u64;
	// rlwinm r9,r26,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0x2;
	// add r5,r6,r11
	ctx.r5.u64 = ctx.r6.u64 + r11.u64;
	// rlwinm r10,r26,31,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 31) & 0x1;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// lbzx r8,r25,r8
	ctx.r8.u64 = REX_LOAD_U8(r25.u32 + ctx.r8.u32);
	// slw r8,r8,r5
	ctx.r8.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r5.u8 & 0x3F));
	// rlwinm r19,r8,29,3,31
	r19.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 29) & 0x1FFFFFFF;
	// beq cr6,0x82ebe0f8
	if (cr6.eq) goto loc_82EBE0F8;
	// subf r8,r9,r27
	ctx.r8.u64 = r27.u64 - ctx.r9.u64;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// subf r8,r8,r10
	ctx.r8.u64 = ctx.r10.u64 - ctx.r8.u64;
	// addi r8,r8,32
	ctx.r8.s64 = ctx.r8.s64 + 32;
	// slw r8,r3,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r3.u32 << (ctx.r8.u8 & 0x3F));
	// sraw r8,r8,r31
	temp.u32 = r31.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	xer.ca = (ctx.r8.s32 < 0) & (((ctx.r8.s32 >> temp.u32) << temp.u32) != ctx.r8.s32);
	ctx.r8.s64 = ctx.r8.s32 >> temp.u32;
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// bgt cr6,0x82ebe0bc
	if (cr6.gt) goto loc_82EBE0BC;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82EBE0BC:
	// subf r8,r9,r30
	ctx.r8.u64 = r30.u64 - ctx.r9.u64;
	// addi r29,r8,-1
	r29.s64 = ctx.r8.s64 + -1;
	// add r8,r5,r7
	ctx.r8.u64 = ctx.r5.u64 + ctx.r7.u64;
	// cntlzw r5,r29
	ctx.r5.u64 = r29.u32 == 0 ? 32 : __builtin_clz(r29.u32);
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// subf r10,r5,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r5.u64;
	// srw r22,r8,r11
	r22.u64 = r11.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (r11.u8 & 0x3F));
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// slw r10,r3,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r3.u32 << (ctx.r10.u8 & 0x3F));
	// sraw r10,r10,r31
	temp.u32 = r31.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	xer.ca = (ctx.r10.s32 < 0) & (((ctx.r10.s32 >> temp.u32) << temp.u32) != ctx.r10.s32);
	ctx.r10.s64 = ctx.r10.s32 >> temp.u32;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bgt cr6,0x82ebe0f0
	if (cr6.gt) goto loc_82EBE0F0;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
loc_82EBE0F0:
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// b 0x82ebe108
	goto loc_82EBE108;
loc_82EBE0F8:
	// add r8,r7,r27
	ctx.r8.u64 = ctx.r7.u64 + r27.u64;
	// add r10,r4,r30
	ctx.r10.u64 = ctx.r4.u64 + r30.u64;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// srw r22,r8,r11
	r22.u64 = r11.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (r11.u8 & 0x3F));
loc_82EBE108:
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// li r8,0
	ctx.r8.s64 = 0;
	// srw r23,r10,r6
	r23.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r6.u8 & 0x3F));
	// lwz r10,332(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r29,r8
	r29.u64 = ctx.r8.u64;
	// stw r8,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// mr r28,r8
	r28.u64 = ctx.r8.u64;
	// stw r8,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ebe170
	if (cr6.eq) goto loc_82EBE170;
	// lwz r8,8(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// add r9,r9,r4
	ctx.r9.u64 = ctx.r9.u64 + ctx.r4.u64;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// sraw r7,r7,r11
	temp.u32 = r11.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	xer.ca = (ctx.r7.s32 < 0) & (((ctx.r7.s32 >> temp.u32) << temp.u32) != ctx.r7.s32);
	ctx.r7.s64 = ctx.r7.s32 >> temp.u32;
	// sraw r10,r10,r6
	temp.u32 = ctx.r6.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	xer.ca = (ctx.r10.s32 < 0) & (((ctx.r10.s32 >> temp.u32) << temp.u32) != ctx.r10.s32);
	ctx.r10.s64 = ctx.r10.s32 >> temp.u32;
	// stw r7,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r7.u32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// stw r10,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// srw r8,r8,r11
	ctx.r8.u64 = r11.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (r11.u8 & 0x3F));
	// srw r10,r9,r6
	ctx.r10.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r6.u8 & 0x3F));
	// stw r8,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, ctx.r8.u32);
	// b 0x82ebe1c4
	goto loc_82EBE1C4;
loc_82EBE170:
	// subf r10,r9,r27
	ctx.r10.u64 = r27.u64 - ctx.r9.u64;
	// stw r8,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r8.u32);
	// stw r8,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r8.u32);
	// srw r10,r10,r31
	ctx.r10.u64 = r31.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (r31.u8 & 0x3F));
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bgt cr6,0x82ebe18c
	if (cr6.gt) goto loc_82EBE18C;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
loc_82EBE18C:
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// subf r5,r9,r30
	ctx.r5.u64 = r30.u64 - ctx.r9.u64;
	// add r8,r10,r7
	ctx.r8.u64 = ctx.r10.u64 + ctx.r7.u64;
	// srw r10,r5,r31
	ctx.r10.u64 = r31.u8 & 0x20 ? 0 : (ctx.r5.u32 >> (r31.u8 & 0x3F));
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// srw r8,r8,r11
	ctx.r8.u64 = r11.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (r11.u8 & 0x3F));
	// stw r8,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, ctx.r8.u32);
	// bgt cr6,0x82ebe1b4
	if (cr6.gt) goto loc_82EBE1B4;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
loc_82EBE1B4:
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// srw r10,r10,r6
	ctx.r10.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r6.u8 & 0x3F));
loc_82EBE1C4:
	// stw r10,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r10.u32);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x82ebe1ec
	if (cr6.eq) goto loc_82EBE1EC;
	// lwz r10,0(r24)
	ctx.r10.u64 = REX_LOAD_U32(r24.u32 + 0);
	// lwz r9,4(r24)
	ctx.r9.u64 = REX_LOAD_U32(r24.u32 + 4);
	// addi r24,r1,88
	r24.s64 = ctx.r1.s64 + 88;
	// sraw r29,r10,r11
	temp.u32 = r11.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	xer.ca = (ctx.r10.s32 < 0) & (((ctx.r10.s32 >> temp.u32) << temp.u32) != ctx.r10.s32);
	r29.s64 = ctx.r10.s32 >> temp.u32;
	// sraw r28,r9,r6
	temp.u32 = ctx.r6.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	xer.ca = (ctx.r9.s32 < 0) & (((ctx.r9.s32 >> temp.u32) << temp.u32) != ctx.r9.s32);
	r28.s64 = ctx.r9.s32 >> temp.u32;
	// stw r29,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r29.u32);
	// stw r28,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r28.u32);
loc_82EBE1EC:
	// clrlwi. r11,r26,31
	r11.u64 = r26.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82ebe238
	if (!cr0.eq) goto loc_82EBE238;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// rlwinm r9,r26,31,31,31
	ctx.r9.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 31) & 0x1;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82ebeef0
	sub_82EBEEF0(ctx, base);
	// lwz r10,96(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// subf r21,r3,r21
	r21.u64 = r21.u64 - ctx.r3.u64;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + r29.u64;
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// addi r24,r1,88
	r24.s64 = ctx.r1.s64 + 88;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
loc_82EBE238:
	// mr r10,r19
	ctx.r10.u64 = r19.u64;
	// lwz r8,324(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 324);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// mr r7,r20
	ctx.r7.u64 = r20.u64;
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x82ebd868
	sub_82EBD868(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f44
	return;
}

DEFINE_REX_FUNC(sub_82EDB468) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82edb4b0
	if (!cr6.eq) goto loc_82EDB4B0;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r6,r11,-21232
	ctx.r6.s64 = r11.s64 + -21232;
	// addi r5,r10,-20996
	ctx.r5.s64 = ctx.r10.s64 + -20996;
	// addi r4,r9,28728
	ctx.r4.s64 = ctx.r9.s64 + 28728;
	// li r7,3540
	ctx.r7.s64 = 3540;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// b 0x82edb4b4
	goto loc_82EDB4B4;
loc_82EDB4B0:
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
loc_82EDB4B4:
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - ctx.r10.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 & r11.u64;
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

DEFINE_REX_FUNC(sub_82EE16B8) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,1092(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1092);
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82ee16e8
	if (cr6.eq) goto loc_82EE16E8;
	// li r5,84
	ctx.r5.s64 = 84;
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// b 0x82ee1c38
	goto loc_82EE1C38;
loc_82EE16E8:
	// lwz r10,1084(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1084);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32243
	ctx.r8.s64 = -2113077248;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// frsp f11,f13
	ctx.f11.f64 = double(float(ctx.f13.f64));
	// lfs f0,-17752(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -17752);
	f0.f64 = double(temp.f32);
	// lfs f12,-32488(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -32488);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,-28656(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -28656);
	ctx.f13.f64 = double(temp.f32);
	// lfs f5,26152(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 26152);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f11,0(r11)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// lwz r10,1080(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1080);
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fmuls f0,f11,f0
	f0.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// lwz r10,1088(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1088);
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fmuls f0,f0,f13
	f0.f64 = double(float(f0.f64 * ctx.f13.f64));
	// stfs f0,28(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 28, temp.u32);
	// lwz r10,1060(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1060);
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// lwz r10,1068(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1068);
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fmuls f0,f0,f5
	f0.f64 = double(float(f0.f64 * ctx.f5.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x82ee1798
	if (cr6.gt) goto loc_82EE1798;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_82EE1798:
	// stfs f0,20(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
	// lwz r10,1064(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1064);
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r9,1056(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 1056);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r9,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfd f11,80(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// fmuls f12,f13,f12
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fmuls f11,f11,f5
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f5.f64));
	// fcmpu cr6,f11,f12
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// ble cr6,0x82ee17dc
	if (!cr6.gt) goto loc_82EE17DC;
	// fmr f12,f11
	ctx.f12.f64 = ctx.f11.f64;
loc_82EE17DC:
	// stfs f12,24(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 24, temp.u32);
	// lwz r10,1076(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1076);
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// lfs f9,-28664(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -28664);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f13,f13,f9
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// stfs f13,12(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// lwz r10,1072(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1072);
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f13,f13,f9
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// stfs f13,16(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 16, temp.u32);
	// lwz r10,1052(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1052);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82ee1838
	if (cr6.eq) goto loc_82EE1838;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f10,3844(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	ctx.f10.f64 = double(temp.f32);
	// b 0x82ee18a8
	goto loc_82EE18A8;
loc_82EE1838:
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r10,r10,12,28,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 12) & 0xF;
	// rlwinm r9,r9,0,28,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi cr6,r9,8
	cr6.compare<uint32_t>(ctx.r9.u32, 8, xer);
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f10,f13
	ctx.f10.f64 = double(float(ctx.f13.f64));
	// bne cr6,0x82ee1884
	if (!cr6.eq) goto loc_82EE1884;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// lfs f8,-10836(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -10836);
	ctx.f8.f64 = double(temp.f32);
	// fcmpu cr6,f10,f8
	cr6.compare(ctx.f10.f64, ctx.f8.f64);
	// bgt cr6,0x82ee1894
	if (cr6.gt) goto loc_82EE1894;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lfs f10,-20960(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -20960);
	ctx.f10.f64 = double(temp.f32);
	// b 0x82ee18a8
	goto loc_82EE18A8;
loc_82EE1884:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f8,26148(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26148);
	ctx.f8.f64 = double(temp.f32);
	// fcmpu cr6,f10,f8
	cr6.compare(ctx.f10.f64, ctx.f8.f64);
	// ble cr6,0x82ee18a0
	if (!cr6.gt) goto loc_82EE18A0;
loc_82EE1894:
	// fmuls f13,f10,f9
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f9.f64));
	// stfs f13,8(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// b 0x82ee18ac
	goto loc_82EE18AC;
loc_82EE18A0:
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lfs f10,-32376(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -32376);
	ctx.f10.f64 = double(temp.f32);
loc_82EE18A8:
	// stfs f10,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
loc_82EE18AC:
	// lfs f8,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fcmpu cr6,f8,f7
	cr6.compare(ctx.f8.f64, ctx.f7.f64);
	// ble cr6,0x82ee18c4
	if (!cr6.gt) goto loc_82EE18C4;
	// fmr f10,f8
	ctx.f10.f64 = ctx.f8.f64;
	// b 0x82ee18c8
	goto loc_82EE18C8;
loc_82EE18C4:
	// fmr f10,f7
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = ctx.f7.f64;
loc_82EE18C8:
	// fcmpu cr6,f0,f10
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f10.f64);
	// ble cr6,0x82ee18d8
	if (!cr6.gt) goto loc_82EE18D8;
	// fmr f10,f0
	ctx.f10.f64 = f0.f64;
	// b 0x82ee18ec
	goto loc_82EE18EC;
loc_82EE18D8:
	// fcmpu cr6,f8,f7
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f8.f64, ctx.f7.f64);
	// ble cr6,0x82ee18e8
	if (!cr6.gt) goto loc_82EE18E8;
	// fmr f10,f8
	ctx.f10.f64 = ctx.f8.f64;
	// b 0x82ee18ec
	goto loc_82EE18EC;
loc_82EE18E8:
	// fmr f10,f7
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = ctx.f7.f64;
loc_82EE18EC:
	// lfs f6,28(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 28);
	ctx.f6.f64 = double(temp.f32);
	// fcmpu cr6,f6,f10
	cr6.compare(ctx.f6.f64, ctx.f10.f64);
	// ble cr6,0x82ee1900
	if (!cr6.gt) goto loc_82EE1900;
	// fmr f10,f6
	ctx.f10.f64 = ctx.f6.f64;
	// b 0x82ee1938
	goto loc_82EE1938;
loc_82EE1900:
	// fcmpu cr6,f8,f7
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f8.f64, ctx.f7.f64);
	// ble cr6,0x82ee1910
	if (!cr6.gt) goto loc_82EE1910;
	// fmr f10,f8
	ctx.f10.f64 = ctx.f8.f64;
	// b 0x82ee1914
	goto loc_82EE1914;
loc_82EE1910:
	// fmr f10,f7
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = ctx.f7.f64;
loc_82EE1914:
	// fcmpu cr6,f0,f10
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f10.f64);
	// ble cr6,0x82ee1924
	if (!cr6.gt) goto loc_82EE1924;
	// fmr f10,f0
	ctx.f10.f64 = f0.f64;
	// b 0x82ee1938
	goto loc_82EE1938;
loc_82EE1924:
	// fcmpu cr6,f8,f7
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f8.f64, ctx.f7.f64);
	// ble cr6,0x82ee1934
	if (!cr6.gt) goto loc_82EE1934;
	// fmr f10,f8
	ctx.f10.f64 = ctx.f8.f64;
	// b 0x82ee1938
	goto loc_82EE1938;
loc_82EE1934:
	// fmr f10,f7
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = ctx.f7.f64;
loc_82EE1938:
	// lfs f9,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fcmpu cr6,f9,f10
	cr6.compare(ctx.f9.f64, ctx.f10.f64);
	// ble cr6,0x82ee194c
	if (!cr6.gt) goto loc_82EE194C;
	// fmr f0,f9
	f0.f64 = ctx.f9.f64;
	// b 0x82ee19c4
	goto loc_82EE19C4;
loc_82EE194C:
	// fcmpu cr6,f8,f7
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f8.f64, ctx.f7.f64);
	// ble cr6,0x82ee195c
	if (!cr6.gt) goto loc_82EE195C;
	// fmr f10,f8
	ctx.f10.f64 = ctx.f8.f64;
	// b 0x82ee1960
	goto loc_82EE1960;
loc_82EE195C:
	// fmr f10,f7
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = ctx.f7.f64;
loc_82EE1960:
	// fcmpu cr6,f0,f10
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f10.f64);
	// ble cr6,0x82ee1970
	if (!cr6.gt) goto loc_82EE1970;
	// fmr f10,f0
	ctx.f10.f64 = f0.f64;
	// b 0x82ee1984
	goto loc_82EE1984;
loc_82EE1970:
	// fcmpu cr6,f8,f7
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f8.f64, ctx.f7.f64);
	// ble cr6,0x82ee1980
	if (!cr6.gt) goto loc_82EE1980;
	// fmr f10,f8
	ctx.f10.f64 = ctx.f8.f64;
	// b 0x82ee1984
	goto loc_82EE1984;
loc_82EE1980:
	// fmr f10,f7
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = ctx.f7.f64;
loc_82EE1984:
	// fcmpu cr6,f6,f10
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f6.f64, ctx.f10.f64);
	// ble cr6,0x82ee1994
	if (!cr6.gt) goto loc_82EE1994;
	// fmr f0,f6
	f0.f64 = ctx.f6.f64;
	// b 0x82ee19c4
	goto loc_82EE19C4;
loc_82EE1994:
	// fcmpu cr6,f8,f7
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f8.f64, ctx.f7.f64);
	// ble cr6,0x82ee19a4
	if (!cr6.gt) goto loc_82EE19A4;
	// fmr f10,f8
	ctx.f10.f64 = ctx.f8.f64;
	// b 0x82ee19a8
	goto loc_82EE19A8;
loc_82EE19A4:
	// fmr f10,f7
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = ctx.f7.f64;
loc_82EE19A8:
	// fcmpu cr6,f0,f10
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f10.f64);
	// bgt cr6,0x82ee19c4
	if (cr6.gt) goto loc_82EE19C4;
	// fcmpu cr6,f8,f7
	cr6.compare(ctx.f8.f64, ctx.f7.f64);
	// ble cr6,0x82ee19c0
	if (!cr6.gt) goto loc_82EE19C0;
	// fmr f0,f8
	f0.f64 = ctx.f8.f64;
	// b 0x82ee19c4
	goto loc_82EE19C4;
loc_82EE19C0:
	// fmr f0,f7
	ctx.fpscr.disableFlushMode();
	f0.f64 = ctx.f7.f64;
loc_82EE19C4:
	// lfs f10,16(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// stfs f0,32(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 32, temp.u32);
	// fcmpu cr6,f10,f7
	cr6.compare(ctx.f10.f64, ctx.f7.f64);
	// ble cr6,0x82ee19dc
	if (!cr6.gt) goto loc_82EE19DC;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// b 0x82ee19e0
	goto loc_82EE19E0;
loc_82EE19DC:
	// fmr f0,f7
	ctx.fpscr.disableFlushMode();
	f0.f64 = ctx.f7.f64;
loc_82EE19E0:
	// fcmpu cr6,f12,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f12.f64, f0.f64);
	// ble cr6,0x82ee19f0
	if (!cr6.gt) goto loc_82EE19F0;
	// fmr f0,f12
	f0.f64 = ctx.f12.f64;
	// b 0x82ee1a04
	goto loc_82EE1A04;
loc_82EE19F0:
	// fcmpu cr6,f10,f7
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, ctx.f7.f64);
	// ble cr6,0x82ee1a00
	if (!cr6.gt) goto loc_82EE1A00;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// b 0x82ee1a04
	goto loc_82EE1A04;
loc_82EE1A00:
	// fmr f0,f7
	ctx.fpscr.disableFlushMode();
	f0.f64 = ctx.f7.f64;
loc_82EE1A04:
	// fcmpu cr6,f6,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f6.f64, f0.f64);
	// ble cr6,0x82ee1a14
	if (!cr6.gt) goto loc_82EE1A14;
	// fmr f13,f6
	ctx.f13.f64 = ctx.f6.f64;
	// b 0x82ee1a4c
	goto loc_82EE1A4C;
loc_82EE1A14:
	// fcmpu cr6,f10,f7
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, ctx.f7.f64);
	// ble cr6,0x82ee1a24
	if (!cr6.gt) goto loc_82EE1A24;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// b 0x82ee1a28
	goto loc_82EE1A28;
loc_82EE1A24:
	// fmr f0,f7
	ctx.fpscr.disableFlushMode();
	f0.f64 = ctx.f7.f64;
loc_82EE1A28:
	// fcmpu cr6,f12,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f12.f64, f0.f64);
	// ble cr6,0x82ee1a38
	if (!cr6.gt) goto loc_82EE1A38;
	// fmr f13,f12
	ctx.f13.f64 = ctx.f12.f64;
	// b 0x82ee1a4c
	goto loc_82EE1A4C;
loc_82EE1A38:
	// fcmpu cr6,f10,f7
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, ctx.f7.f64);
	// ble cr6,0x82ee1a48
	if (!cr6.gt) goto loc_82EE1A48;
	// fmr f13,f10
	ctx.f13.f64 = ctx.f10.f64;
	// b 0x82ee1a4c
	goto loc_82EE1A4C;
loc_82EE1A48:
	// fmr f13,f7
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = ctx.f7.f64;
loc_82EE1A4C:
	// lfs f0,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x82ee1ad8
	if (cr6.gt) goto loc_82EE1AD8;
	// fcmpu cr6,f10,f7
	cr6.compare(ctx.f10.f64, ctx.f7.f64);
	// ble cr6,0x82ee1a68
	if (!cr6.gt) goto loc_82EE1A68;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// b 0x82ee1a6c
	goto loc_82EE1A6C;
loc_82EE1A68:
	// fmr f0,f7
	ctx.fpscr.disableFlushMode();
	f0.f64 = ctx.f7.f64;
loc_82EE1A6C:
	// fcmpu cr6,f12,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f12.f64, f0.f64);
	// ble cr6,0x82ee1a7c
	if (!cr6.gt) goto loc_82EE1A7C;
	// fmr f0,f12
	f0.f64 = ctx.f12.f64;
	// b 0x82ee1a90
	goto loc_82EE1A90;
loc_82EE1A7C:
	// fcmpu cr6,f10,f7
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, ctx.f7.f64);
	// ble cr6,0x82ee1a8c
	if (!cr6.gt) goto loc_82EE1A8C;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// b 0x82ee1a90
	goto loc_82EE1A90;
loc_82EE1A8C:
	// fmr f0,f7
	ctx.fpscr.disableFlushMode();
	f0.f64 = ctx.f7.f64;
loc_82EE1A90:
	// fcmpu cr6,f6,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f6.f64, f0.f64);
	// ble cr6,0x82ee1aa0
	if (!cr6.gt) goto loc_82EE1AA0;
	// fmr f0,f6
	f0.f64 = ctx.f6.f64;
	// b 0x82ee1ad8
	goto loc_82EE1AD8;
loc_82EE1AA0:
	// fcmpu cr6,f10,f7
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, ctx.f7.f64);
	// ble cr6,0x82ee1ab0
	if (!cr6.gt) goto loc_82EE1AB0;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// b 0x82ee1ab4
	goto loc_82EE1AB4;
loc_82EE1AB0:
	// fmr f0,f7
	ctx.fpscr.disableFlushMode();
	f0.f64 = ctx.f7.f64;
loc_82EE1AB4:
	// fcmpu cr6,f12,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f12.f64, f0.f64);
	// ble cr6,0x82ee1ac4
	if (!cr6.gt) goto loc_82EE1AC4;
	// fmr f0,f12
	f0.f64 = ctx.f12.f64;
	// b 0x82ee1ad8
	goto loc_82EE1AD8;
loc_82EE1AC4:
	// fcmpu cr6,f10,f7
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, ctx.f7.f64);
	// ble cr6,0x82ee1ad4
	if (!cr6.gt) goto loc_82EE1AD4;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// b 0x82ee1ad8
	goto loc_82EE1AD8;
loc_82EE1AD4:
	// fmr f0,f7
	ctx.fpscr.disableFlushMode();
	f0.f64 = ctx.f7.f64;
loc_82EE1AD8:
	// addi r10,r11,84
	ctx.r10.s64 = r11.s64 + 84;
	// stfs f0,36(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 36, temp.u32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82ee1b18
	if (!cr6.lt) goto loc_82EE1B18;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// addi r9,r11,-4
	ctx.r9.s64 = r11.s64 + -4;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lfs f0,-32496(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -32496);
	f0.f64 = double(temp.f32);
loc_82EE1B08:
	// lfs f13,4(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfsu f13,4(r9)
	ea = 4 + ctx.r9.u32;
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82ee1b08
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EE1B08;
loc_82EE1B18:
	// lwz r10,1036(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1036);
	// stw r10,48(r11)
	REX_STORE_U32(r11.u32 + 48, ctx.r10.u32);
	// lwz r10,1028(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1028);
	// stw r10,40(r11)
	REX_STORE_U32(r11.u32 + 40, ctx.r10.u32);
	// lwz r10,1032(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1032);
	// stw r10,44(r11)
	REX_STORE_U32(r11.u32 + 44, ctx.r10.u32);
	// lwz r10,1040(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1040);
	// stw r10,52(r11)
	REX_STORE_U32(r11.u32 + 52, ctx.r10.u32);
	// lwz r10,1044(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1044);
	// stw r10,56(r11)
	REX_STORE_U32(r11.u32 + 56, ctx.r10.u32);
	// lwz r10,1048(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1048);
	// stw r10,60(r11)
	REX_STORE_U32(r11.u32 + 60, ctx.r10.u32);
	// lwz r10,1052(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1052);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// beq cr6,0x82ee1b60
	if (cr6.eq) goto loc_82EE1B60;
	// clrlwi r10,r10,26
	ctx.r10.u64 = ctx.r10.u32 & 0x3F;
	// b 0x82ee1b64
	goto loc_82EE1B64;
loc_82EE1B60:
	// rlwinm r10,r10,24,26,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x3F;
loc_82EE1B64:
	// stw r10,64(r11)
	REX_STORE_U32(r11.u32 + 64, ctx.r10.u32);
	// lwz r10,1108(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1108);
	// lwz r9,1112(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 1112);
	// std r10,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// std r9,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f13,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// lfd f0,80(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fadds f0,f0,f13
	f0.f64 = double(float(f0.f64 + ctx.f13.f64));
	// fmuls f0,f0,f5
	f0.f64 = double(float(f0.f64 * ctx.f5.f64));
	// stfs f0,72(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 72, temp.u32);
	// lwz r10,1132(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1132);
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r9,1136(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 1136);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r9,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.r9.u64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfd f0,88(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fadds f0,f0,f13
	f0.f64 = double(float(f0.f64 + ctx.f13.f64));
	// fmuls f0,f0,f5
	f0.f64 = double(float(f0.f64 * ctx.f5.f64));
	// stfs f0,80(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 80, temp.u32);
	// lwz r9,1104(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 1104);
	// lwz r10,1100(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1100);
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r9,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.r9.u64);
	// lfd f0,88(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f0,f13
	f0.f64 = double(float(f0.f64 + ctx.f13.f64));
	// fmuls f0,f0,f5
	f0.f64 = double(float(f0.f64 * ctx.f5.f64));
	// stfs f0,68(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 68, temp.u32);
	// lwz r10,1128(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1128);
	// std r10,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f0,88(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// lwz r10,1124(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1124);
	// std r10,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// lfd f13,88(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f0,f13
	f0.f64 = double(float(f0.f64 + ctx.f13.f64));
	// fmuls f0,f0,f5
	f0.f64 = double(float(f0.f64 * ctx.f5.f64));
	// stfs f0,76(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 76, temp.u32);
loc_82EE1C38:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82F6DA88) {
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r22,r6
	r22.u64 = ctx.r6.u64;
	// mr r23,r7
	r23.u64 = ctx.r7.u64;
	// mr r26,r8
	r26.u64 = ctx.r8.u64;
	// mr r25,r9
	r25.u64 = ctx.r9.u64;
	// mr r24,r10
	r24.u64 = ctx.r10.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82f6dad8
	if (cr6.eq) goto loc_82F6DAD8;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
loc_82F6DAC0:
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82f6dac0
	if (!cr6.eq) goto loc_82F6DAC0;
	// subf r11,r28,r11
	r11.u64 = r11.u64 - r28.u64;
	// b 0x82f6dafc
	goto loc_82F6DAFC;
loc_82F6DAD8:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f690c0
	sub_82F690C0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_82F6DAE8:
	// lbz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82f6dae8
	if (!cr6.eq) goto loc_82F6DAE8;
	// subf r11,r11,r3
	r11.u64 = ctx.r3.u64 - r11.u64;
loc_82F6DAFC:
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r29,r11,1
	r29.s64 = r11.s64 + 1;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82f6a9f8
	sub_82F6A9F8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82f6db2c
	if (cr6.eq) goto loc_82F6DB2C;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// b 0x82f6db3c
	goto loc_82F6DB3C;
loc_82F6DB2C:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f690c0
	sub_82F690C0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82F6DB3C:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f6a178
	sub_82F6A178(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r5,20
	ctx.r5.s64 = 20;
	// li r4,88
	ctx.r4.s64 = 88;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82eeb1f8
	sub_82EEB1F8(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82e270e0
	sub_82E270E0(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r11,11
	r11.s64 = 11;
	// stw r27,16(r28)
	REX_STORE_U32(r28.u32 + 16, r27.u32);
	// mullw r10,r26,r25
	ctx.r10.s64 = int64_t(r26.s32) * int64_t(r25.s32);
	// stw r29,48(r28)
	REX_STORE_U32(r28.u32 + 48, r29.u32);
	// stw r11,4(r28)
	REX_STORE_U32(r28.u32 + 4, r11.u32);
	// stw r10,20(r28)
	REX_STORE_U32(r28.u32 + 20, ctx.r10.u32);
	// stw r9,0(r28)
	REX_STORE_U32(r28.u32 + 0, ctx.r9.u32);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// bl 0x82f69a40
	sub_82F69A40(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x82f6dbd8
	if (cr6.eq) goto loc_82F6DBD8;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lwz r5,0(r24)
	ctx.r5.u64 = REX_LOAD_U32(r24.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r6,r11,30188
	ctx.r6.s64 = r11.s64 + 30188;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f69aa8
	sub_82F69AA8(ctx, base);
	// stw r3,0(r24)
	REX_STORE_U32(r24.u32 + 0, ctx.r3.u32);
loc_82F6DBD8:
	// addi r11,r27,1
	r11.s64 = r27.s64 + 1;
	// add r8,r27,r22
	ctx.r8.u64 = r27.u64 + r22.u64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// bge cr6,0x82f6dc24
	if (!cr6.lt) goto loc_82F6DC24;
	// mulli r10,r11,40
	ctx.r10.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(40));
loc_82F6DBEC:
	// lwz r9,12(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwzx r9,r10,r9
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// clrlwi. r9,r9,29
	ctx.r9.u64 = ctx.r9.u32 & 0x7;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82f6dc30
	if (!cr0.eq) goto loc_82F6DC30;
	// lwz r9,12(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 12);
	// li r7,5
	ctx.r7.s64 = 5;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r10,r10,40
	ctx.r10.s64 = ctx.r10.s64 + 40;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// lwz r6,0(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// rlwimi r6,r7,0,29,31
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x7) | (ctx.r6.u64 & 0xFFFFFFFFFFFFFFF8);
	// stw r6,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r6.u32);
	// blt cr6,0x82f6dbec
	if (cr6.lt) goto loc_82F6DBEC;
loc_82F6DC24:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a90f50
	return;
loc_82F6DC30:
	// li r4,4800
	ctx.r4.s64 = 4800;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
}

DEFINE_REX_FUNC(sub_82F8E9F8) {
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
	// lwz r10,328(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 328);
	// lwz r9,324(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 324);
	// lwz r8,320(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 320);
	// lwz r7,20(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r6,24(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r5,8(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x82fa1238
	sub_82FA1238(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82F91018) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90efc
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r9,0(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r22,r8
	r22.u64 = ctx.r8.u64;
	// lwz r8,28(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// rlwinm r10,r9,22,20,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 22) & 0xFC0;
	// clrlwi r11,r9,16
	r11.u64 = ctx.r9.u32 & 0xFFFF;
	// mr r21,r6
	r21.u64 = ctx.r6.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r31,10816(r8)
	r31.u64 = REX_LOAD_U32(ctx.r8.u32 + 10816);
	// mr r30,r7
	r30.u64 = ctx.r7.u64;
	// addi r11,r11,4200
	r11.s64 = r11.s64 + 4200;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r9,16,26,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 16) & 0x3F;
	// lwzx r11,r11,r8
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r8.u32);
	// beq cr6,0x82f91070
	if (cr6.eq) goto loc_82F91070;
	// lwz r28,0(r5)
	r28.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// b 0x82f91074
	goto loc_82F91074;
loc_82F91070:
	// lwz r28,80(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
loc_82F91074:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// lis r7,-32239
	ctx.r7.s64 = -2112815104;
	// li r29,0
	r29.s64 = 0;
	// li r27,1
	r27.s64 = 1;
	// cmplwi cr6,r9,24
	cr6.compare<uint32_t>(ctx.r9.u32, 24, xer);
	// addi r26,r10,28728
	r26.s64 = ctx.r10.s64 + 28728;
	// addi r23,r8,-23364
	r23.s64 = ctx.r8.s64 + -23364;
	// addi r25,r7,-7904
	r25.s64 = ctx.r7.s64 + -7904;
	// bgt cr6,0x82f91180
	if (cr6.gt) goto loc_82F91180;
	// lis r12,-32239
	r12.s64 = -2112815104;
	// addi r12,r12,-7624
	r12.s64 = r12.s64 + -7624;
	// lbzx r0,r12,r9
	r0.u64 = REX_LOAD_U8(r12.u32 + ctx.r9.u32);
	// lis r12,-32007
	r12.s64 = -2097610752;
	// nop 
	// addi r12,r12,4292
	r12.s64 = r12.s64 + 4292;
	// nop 
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (ctx.r9.u32) {
	case 0:
		goto loc_82F91134;
	case 1:
		goto loc_82F91134;
	case 2:
		goto loc_82F91134;
	case 3:
		goto loc_82F91168;
	case 4:
		goto loc_82F910C4;
	case 5:
		goto loc_82F910C4;
	case 6:
		goto loc_82F910C4;
	case 7:
		goto loc_82F910F8;
	case 8:
		goto loc_82F910C4;
	case 9:
		goto loc_82F910F8;
	case 10:
		goto loc_82F91108;
	case 11:
		goto loc_82F91180;
	case 12:
		goto loc_82F91180;
	case 13:
		goto loc_82F91168;
	case 14:
		goto loc_82F91168;
	case 15:
		goto loc_82F910C4;
	case 16:
		goto loc_82F910C4;
	case 17:
		goto loc_82F910C4;
	case 18:
		goto loc_82F910C4;
	case 19:
		goto loc_82F910C4;
	case 20:
		goto loc_82F910F0;
	case 21:
		goto loc_82F91168;
	case 22:
		goto loc_82F910F0;
	case 23:
		goto loc_82F91168;
	case 24:
		goto loc_82F91168;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82F910C4:
	// slw r8,r27,r30
	ctx.r8.u64 = r30.u8 & 0x20 ? 0 : (r27.u32 << (r30.u8 & 0x3F));
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm r10,r30,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0xFFFFFFF8;
	// clrlwi r8,r8,29
	ctx.r8.u64 = ctx.r8.u32 & 0x7;
	// slw r11,r11,r10
	r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (r11.u32 << (ctx.r10.u8 & 0x3F));
	// or r10,r8,r9
	ctx.r10.u64 = ctx.r8.u64 | ctx.r9.u64;
loc_82F910DC:
	// rlwinm r11,r11,8,0,23
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	// rlwimi r11,r10,0,24,31
	r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF) | (r11.u64 & 0xFFFFFFFFFFFFFF00);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x82f91180
	goto loc_82F91180;
loc_82F910F0:
	// li r7,2119
	ctx.r7.s64 = 2119;
	// b 0x82f9116c
	goto loc_82F9116C;
loc_82F910F8:
	// li r12,-30584
	r12.s64 = -30584;
	// and r28,r28,r12
	r28.u64 = r28.u64 & r12.u64;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// b 0x82f910c4
	goto loc_82F910C4;
loc_82F91108:
	// slw r8,r27,r30
	ctx.r8.u64 = r30.u8 & 0x20 ? 0 : (r27.u32 << (r30.u8 & 0x3F));
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm r10,r30,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0xFFFFFFF8;
	// clrlwi r8,r8,29
	ctx.r8.u64 = ctx.r8.u32 & 0x7;
	// li r12,-26215
	r12.s64 = -26215;
	// slw r11,r11,r10
	r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (r11.u32 << (ctx.r10.u8 & 0x3F));
	// or r10,r8,r9
	ctx.r10.u64 = ctx.r8.u64 | ctx.r9.u64;
	// and r9,r28,r12
	ctx.r9.u64 = r28.u64 & r12.u64;
	// ori r28,r9,4369
	r28.u64 = ctx.r9.u64 | 4369;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// b 0x82f910dc
	goto loc_82F910DC;
loc_82F91134:
	// slw r11,r29,r30
	r11.u64 = r30.u8 & 0x20 ? 0 : (r29.u32 << (r30.u8 & 0x3F));
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// clrlwi r11,r11,29
	r11.u64 = r11.u32 & 0x7;
	// rlwinm r9,r30,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0xFFFFFFF8;
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// lhz r10,2(r24)
	ctx.r10.u64 = REX_LOAD_U16(r24.u32 + 2);
	// slw r10,r10,r9
	ctx.r10.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r9.u8 & 0x3F));
	// rlwinm r10,r10,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 | r11.u64;
	// rlwimi r10,r11,0,24,31
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFF) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF00);
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// b 0x82f91180
	goto loc_82F91180;
loc_82F91168:
	// li r7,2179
	ctx.r7.s64 = 2179;
loc_82F9116C:
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F91180:
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// rlwinm. r11,r11,0,9,9
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x400000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f912e8
	if (cr0.eq) goto loc_82F912E8;
	// clrlwi r8,r28,29
	ctx.r8.u64 = r28.u32 & 0x7;
	// cmplwi cr6,r8,4
	cr6.compare<uint32_t>(ctx.r8.u32, 4, xer);
	// beq cr6,0x82f91208
	if (cr6.eq) goto loc_82F91208;
	// rlwinm r9,r28,28,29,31
	ctx.r9.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 28) & 0x7;
	// cmplwi cr6,r9,4
	cr6.compare<uint32_t>(ctx.r9.u32, 4, xer);
	// beq cr6,0x82f91208
	if (cr6.eq) goto loc_82F91208;
	// rlwinm r10,r28,24,29,31
	ctx.r10.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 24) & 0x7;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// beq cr6,0x82f91208
	if (cr6.eq) goto loc_82F91208;
	// rlwinm r11,r28,20,29,31
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 20) & 0x7;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, xer);
	// beq cr6,0x82f91208
	if (cr6.eq) goto loc_82F91208;
	// cmplwi cr6,r8,5
	cr6.compare<uint32_t>(ctx.r8.u32, 5, xer);
	// beq cr6,0x82f91208
	if (cr6.eq) goto loc_82F91208;
	// cmplwi cr6,r9,5
	cr6.compare<uint32_t>(ctx.r9.u32, 5, xer);
	// beq cr6,0x82f91208
	if (cr6.eq) goto loc_82F91208;
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// beq cr6,0x82f91208
	if (cr6.eq) goto loc_82F91208;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(r11.u32, 5, xer);
	// beq cr6,0x82f91208
	if (cr6.eq) goto loc_82F91208;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f90888
	sub_82F90888(ctx, base);
	// rlwinm r11,r30,3,0,28
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0xFFFFFFF8;
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// slw r11,r10,r11
	r11.u64 = r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (r11.u8 & 0x3F));
	// rlwinm r11,r11,8,0,23
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r9
	r11.u64 = r11.u64 | ctx.r9.u64;
	// rlwimi r11,r9,0,24,31
	r11.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFF) | (r11.u64 & 0xFFFFFFFFFFFFFF00);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// b 0x82f91220
	goto loc_82F91220;
loc_82F91208:
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// li r7,2196
	ctx.r7.s64 = 2196;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F91220:
	// rlwinm r29,r28,29,31,31
	r29.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 29) & 0x1;
	// rlwinm r11,r28,25,31,31
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 25) & 0x1;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// beq cr6,0x82f9124c
	if (cr6.eq) goto loc_82F9124C;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// addi r5,r11,-6672
	ctx.r5.s64 = r11.s64 + -6672;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// li r7,2203
	ctx.r7.s64 = 2203;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F9124C:
	// rlwinm r11,r28,21,31,31
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 21) & 0x1;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// beq cr6,0x82f91274
	if (cr6.eq) goto loc_82F91274;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// addi r5,r11,-6744
	ctx.r5.s64 = r11.s64 + -6744;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// li r7,2204
	ctx.r7.s64 = 2204;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F91274:
	// rlwinm r11,r28,17,31,31
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 17) & 0x1;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// beq cr6,0x82f9129c
	if (cr6.eq) goto loc_82F9129C;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// addi r5,r11,-6816
	ctx.r5.s64 = r11.s64 + -6816;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// li r7,2205
	ctx.r7.s64 = 2205;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F9129C:
	// slw r11,r29,r30
	r11.u64 = r30.u8 & 0x20 ? 0 : (r29.u32 << (r30.u8 & 0x3F));
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm r11,r11,5,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	// rlwimi r11,r10,0,27,23
	r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFF1F) | (r11.u64 & 0xE0);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// lhz r11,0(r24)
	r11.u64 = REX_LOAD_U16(r24.u32 + 0);
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// beq cr6,0x82f91314
	if (cr6.eq) goto loc_82F91314;
	// rlwinm r11,r28,19,24,24
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 19) & 0x80;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm r9,r30,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0xFFFFFFF8;
	// slw r11,r11,r9
	r11.u64 = ctx.r9.u8 & 0x20 ? 0 : (r11.u32 << (ctx.r9.u8 & 0x3F));
	// rlwinm r11,r11,8,0,23
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	// rlwimi r11,r10,0,24,31
	r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF) | (r11.u64 & 0xFFFFFFFFFFFFFF00);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x82f91314
	goto loc_82F91314;
loc_82F912E8:
	// rlwinm r11,r30,3,0,28
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// slw r9,r29,r30
	ctx.r9.u64 = r30.u8 & 0x20 ? 0 : (r29.u32 << (r30.u8 & 0x3F));
	// slw r11,r29,r11
	r11.u64 = r11.u8 & 0x20 ? 0 : (r29.u32 << (r11.u8 & 0x3F));
	// rlwinm r11,r11,8,0,23
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// rlwinm r9,r9,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	// rlwimi r11,r10,0,24,31
	r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF) | (r11.u64 & 0xFFFFFFFFFFFFFF00);
	// or r10,r9,r11
	ctx.r10.u64 = ctx.r9.u64 | r11.u64;
	// rlwimi r10,r11,0,27,23
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFF1F) | (ctx.r10.u64 & 0xE0);
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
loc_82F91314:
	// lbz r11,0(r24)
	r11.u64 = REX_LOAD_U8(r24.u32 + 0);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f91380
	if (cr0.eq) goto loc_82F91380;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f91348
	if (cr0.eq) goto loc_82F91348;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// addi r5,r11,-6848
	ctx.r5.s64 = r11.s64 + -6848;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// li r7,2226
	ctx.r7.s64 = 2226;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F91348:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f91370
	if (cr0.eq) goto loc_82F91370;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// addi r5,r11,-6876
	ctx.r5.s64 = r11.s64 + -6876;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// li r7,2227
	ctx.r7.s64 = 2227;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F91370:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwimi r11,r27,2,29,31
	r11.u64 = (__builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0x7) | (r11.u64 & 0xFFFFFFFFFFFFFFF8);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r27,0(r22)
	REX_STORE_U32(r22.u32 + 0, r27.u32);
loc_82F91380:
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// rlwinm. r11,r11,0,8,8
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x800000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f9148c
	if (cr0.eq) goto loc_82F9148C;
	// lwz r11,0(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f913b4
	if (cr6.eq) goto loc_82F913B4;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// addi r5,r11,-6904
	ctx.r5.s64 = r11.s64 + -6904;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// li r7,2246
	ctx.r7.s64 = 2246;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F913B4:
	// lhz r11,0(r24)
	r11.u64 = REX_LOAD_U16(r24.u32 + 0);
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// beq cr6,0x82f91424
	if (cr6.eq) goto loc_82F91424;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, xer);
	// beq cr6,0x82f91424
	if (cr6.eq) goto loc_82F91424;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f91424
	if (cr6.eq) goto loc_82F91424;
	// lhz r11,0(r21)
	r11.u64 = REX_LOAD_U16(r21.u32 + 0);
	// clrlwi r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// beq cr6,0x82f91400
	if (cr6.eq) goto loc_82F91400;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// addi r5,r11,-6948
	ctx.r5.s64 = r11.s64 + -6948;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// li r7,2253
	ctx.r7.s64 = 2253;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F91400:
	// rlwinm r11,r30,3,0,28
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// li r9,64
	ctx.r9.s64 = 64;
	// slw r11,r9,r11
	r11.u64 = r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (r11.u8 & 0x3F));
	// rlwinm r11,r11,8,0,23
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	// rlwimi r11,r10,0,24,31
	r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF) | (r11.u64 & 0xFFFFFFFFFFFFFF00);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x82f9148c
	goto loc_82F9148C;
loc_82F91424:
	// lhz r11,0(r21)
	r11.u64 = REX_LOAD_U16(r21.u32 + 0);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bne 0x82f9143c
	if (!cr0.eq) goto loc_82F9143C;
	// ori r11,r11,4
	r11.u64 = r11.u64 | 4;
	// b 0x82f91440
	goto loc_82F91440;
loc_82F9143C:
	// rlwinm r11,r11,0,30,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
loc_82F91440:
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(r30.u32, 1, xer);
	// blt cr6,0x82f91494
	if (cr6.lt) goto loc_82F91494;
	// beq cr6,0x82f91474
	if (cr6.eq) goto loc_82F91474;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(r30.u32, 3, xer);
	// blt cr6,0x82f914a8
	if (cr6.lt) goto loc_82F914A8;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// li r7,2302
	ctx.r7.s64 = 2302;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
	// b 0x82f914a8
	goto loc_82F914A8;
loc_82F91474:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm. r11,r11,0,29,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f914a8
	if (!cr0.eq) goto loc_82F914A8;
loc_82F91480:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// ori r11,r11,2
	r11.u64 = r11.u64 | 2;
loc_82F91488:
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
loc_82F9148C:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f4c
	return;
loc_82F91494:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm. r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f91480
	if (cr0.eq) goto loc_82F91480;
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f91480
	if (cr0.eq) goto loc_82F91480;
loc_82F914A8:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// b 0x82f91488
	goto loc_82F91488;
}

DEFINE_REX_FUNC(sub_82FD2F40) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// ld r8,30448(r11)
	ctx.r8.u64 = REX_LOAD_U64(r11.u32 + 30448);
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// b 0x82fd13c8
	sub_82FD13C8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82FD6390) {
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
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// bne cr6,0x82fd63f8
	if (!cr6.eq) goto loc_82FD63F8;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
loc_82FD63B8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82fd63ec
	if (!cr0.eq) goto loc_82FD63EC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,56(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 56);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// beq 0x82fd63f0
	if (cr0.eq) goto loc_82FD63F0;
loc_82FD63EC:
	// li r11,0
	r11.s64 = 0;
loc_82FD63F0:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// b 0x82fd6410
	goto loc_82FD6410;
loc_82FD63F8:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// bne cr6,0x82fd640c
	if (!cr6.eq) goto loc_82FD640C;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// b 0x82fd63b8
	goto loc_82FD63B8;
loc_82FD640C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82FD6410:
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

DEFINE_REX_FUNC(sub_82FE15D8) {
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
	// bl 0x82fe0808
	sub_82FE0808(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82fe1608
	if (cr0.lt) goto loc_82FE1608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fe0ad0
	sub_82FE0AD0(ctx, base);
	// srawi r11,r3,31
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7FFFFFFF) != 0);
	r11.s64 = ctx.r3.s32 >> 31;
	// and r3,r11,r3
	ctx.r3.u64 = r11.u64 & ctx.r3.u64;
loc_82FE1608:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82fe1620
	if (cr6.lt) goto loc_82FE1620;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fdf878
	sub_82FDF878(ctx, base);
	// srawi r11,r3,31
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7FFFFFFF) != 0);
	r11.s64 = ctx.r3.s32 >> 31;
	// and r3,r11,r3
	ctx.r3.u64 = r11.u64 & ctx.r3.u64;
loc_82FE1620:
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

DEFINE_REX_FUNC(sub_82FE3818) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// bl 0x82fe2f20
	sub_82FE2F20(ctx, base);
	// lis r11,-32239
	r11.s64 = -2112815104;
	// lis r10,-32006
	ctx.r10.s64 = -2097545216;
	// addi r11,r11,30256
	r11.s64 = r11.s64 + 30256;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// stw r11,0(r27)
	REX_STORE_U32(r27.u32 + 0, r11.u32);
	// addi r5,r10,-8656
	ctx.r5.s64 = ctx.r10.s64 + -8656;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,1536(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1536);
	// lwz r25,2736(r31)
	r25.u64 = REX_LOAD_U32(r31.u32 + 2736);
	// bl 0x82fbe238
	sub_82FBE238(ctx, base);
	// lis r11,-32239
	r11.s64 = -2112815104;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// cmpwi cr6,r28,12
	cr6.compare<int32_t>(r28.s32, 12, xer);
	// addi r24,r11,30960
	r24.s64 = r11.s64 + 30960;
	// addi r23,r10,28728
	r23.s64 = ctx.r10.s64 + 28728;
	// addi r22,r9,-7364
	r22.s64 = ctx.r9.s64 + -7364;
	// addi r21,r8,29864
	r21.s64 = ctx.r8.s64 + 29864;
	// beq cr6,0x82fe38c4
	if (cr6.eq) goto loc_82FE38C4;
	// cmpwi cr6,r28,13
	cr6.compare<int32_t>(r28.s32, 13, xer);
	// beq cr6,0x82fe38bc
	if (cr6.eq) goto loc_82FE38BC;
	// cmpwi cr6,r28,14
	cr6.compare<int32_t>(r28.s32, 14, xer);
	// beq cr6,0x82fe38b4
	if (cr6.eq) goto loc_82FE38B4;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// li r7,757
	ctx.r7.s64 = 757;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// b 0x82fe38d4
	goto loc_82FE38D4;
loc_82FE38B4:
	// addi r10,r24,8
	ctx.r10.s64 = r24.s64 + 8;
	// b 0x82fe38c8
	goto loc_82FE38C8;
loc_82FE38BC:
	// addi r10,r24,24
	ctx.r10.s64 = r24.s64 + 24;
	// b 0x82fe38c8
	goto loc_82FE38C8;
loc_82FE38C4:
	// addi r10,r24,16
	ctx.r10.s64 = r24.s64 + 16;
loc_82FE38C8:
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r11,r11,5,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
loc_82FE38D4:
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r10,30456
	ctx.r10.s64 = ctx.r10.s64 + 30456;
	// lwzx r5,r11,r10
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// addi r11,r5,6
	r11.s64 = ctx.r5.s64 + 6;
	// rlwinm r26,r11,2,0,29
	r26.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r26,r25
	r11.u64 = REX_LOAD_U32(r26.u32 + r25.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82fe3970
	if (!cr6.eq) goto loc_82FE3970;
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r3,172(r25)
	ctx.r3.u64 = REX_LOAD_U32(r25.u32 + 172);
	// bl 0x82fd1310
	sub_82FD1310(ctx, base);
	// lwz r30,1452(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 1452);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r4,964
	ctx.r4.s64 = 964;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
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
	// beq 0x82fe393c
	if (cr0.eq) goto loc_82FE393C;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82fe5580
	sub_82FE5580(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x82fe3940
	goto loc_82FE3940;
loc_82FE393C:
	// li r30,0
	r30.s64 = 0;
loc_82FE3940:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,164(r25)
	ctx.r3.u64 = REX_LOAD_U32(r25.u32 + 164);
	// bl 0x82fe70d8
	sub_82FE70D8(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82fe44a8
	sub_82FE44A8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82fe2590
	sub_82FE2590(ctx, base);
	// stwx r30,r26,r25
	REX_STORE_U32(r26.u32 + r25.u32, r30.u32);
	// b 0x82fe3974
	goto loc_82FE3974;
loc_82FE3970:
	// lwz r29,28(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 28);
loc_82FE3974:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r3,49
	ctx.r3.s64 = 49;
	// bl 0x82fe6500
	sub_82FE6500(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82fe44a8
	sub_82FE44A8(ctx, base);
	// cmpwi cr6,r28,12
	cr6.compare<int32_t>(r28.s32, 12, xer);
	// beq cr6,0x82fe39d4
	if (cr6.eq) goto loc_82FE39D4;
	// cmpwi cr6,r28,13
	cr6.compare<int32_t>(r28.s32, 13, xer);
	// beq cr6,0x82fe39cc
	if (cr6.eq) goto loc_82FE39CC;
	// cmpwi cr6,r28,14
	cr6.compare<int32_t>(r28.s32, 14, xer);
	// beq cr6,0x82fe39c4
	if (cr6.eq) goto loc_82FE39C4;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// li r7,788
	ctx.r7.s64 = 788;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
	// b 0x82fe39e8
	goto loc_82FE39E8;
loc_82FE39C4:
	// addi r10,r24,12
	ctx.r10.s64 = r24.s64 + 12;
	// b 0x82fe39d8
	goto loc_82FE39D8;
loc_82FE39CC:
	// addi r10,r24,28
	ctx.r10.s64 = r24.s64 + 28;
	// b 0x82fe39d8
	goto loc_82FE39D8;
loc_82FE39D4:
	// addi r10,r24,20
	ctx.r10.s64 = r24.s64 + 20;
loc_82FE39D8:
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r11,r11,5,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// stw r11,132(r31)
	REX_STORE_U32(r31.u32 + 132, r11.u32);
loc_82FE39E8:
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fe44a8
	sub_82FE44A8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82fe2590
	sub_82FE2590(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,164(r25)
	ctx.r3.u64 = REX_LOAD_U32(r25.u32 + 164);
	// bl 0x82fe7090
	sub_82FE7090(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_82FFA800) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-16
	ctx.r3.s64 = ctx.r3.s64 + -16;
	// b 0x82ffa028
	sub_82FFA028(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82FFC5C8) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-4
	ctx.r3.s64 = ctx.r3.s64 + -4;
	// b 0x82ffc788
	sub_82FFC788(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82FFC678) {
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
	// blt cr6,0x82ffc6b8
	if (cr6.lt) goto loc_82FFC6B8;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
loc_82FFC6B8:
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

DEFINE_REX_FUNC(sub_83000748) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	uint32_t ea{};
	// li r10,8
	ctx.r10.s64 = 8;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r4,-4
	r11.s64 = ctx.r4.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_83000758:
	// stwu r9,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	r11.u32 = ea;
	// bdnz 0x83000758
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83000758;
	// stb r9,0(r4)
	REX_STORE_U8(ctx.r4.u32 + 0, ctx.r9.u8);
	// lis r11,0
	r11.s64 = 0;
	// lbz r10,1(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 1);
	// stb r10,1(r4)
	REX_STORE_U8(ctx.r4.u32 + 1, ctx.r10.u8);
	// ori r9,r11,48000
	ctx.r9.u64 = r11.u64 | 48000;
	// stw r9,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, ctx.r9.u32);
	// lwz r8,12(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// stw r8,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r8.u32);
	// lwz r7,20(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// stw r7,16(r4)
	REX_STORE_U32(ctx.r4.u32 + 16, ctx.r7.u32);
	// lwz r6,24(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// stw r6,20(r4)
	REX_STORE_U32(ctx.r4.u32 + 20, ctx.r6.u32);
	// lbz r11,8(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x830007a0
	if (!cr6.eq) goto loc_830007A0;
	// li r11,1
	r11.s64 = 1;
loc_830007A0:
	// stb r11,24(r4)
	REX_STORE_U8(ctx.r4.u32 + 24, r11.u8);
	// lbz r11,9(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x830007b4
	if (!cr6.eq) goto loc_830007B4;
	// li r11,6
	r11.s64 = 6;
loc_830007B4:
	// stb r11,25(r4)
	REX_STORE_U8(ctx.r4.u32 + 25, r11.u8);
	// lwz r10,16(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// stw r10,28(r4)
	REX_STORE_U32(ctx.r4.u32 + 28, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8300F5C8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// std r30,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r30.u64);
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
	// addi r4,r3,52
	ctx.r4.s64 = ctx.r3.s64 + 52;
	// lwz r31,8(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lbz r5,13(r3)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r3.u32 + 13);
	// subf r8,r11,r10
	ctx.r8.u64 = ctx.r10.u64 - r11.u64;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mullw r10,r5,r31
	ctx.r10.s64 = int64_t(ctx.r5.s32) * int64_t(r31.s32);
	// lwz r7,20(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// srawi r30,r8,1
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1) != 0);
	r30.s64 = ctx.r8.s32 >> 1;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r10,r31,r11
	ctx.r10.u64 = r11.u64 - r31.u64;
	// addze r11,r30
	temp.s64 = r30.s64 + xer.ca;
	xer.ca = temp.u32 < r30.u32;
	r11.s64 = temp.s64;
	// add r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 + ctx.r7.u64;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, xer);
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// blt cr6,0x8300f628
	if (cr6.lt) goto loc_8300F628;
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
loc_8300F628:
	// extsw r11,r11
	r11.s64 = r11.s32;
	// lfs f13,40(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// std r11,-32(r1)
	REX_STORE_U64(ctx.r1.u32 + -32, r11.u64);
	// lfd f11,-32(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + -32);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// lfs f13,26148(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26148);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f11,f12,f9
	ctx.f11.f64 = double(float(ctx.f12.f64 / ctx.f9.f64));
	// fmuls f10,f11,f13
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// beq cr6,0x8300f66c
	if (cr6.eq) goto loc_8300F66C;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
loc_8300F664:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x8300f664
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8300F664;
loc_8300F66C:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// rlwinm r31,r5,2,0,29
	r31.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f12,26152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 26152);
	ctx.f12.f64 = double(temp.f32);
loc_8300F678:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x8300f6c0
	if (cr6.eq) goto loc_8300F6C0;
	// fadds f13,f11,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f11.f64 + f0.f64));
	// addi r10,r7,-1020
	ctx.r10.s64 = ctx.r7.s64 + -1020;
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// subf r9,r4,r8
	ctx.r9.u64 = ctx.r8.u64 - ctx.r4.u64;
loc_8300F694:
	// lfsx f9,r9,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f13,f9
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// fadds f6,f9,f8
	ctx.f6.f64 = double(float(ctx.f9.f64 + ctx.f8.f64));
	// stfs f9,0(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// fmuls f5,f6,f0
	ctx.f5.f64 = double(float(ctx.f6.f64 * f0.f64));
	// fmuls f4,f5,f12
	ctx.f4.f64 = double(float(ctx.f5.f64 * ctx.f12.f64));
	// stfs f4,1020(r10)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r10.u32 + 1020, temp.u32);
	// stfsu f7,1024(r10)
	ea = 1024 + ctx.r10.u32;
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8300f694
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8300F694;
loc_8300F6C0:
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// fadds f0,f10,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f10.f64 + f0.f64));
	// add r8,r31,r8
	ctx.r8.u64 = r31.u64 + ctx.r8.u64;
	// addi r7,r7,8
	ctx.r7.s64 = ctx.r7.s64 + 8;
	// bne 0x8300f678
	if (!cr0.eq) goto loc_8300F678;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r10,13(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 13);
	// subf r9,r11,r8
	ctx.r9.u64 = ctx.r8.u64 - r11.u64;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// rotlwi r8,r10,2
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r10.u32, 2);
	// divwu r10,r9,r8
	ctx.r10.u64 = uint32_t(ctx.r8.u32 ? ctx.r9.u32 / ctx.r8.u32 : 0);
	// twllei r8,0
	if (ctx.r8.s32 == 0 || ctx.r8.u32 < 0u) ppc_trap(ctx, base, 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// blt cr6,0x8300f6fc
	if (cr6.lt) goto loc_8300F6FC;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
loc_8300F6FC:
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// stw r10,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// subf r10,r11,r7
	ctx.r10.u64 = ctx.r7.u64 - r11.u64;
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bge cr6,0x8300f71c
	if (!cr6.lt) goto loc_8300F71C;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
loc_8300F71C:
	// stfs f0,36(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// stw r11,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r11.u32);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x8300f73c
	if (cr6.eq) goto loc_8300F73C;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
loc_8300F734:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x8300f734
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8300F734;
loc_8300F73C:
	// ld r30,-16(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8301DEE8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8301df6c
	if (cr6.eq) goto loc_8301DF6C;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
loc_8301DF00:
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8301df5c
	if (cr6.eq) goto loc_8301DF5C;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
loc_8301DF10:
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lfs f0,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 16);
	f0.f64 = double(temp.f32);
	// lwz r6,12(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mullw r10,r11,r10
	ctx.r10.s64 = int64_t(r11.s32) * int64_t(ctx.r10.s32);
	// lwz r7,20(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r4,24(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lfsx f13,r8,r6
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r6.u32);
	ctx.f13.f64 = double(temp.f32);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r6,r10,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f12,r6,r7
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfsx f0,r10,r4
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + ctx.r4.u32, temp.u32);
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x8301df10
	if (cr6.lt) goto loc_8301DF10;
loc_8301DF5C:
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// blt cr6,0x8301df00
	if (cr6.lt) goto loc_8301DF00;
loc_8301DF6C:
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r9,8(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r6,24(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// mullw r11,r9,r11
	r11.s64 = int64_t(ctx.r9.s32) * int64_t(r11.s32);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r9,12(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// addi r11,r11,3
	r11.s64 = r11.s64 + 3;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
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

DEFINE_REX_FUNC(sub_83026478) {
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
	// addi r10,r11,-1472
	ctx.r10.s64 = r11.s64 + -1472;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// addi r9,r4,16
	ctx.r9.s64 = ctx.r4.s64 + 16;
loc_8302649C:
	// lbz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r7,r8
	ctx.r8.u64 = ctx.r8.u64 - ctx.r7.u64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x830264bc
	if (!cr0.eq) goto loc_830264BC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x8302649c
	if (!cr6.eq) goto loc_8302649C;
loc_830264BC:
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x830264cc
	if (!cr0.eq) goto loc_830264CC;
	// addi r11,r3,32
	r11.s64 = ctx.r3.s64 + 32;
	// b 0x83026508
	goto loc_83026508;
loc_830264CC:
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// addi r10,r10,-1488
	ctx.r10.s64 = ctx.r10.s64 + -1488;
	// addi r8,r4,16
	ctx.r8.s64 = ctx.r4.s64 + 16;
loc_830264DC:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x830264fc
	if (!cr0.eq) goto loc_830264FC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x830264dc
	if (!cr6.eq) goto loc_830264DC;
loc_830264FC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8302652c
	if (!cr0.eq) goto loc_8302652C;
	// addi r11,r3,36
	r11.s64 = ctx.r3.s64 + 36;
loc_83026508:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x83026514
	if (!cr6.eq) goto loc_83026514;
	// li r11,0
	r11.s64 = 0;
loc_83026514:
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
	// b 0x83026534
	goto loc_83026534;
loc_8302652C:
	// bl 0x83026208
	sub_83026208(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_83026534:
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

DEFINE_REX_FUNC(sub_83035100) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// li r11,0
	r11.s64 = 0;
	// addi r8,r3,12
	ctx.r8.s64 = ctx.r3.s64 + 12;
loc_83035120:
	// mfmsr r9
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.r9.u64 = REX_CHECK_GLOBAL_LOCK();
	// mtmsrd r13,1
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	REX_ENTER_GLOBAL_LOCK();
	// lwarx r10,0,r8
	ea = ctx.r8.u32;
	ctx.reserved.u32 = *(uint32_t*)REX_RAW_ADDR(ea);
	ctx.r10.u64 = __builtin_bswap32(ctx.reserved.u32);
	ctx.reserve_valid = 1;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, xer);
	// bne cr6,0x83035144
	if (!cr6.eq) goto loc_83035144;
	// stwcx. r11,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reserve_valid && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(REX_RAW_ADDR(ea)), ctx.reserved.s32, __builtin_bswap32(r11.s32));
	ctx.reserve_valid = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	REX_LEAVE_GLOBAL_LOCK();
	// bne 0x83035120
	if (!cr0.eq) goto loc_83035120;
	// b 0x8303514c
	goto loc_8303514C;
loc_83035144:
	// stwcx. r10,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reserve_valid && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(REX_RAW_ADDR(ea)), ctx.reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reserve_valid = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	REX_LEAVE_GLOBAL_LOCK();
loc_8303514C:
	// lis r11,-31960
	r11.s64 = -2094530560;
	// addi r28,r11,-9816
	r28.s64 = r11.s64 + -9816;
	// addi r3,r28,84
	ctx.r3.s64 = r28.s64 + 84;
	// bl 0x831f0f2c
	__imp__RtlEnterCriticalSection(ctx, base);
	// cmpwi cr6,r30,-1
	cr6.compare<int32_t>(r30.s32, -1, xer);
	// bne cr6,0x8303516c
	if (!cr6.eq) goto loc_8303516C;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// b 0x83035178
	goto loc_83035178;
loc_8303516C:
	// addi r11,r30,5
	r11.s64 = r30.s64 + 5;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	r11.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
loc_83035178:
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
	// addi r3,r28,84
	ctx.r3.s64 = r28.s64 + 84;
	// bl 0x831f0f3c
	__imp__RtlLeaveCriticalSection(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8303EB48) {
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
	// lwz r9,16(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r8,12(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r31,24(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// addi r6,r11,8
	ctx.r6.s64 = r11.s64 + 8;
	// lwz r30,0(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r9,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lfs f13,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// fctiwz f12,f13
	ctx.f12.s64 = rex::ppc::fctiwz(ctx.f13.f64);
	// stfd f12,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f12.u64);
	// lwz r7,84(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// extsw r5,r7
	ctx.r5.s64 = ctx.r7.s32;
	// std r5,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r5.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// stw r8,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r5,28(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// lfs f0,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// lwz r11,36(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// fsubs f12,f13,f9
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f9.f64));
	// beq cr6,0x8303ebc8
	if (cr6.eq) goto loc_8303EBC8;
	// lfs f13,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r6)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r6.u32 + 0, temp.u32);
loc_8303EBC8:
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// lfs f13,3840(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// bge cr6,0x8303ec2c
	if (!cr6.lt) goto loc_8303EC2C;
	// addi r8,r4,-4
	ctx.r8.s64 = ctx.r4.s64 + -4;
loc_8303EBDC:
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// bge cr6,0x8303ec88
	if (!cr6.lt) goto loc_8303EC88;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// add r11,r7,r11
	r11.u64 = ctx.r7.u64 + r11.u64;
	// lfs f11,-4(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f10,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 - ctx.f11.f64));
	// fmadds f8,f9,f0,f11
	ctx.f8.f64 = double(float(std::fma(ctx.f9.f64, f0.f64, ctx.f11.f64)));
	// stfsu f8,4(r8)
	ea = 4 + ctx.r8.u32;
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r8.u32 = ea;
	// fadds f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 + f0.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x8303ec24
	if (cr6.lt) goto loc_8303EC24;
loc_8303EC14:
	// fsubs f0,f0,f13
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 - ctx.f13.f64));
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x8303ec14
	if (!cr6.lt) goto loc_8303EC14;
loc_8303EC24:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// blt cr6,0x8303ebdc
	if (cr6.lt) goto loc_8303EBDC;
loc_8303EC2C:
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// bge cr6,0x8303ec88
	if (!cr6.lt) goto loc_8303EC88;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r8,r10,r5
	ctx.r8.u64 = ctx.r5.u64 - ctx.r10.u64;
	// add r10,r9,r4
	ctx.r10.u64 = ctx.r9.u64 + ctx.r4.u64;
	// addi r9,r10,-4
	ctx.r9.s64 = ctx.r10.s64 + -4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_8303EC48:
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r7,r11
	r11.u64 = ctx.r7.u64 + r11.u64;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// lfs f11,-4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f10,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 - ctx.f11.f64));
	// fmadds f8,f9,f0,f11
	ctx.f8.f64 = double(float(std::fma(ctx.f9.f64, f0.f64, ctx.f11.f64)));
	// stfsu f8,4(r9)
	ea = 4 + ctx.r9.u32;
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r9.u32 = ea;
	// fadds f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 + f0.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x8303ec84
	if (cr6.lt) goto loc_8303EC84;
loc_8303EC74:
	// fsubs f0,f0,f13
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 - ctx.f13.f64));
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x8303ec74
	if (!cr6.lt) goto loc_8303EC74;
loc_8303EC84:
	// bdnz 0x8303ec48
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8303EC48;
loc_8303EC88:
	// addi r10,r31,-1
	ctx.r10.s64 = r31.s64 + -1;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x8303ec98
	if (!cr6.lt) goto loc_8303EC98;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
loc_8303EC98:
	// subf r10,r31,r11
	ctx.r10.u64 = r11.u64 - r31.u64;
	// stfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// neg r9,r31
	ctx.r9.s64 = static_cast<int64_t>(-r31.u64);
	// lwz r8,80(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r10,-1
	r11.s64 = ctx.r10.s64 + -1;
	// stw r8,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r8.u32);
	// stw r10,36(r3)
	REX_STORE_U32(ctx.r3.u32 + 36, ctx.r10.u32);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, xer);
	// bge cr6,0x8303ed60
	if (!cr6.lt) goto loc_8303ED60;
	// subf r10,r11,r9
	ctx.r10.u64 = ctx.r9.u64 - r11.u64;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// blt cr6,0x8303ed24
	if (cr6.lt) goto loc_8303ED24;
	// subf r10,r11,r9
	ctx.r10.u64 = ctx.r9.u64 - r11.u64;
	// add r7,r11,r31
	ctx.r7.u64 = r11.u64 + r31.u64;
	// addi r5,r10,-4
	ctx.r5.s64 = ctx.r10.s64 + -4;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r5,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// add r5,r7,r6
	ctx.r5.u64 = ctx.r7.u64 + ctx.r6.u64;
	// rlwinm r4,r10,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r8,-4
	ctx.r7.s64 = ctx.r8.s64 + -4;
	// addi r8,r5,-4
	ctx.r8.s64 = ctx.r5.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// add r11,r4,r11
	r11.u64 = ctx.r4.u64 + r11.u64;
loc_8303ED00:
	// lfs f0,4(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r7)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// lfs f13,8(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,8(r7)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r7.u32 + 8, temp.u32);
	// lfs f12,12(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,12(r7)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r7.u32 + 12, temp.u32);
	// lfsu f0,16(r8)
	ea = 16 + ctx.r8.u32;
	temp.u32 = REX_LOAD_U32(ea);
	f0.f64 = double(temp.f32);
	ctx.r8.u32 = ea;
	// stfsu f0,16(r7)
	ea = 16 + ctx.r7.u32;
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r7.u32 = ea;
	// bdnz 0x8303ed00
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8303ED00;
loc_8303ED24:
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, xer);
	// bge cr6,0x8303ed60
	if (!cr6.lt) goto loc_8303ED60;
	// add r7,r11,r31
	ctx.r7.u64 = r11.u64 + r31.u64;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r10,r11,r9
	ctx.r10.u64 = ctx.r9.u64 - r11.u64;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r8,r6
	ctx.r9.u64 = ctx.r8.u64 + ctx.r6.u64;
	// add r8,r7,r6
	ctx.r8.u64 = ctx.r7.u64 + ctx.r6.u64;
	// addi r7,r9,-4
	ctx.r7.s64 = ctx.r9.s64 + -4;
	// addi r9,r8,-4
	ctx.r9.s64 = ctx.r8.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
loc_8303ED54:
	// lfsu f0,4(r9)
	ctx.fpscr.disableFlushMode();
	ea = 4 + ctx.r9.u32;
	temp.u32 = REX_LOAD_U32(ea);
	f0.f64 = double(temp.f32);
	ctx.r9.u32 = ea;
	// stfsu f0,4(r7)
	ea = 4 + ctx.r7.u32;
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r7.u32 = ea;
	// bdnz 0x8303ed54
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8303ED54;
loc_8303ED60:
	// neg r10,r11
	ctx.r10.s64 = static_cast<int64_t>(-r11.u64);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// blt cr6,0x8303edc4
	if (cr6.lt) goto loc_8303EDC4;
	// subfic r10,r11,-4
	xer.ca = r11.u32 <= 4294967292;
	ctx.r10.u64 = static_cast<uint64_t>(-4) - r11.u64;
	// add r8,r11,r31
	ctx.r8.u64 = r11.u64 + r31.u64;
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// add r8,r8,r30
	ctx.r8.u64 = ctx.r8.u64 + r30.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// addi r10,r8,-4
	ctx.r10.s64 = ctx.r8.s64 + -4;
	// add r11,r7,r11
	r11.u64 = ctx.r7.u64 + r11.u64;
loc_8303EDA0:
	// lfs f13,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,12(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lfsu f0,16(r10)
	ea = 16 + ctx.r10.u32;
	temp.u32 = REX_LOAD_U32(ea);
	f0.f64 = double(temp.f32);
	ctx.r10.u32 = ea;
	// stfs f13,4(r9)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// stfs f12,8(r9)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// stfs f11,12(r9)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r9.u32 + 12, temp.u32);
	// stfsu f0,16(r9)
	ea = 16 + ctx.r9.u32;
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x8303eda0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8303EDA0;
loc_8303EDC4:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bge cr6,0x8303edec
	if (!cr6.lt) goto loc_8303EDEC;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r31
	ctx.r10.u64 = r11.u64 + r31.u64;
	// add r3,r9,r6
	ctx.r3.u64 = ctx.r9.u64 + ctx.r6.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// neg r9,r11
	ctx.r9.s64 = static_cast<int64_t>(-r11.u64);
	// add r4,r10,r30
	ctx.r4.u64 = ctx.r10.u64 + r30.u64;
	// rlwinm r5,r9,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82a919c8
	sub_82A919C8(ctx, base);
loc_8303EDEC:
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

DEFINE_REX_FUNC(sub_83068B60) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,11916
	ctx.r4.s64 = ctx.r11.s64 + 11916;
	// lwz r3,252(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 252);
	// bl 0x8305ed50
	sub_8305ED50(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8306AD80) {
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
	// bl 0x82a95b34
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	f29.f64 = ctx.f1.f64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fmr f25,f2
	f25.f64 = ctx.f2.f64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// fmr f24,f3
	f24.f64 = ctx.f3.f64;
	// mr r23,r6
	r23.u64 = ctx.r6.u64;
	// fmr f23,f4
	f23.f64 = ctx.f4.f64;
	// lfs f0,188(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	f0.f64 = double(temp.f32);
	// lfs f13,200(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 200);
	ctx.f13.f64 = double(temp.f32);
	// lfs f31,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// stfs f29,188(r31)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r31.u32 + 188, temp.u32);
	// fsubs f30,f29,f0
	f30.f64 = double(float(f29.f64 - f0.f64));
	// fcmpu cr6,f29,f13
	cr6.compare(f29.f64, ctx.f13.f64);
	// ble cr6,0x8306ae80
	if (!cr6.gt) goto loc_8306AE80;
	// lfs f0,168(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 168);
	f0.f64 = double(temp.f32);
	// stfs f31,196(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 196, temp.u32);
	// fmuls f27,f0,f30
	f27.f64 = double(float(f0.f64 * f30.f64));
	// bl 0x8306abd8
	sub_8306ABD8(ctx, base);
	// extsw r11,r3
	r11.s64 = ctx.r3.s32;
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f28,26544(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 26544);
	f28.f64 = double(temp.f32);
	// lfd f0,80(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fdivs f0,f0,f28
	f0.f64 = double(float(f0.f64 / f28.f64));
	// fcmpu cr6,f27,f0
	cr6.compare(f27.f64, f0.f64);
	// ble cr6,0x8306ae80
	if (!cr6.gt) goto loc_8306AE80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f27,160(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 160);
	f27.f64 = double(temp.f32);
	// bl 0x8306abd8
	sub_8306ABD8(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lfs f0,164(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 164);
	f0.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// fsubs f0,f0,f27
	f0.f64 = double(float(f0.f64 - f27.f64));
	// lfs f26,172(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 172);
	f26.f64 = double(temp.f32);
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fdivs f0,f0,f28
	f0.f64 = double(float(f0.f64 / f28.f64));
	// fadds f0,f0,f27
	f0.f64 = double(float(f0.f64 + f27.f64));
	// stfs f0,196(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 196, temp.u32);
	// bl 0x8306abd8
	sub_8306ABD8(ctx, base);
	// extsw r11,r3
	r11.s64 = ctx.r3.s32;
	// lfs f0,176(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 176);
	f0.f64 = double(temp.f32);
	// fsubs f0,f0,f26
	f0.f64 = double(float(f0.f64 - f26.f64));
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fdivs f0,f0,f28
	f0.f64 = double(float(f0.f64 / f28.f64));
	// fadds f0,f0,f29
	f0.f64 = double(float(f0.f64 + f29.f64));
	// fadds f0,f0,f26
	f0.f64 = double(float(f0.f64 + f26.f64));
	// stfs f0,200(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 200, temp.u32);
loc_8306AE80:
	// lfs f0,196(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 196);
	f0.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,192(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 192);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r31,204
	ctx.r3.s64 = r31.s64 + 204;
	// fadds f0,f0,f13
	f0.f64 = double(float(f0.f64 + ctx.f13.f64));
	// lfs f27,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f27.f64 = double(temp.f32);
	// stfs f0,0(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// fcmpu cr6,f0,f27
	cr6.compare(f0.f64, f27.f64);
	// blt cr6,0x8306aea8
	if (cr6.lt) goto loc_8306AEA8;
	// fmr f0,f27
	f0.f64 = f27.f64;
loc_8306AEA8:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f31.f64);
	// bgt cr6,0x8306aeb4
	if (cr6.gt) goto loc_8306AEB4;
	// fmr f0,f31
	f0.f64 = f31.f64;
loc_8306AEB4:
	// lfs f3,156(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 156);
	ctx.f3.f64 = double(temp.f32);
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// lfs f2,152(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// stfs f0,0(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// bl 0x8306a2e0
	sub_8306A2E0(ctx, base);
	// lfs f0,208(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 208);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f27
	cr6.compare(f0.f64, f27.f64);
	// blt cr6,0x8306aed8
	if (cr6.lt) goto loc_8306AED8;
	// fmr f0,f27
	f0.f64 = f27.f64;
loc_8306AED8:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f31.f64);
	// bgt cr6,0x8306aee4
	if (cr6.gt) goto loc_8306AEE4;
	// fmr f0,f31
	f0.f64 = f31.f64;
loc_8306AEE4:
	// addi r3,r31,220
	ctx.r3.s64 = r31.s64 + 220;
	// lfs f3,156(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 156);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,152(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// stfs f0,208(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 208, temp.u32);
	// bl 0x8306a2e0
	sub_8306A2E0(ctx, base);
	// addi r3,r31,236
	ctx.r3.s64 = r31.s64 + 236;
	// lfs f3,156(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 156);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,152(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// bl 0x8306a2e0
	sub_8306A2E0(ctx, base);
	// addi r3,r31,252
	ctx.r3.s64 = r31.s64 + 252;
	// lfs f3,156(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 156);
	ctx.f3.f64 = double(temp.f32);
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// lfs f2,152(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x8306a2e0
	sub_8306A2E0(ctx, base);
	// lfs f2,180(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 180);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,208(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 208);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a964b8
	sub_82A964B8(ctx, base);
	// lfs f0,208(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 208);
	f0.f64 = double(temp.f32);
	// frsp f29,f1
	f29.f64 = double(float(ctx.f1.f64));
	// lfs f2,184(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 184);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f0
	ctx.f1.f64 = f0.f64;
	// bl 0x82a964b8
	sub_82A964B8(ctx, base);
	// lfs f0,256(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 256);
	f0.f64 = double(temp.f32);
	// fmuls f12,f0,f0
	ctx.f12.f64 = double(float(f0.f64 * f0.f64));
	// lfs f13,240(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 240);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,224(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 224);
	f0.f64 = double(temp.f32);
	// fmuls f13,f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmuls f0,f0,f0
	f0.f64 = double(float(f0.f64 * f0.f64));
	// frsp f28,f1
	f28.f64 = double(float(ctx.f1.f64));
	// fadds f0,f0,f13
	f0.f64 = double(float(f0.f64 + ctx.f13.f64));
	// fadds f0,f0,f12
	f0.f64 = double(float(f0.f64 + ctx.f12.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// beq cr6,0x8306af74
	if (cr6.eq) goto loc_8306AF74;
	// fsqrts f0,f0
	f0.f64 = double(float(sqrt(f0.f64)));
loc_8306AF74:
	// lfs f13,148(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// fmuls f13,f13,f29
	ctx.f13.f64 = double(float(ctx.f13.f64 * f29.f64));
	// fmr f2,f29
	ctx.f2.f64 = f29.f64;
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f0,268(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 268, temp.u32);
	// bl 0x8306a678
	sub_8306A678(ctx, base);
	// addi r3,r31,40
	ctx.r3.s64 = r31.s64 + 40;
	// fmr f2,f29
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f29.f64;
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// bl 0x8306a678
	sub_8306A678(ctx, base);
	// addi r3,r31,76
	ctx.r3.s64 = r31.s64 + 76;
	// fmr f2,f28
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f28.f64;
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// bl 0x8306a678
	sub_8306A678(ctx, base);
	// addi r3,r31,112
	ctx.r3.s64 = r31.s64 + 112;
	// fmr f2,f28
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f28.f64;
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// bl 0x8306a678
	sub_8306A678(ctx, base);
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// lfs f28,-11868(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -11868);
	f28.f64 = double(temp.f32);
	// beq 0x8306b1b0
	if (cr0.eq) goto loc_8306B1B0;
	// lfs f2,240(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 240);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,224(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 224);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a96a88
	sub_82A96A88(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// fneg f30,f0
	f30.u64 = f0.u64 ^ 0x8000000000000000;
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// bl 0x82a95a28
	sub_82A95A28(ctx, base);
	// fmr f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = ctx.f1.f64;
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fneg f30,f0
	f30.u64 = f0.u64 ^ 0x8000000000000000;
	// bl 0x82a95948
	sub_82A95948(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// lwz r11,276(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 276);
	// stfs f27,96(r1)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f31,100(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// stfs f31,104(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f31,108(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f31,112(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f27,116(r1)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f31,120(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f31,124(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f31,128(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f31,132(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fneg f29,f0
	f29.u64 = f0.u64 ^ 0x8000000000000000;
	// stfs f28,136(r1)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f31,140(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f31,144(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f31,148(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f31,152(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f27,156(r1)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// bne 0x8306b060
	if (!cr0.eq) goto loc_8306B060;
	// li r24,0
	r24.s64 = 0;
	// b 0x8306b06c
	goto loc_8306B06C;
loc_8306B060:
	// lwz r10,280(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 280);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// srawi r24,r11,6
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3F) != 0);
	r24.s64 = r11.s32 >> 6;
loc_8306B06C:
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x8306b1b0
	if (cr6.eq) goto loc_8306B1B0;
	// addi r25,r31,60
	r25.s64 = r31.s64 + 60;
	// fneg f26,f29
	ctx.fpscr.disableFlushMode();
	f26.u64 = f29.u64 ^ 0x8000000000000000;
	// addi r26,r31,24
	r26.s64 = r31.s64 + 24;
	// li r29,0
	r29.s64 = 0;
	// li r27,0
	r27.s64 = 0;
loc_8306B08C:
	// lwz r10,4(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 4);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8306b0ac
	if (cr0.eq) goto loc_8306B0AC;
	// lwz r11,8(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 8);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// blt cr6,0x8306b0b0
	if (cr6.lt) goto loc_8306B0B0;
loc_8306B0AC:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8306B0B0:
	// lwz r11,276(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 276);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8306b0d0
	if (cr0.eq) goto loc_8306B0D0;
	// lwz r9,280(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 280);
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// srawi r9,r9,6
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3F) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 6;
	// cmplw cr6,r30,r9
	cr6.compare<uint32_t>(r30.u32, ctx.r9.u32, xer);
	// blt cr6,0x8306b0d4
	if (cr6.lt) goto loc_8306B0D4;
loc_8306B0D0:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8306B0D4:
	// lfsx f0,r10,r27
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + r27.u32);
	f0.f64 = double(temp.f32);
	// add r3,r11,r29
	ctx.r3.u64 = r11.u64 + r29.u64;
	// lfs f13,268(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 268);
	ctx.f13.f64 = double(temp.f32);
	// fmr f4,f31
	ctx.f4.f64 = f31.f64;
	// fmr f3,f29
	ctx.f3.f64 = f29.f64;
	// fmr f2,f30
	ctx.f2.f64 = f30.f64;
	// fadds f1,f0,f13
	ctx.f1.f64 = double(float(f0.f64 + ctx.f13.f64));
	// bl 0x8306a1c8
	sub_8306A1C8(ctx, base);
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8306b114
	if (cr0.eq) goto loc_8306B114;
	// lwz r10,8(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 8);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(r30.u32, ctx.r10.u32, xer);
	// blt cr6,0x8306b118
	if (cr6.lt) goto loc_8306B118;
loc_8306B114:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8306B118:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfsx f1,r11,r27
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + r27.u32);
	ctx.f1.f64 = double(temp.f32);
	// fmr f4,f31
	ctx.f4.f64 = f31.f64;
	// fmr f3,f30
	ctx.f3.f64 = f30.f64;
	// fmr f2,f26
	ctx.f2.f64 = f26.f64;
	// bl 0x8306a1c8
	sub_8306A1C8(ctx, base);
	// lwz r11,276(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 276);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8306b150
	if (cr0.eq) goto loc_8306B150;
	// lwz r10,280(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 280);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,6
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3F) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 6;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(r30.u32, ctx.r10.u32, xer);
	// blt cr6,0x8306b154
	if (cr6.lt) goto loc_8306B154;
loc_8306B150:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8306B154:
	// add r28,r11,r29
	r28.u64 = r11.u64 + r29.u64;
	// lwz r11,276(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 276);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8306b178
	if (cr0.eq) goto loc_8306B178;
	// lwz r10,280(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 280);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,6
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3F) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 6;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(r30.u32, ctx.r10.u32, xer);
	// blt cr6,0x8306b17c
	if (cr6.lt) goto loc_8306B17C;
loc_8306B178:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8306B17C:
	// add r4,r11,r29
	ctx.r4.u64 = r11.u64 + r29.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8306a508
	sub_8306A508(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r27,r27,4
	r27.s64 = r27.s64 + 4;
	// addi r29,r29,64
	r29.s64 = r29.s64 + 64;
	// cmplw cr6,r30,r24
	cr6.compare<uint32_t>(r30.u32, r24.u32, xer);
	// blt cr6,0x8306b08c
	if (cr6.lt) goto loc_8306B08C;
loc_8306B1B0:
	// clrlwi. r11,r23,24
	r11.u64 = r23.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8306b324
	if (cr0.eq) goto loc_8306B324;
	// fmr f2,f25
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f25.f64;
	// fmr f1,f24
	ctx.f1.f64 = f24.f64;
	// bl 0x82a96a88
	sub_82A96A88(ctx, base);
	// fmr f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = ctx.f1.f64;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// fmr f1,f23
	ctx.f1.f64 = f23.f64;
	// frsp f13,f0
	ctx.f13.f64 = double(float(f0.f64));
	// lfs f0,30948(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 30948);
	f0.f64 = double(temp.f32);
	// fmuls f30,f13,f0
	f30.f64 = double(float(ctx.f13.f64 * f0.f64));
	// bl 0x82a961f0
	sub_82A961F0(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lis r11,-32236
	r11.s64 = -2112618496;
	// addi r24,r31,288
	r24.s64 = r31.s64 + 288;
	// lfs f0,11596(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 11596);
	f0.f64 = double(temp.f32);
	// lwz r11,4(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// fmuls f29,f13,f0
	f29.f64 = double(float(ctx.f13.f64 * f0.f64));
	// bne 0x8306b208
	if (!cr0.eq) goto loc_8306B208;
	// li r25,0
	r25.s64 = 0;
	// b 0x8306b214
	goto loc_8306B214;
loc_8306B208:
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(r24.u32 + 8);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// srawi r25,r11,6
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3F) != 0);
	r25.s64 = r11.s32 >> 6;
loc_8306B214:
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x8306b324
	if (cr6.eq) goto loc_8306B324;
	// addi r27,r31,132
	r27.s64 = r31.s64 + 132;
	// addi r26,r31,96
	r26.s64 = r31.s64 + 96;
	// li r29,0
	r29.s64 = 0;
	// li r28,0
	r28.s64 = 0;
loc_8306B230:
	// lwz r11,4(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8306b250
	if (cr0.eq) goto loc_8306B250;
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(r24.u32 + 8);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,6
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3F) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 6;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(r30.u32, ctx.r10.u32, xer);
	// blt cr6,0x8306b254
	if (cr6.lt) goto loc_8306B254;
loc_8306B250:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8306B254:
	// add r31,r11,r28
	r31.u64 = r11.u64 + r28.u64;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stfs f27,0(r31)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f31,4(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f31,8(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// stfs f31,12(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 12, temp.u32);
	// stfs f31,16(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 16, temp.u32);
	// stfs f27,20(r31)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(r31.u32 + 20, temp.u32);
	// stfs f31,24(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 24, temp.u32);
	// stfs f31,28(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 28, temp.u32);
	// stfs f31,32(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 32, temp.u32);
	// stfs f31,36(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 36, temp.u32);
	// stfs f28,40(r31)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r31.u32 + 40, temp.u32);
	// stfs f31,44(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 44, temp.u32);
	// stfs f31,48(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 48, temp.u32);
	// stfs f31,52(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 52, temp.u32);
	// stfs f31,56(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 56, temp.u32);
	// stfs f27,60(r31)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(r31.u32 + 60, temp.u32);
	// bl 0x8306ab08
	sub_8306AB08(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f29.f64;
	// bl 0x8306aa38
	sub_8306AA38(ctx, base);
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8306b2d0
	if (cr0.eq) goto loc_8306B2D0;
	// lwz r10,8(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 8);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(r30.u32, ctx.r10.u32, xer);
	// blt cr6,0x8306b2d4
	if (cr6.lt) goto loc_8306B2D4;
loc_8306B2D0:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8306B2D4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfsx f1,r11,r29
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + r29.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8306ab08
	sub_8306AB08(ctx, base);
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8306b300
	if (cr0.eq) goto loc_8306B300;
	// lwz r10,8(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 8);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(r30.u32, ctx.r10.u32, xer);
	// blt cr6,0x8306b304
	if (cr6.lt) goto loc_8306B304;
loc_8306B300:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8306B304:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfsx f1,r11,r29
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + r29.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8306a968
	sub_8306A968(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r28,r28,64
	r28.s64 = r28.s64 + 64;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(r30.u32, r25.u32, xer);
	// blt cr6,0x8306b230
	if (cr6.lt) goto loc_8306B230;
loc_8306B324:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// addi r12,r1,-80
	r12.s64 = ctx.r1.s64 + -80;
	// bl 0x82a95b80
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_830BBDD8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,708(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 708);
	// stw r11,20(r4)
	REX_STORE_U32(ctx.r4.u32 + 20, r11.u32);
	// lwz r10,728(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 728);
	// lwz r11,708(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 708);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r11,708(r3)
	REX_STORE_U32(ctx.r3.u32 + 708, r11.u32);
	// bne cr6,0x830bbdfc
	if (!cr6.eq) goto loc_830BBDFC;
	// stw r4,728(r3)
	REX_STORE_U32(ctx.r3.u32 + 728, ctx.r4.u32);
loc_830BBDFC:
	// lwz r11,40(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// addi r10,r11,140
	ctx.r10.s64 = r11.s64 + 140;
	// addi r11,r10,8
	r11.s64 = ctx.r10.s64 + 8;
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x830bbe1c
	if (!cr6.eq) goto loc_830BBE1C;
	// stw r4,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r4.u32);
	// b 0x830bbe24
	goto loc_830BBE24;
loc_830BBE1C:
	// lwz r11,12(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// stw r4,24(r11)
	REX_STORE_U32(r11.u32 + 24, ctx.r4.u32);
loc_830BBE24:
	// stw r4,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, ctx.r4.u32);
	// lwz r11,712(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 712);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,712(r3)
	REX_STORE_U32(ctx.r3.u32 + 712, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830C1D40) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x830c1d64
	if (!cr6.eq) goto loc_830C1D64;
	// bl 0x830c1cc8
	sub_830C1CC8(ctx, base);
	// b 0x830c1e98
	goto loc_830C1E98;
loc_830C1D64:
	// cmplwi cr6,r5,8
	cr6.compare<uint32_t>(ctx.r5.u32, 8, xer);
	// bge cr6,0x830c1d74
	if (!cr6.lt) goto loc_830C1D74;
	// li r31,8
	r31.s64 = 8;
	// b 0x830c1dbc
	goto loc_830C1DBC;
loc_830C1D74:
	// addi r11,r5,-1
	r11.s64 = ctx.r5.s64 + -1;
	// clrldi r11,r11,32
	r11.u64 = r11.u64 & 0xFFFFFFFF;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(f0.f64));
	// bl 0x82a95d60
	sub_82A95D60(ctx, base);
	// frsp f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64));
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r9,1
	ctx.r9.s64 = 1;
	// lfs f0,27804(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 27804);
	f0.f64 = double(temp.f32);
	// lfs f13,3840(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f0,f12,f0,f13
	f0.f64 = double(float(std::fma(ctx.f12.f64, f0.f64, ctx.f13.f64)));
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f0,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, f0.u64);
	// lwz r11,92(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// slw r31,r9,r11
	r31.u64 = r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (r11.u8 & 0x3F));
loc_830C1DBC:
	// li r10,324
	ctx.r10.s64 = 324;
	// li r27,0
	r27.s64 = 0;
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// mulli r11,r31,12
	r11.s64 = static_cast<int64_t>(r31.u64 * static_cast<uint64_t>(12));
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r11,8
	ctx.r4.s64 = r11.s64 + 8;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r31,-1
	r11.s64 = r31.s64 + -1;
	// stw r27,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r27.u32);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r26,-2
	r26.s64 = -2;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// beq cr6,0x830c1e1c
	if (cr6.eq) goto loc_830C1E1C;
	// mr r11,r27
	r11.u64 = r27.u64;
	// mtctr r31
	ctr.u64 = r31.u64;
loc_830C1E08:
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// stw r26,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, r26.u32);
	// bdnz 0x830c1e08
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_830C1E08;
loc_830C1E1C:
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x830c1e84
	if (cr6.eq) goto loc_830C1E84;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mr r29,r27
	r29.u64 = r27.u64;
	// addi r28,r11,1
	r28.s64 = r11.s64 + 1;
loc_830C1E34:
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// add r11,r29,r11
	r11.u64 = r29.u64 + r11.u64;
	// addi r31,r11,8
	r31.s64 = r11.s64 + 8;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmpwi cr6,r11,-2
	cr6.compare<int32_t>(r11.s32, -2, xer);
	// beq cr6,0x830c1e70
	if (cr6.eq) goto loc_830C1E70;
	// addi r30,r31,4
	r30.s64 = r31.s64 + 4;
	// lwz r6,4(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x830c1ef0
	sub_830C1EF0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x830bf1a8
	sub_830BF1A8(ctx, base);
	// stw r26,0(r31)
	REX_STORE_U32(r31.u32 + 0, r26.u32);
loc_830C1E70:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// addi r29,r29,12
	r29.s64 = r29.s64 + 12;
	// bne 0x830c1e34
	if (!cr0.eq) goto loc_830C1E34;
	// lwz r3,0(r24)
	ctx.r3.u64 = REX_LOAD_U32(r24.u32 + 0);
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_830C1E84:
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// stw r11,0(r24)
	REX_STORE_U32(r24.u32 + 0, r11.u32);
	// bl 0x830c1cc8
	sub_830C1CC8(ctx, base);
loc_830C1E98:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_830DB0A0) {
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
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, r11.u32, xer);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// bge cr6,0x830db0dc
	if (!cr6.lt) goto loc_830DB0DC;
	// rlwinm r11,r11,31,1,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, r11.u32, xer);
	// bge cr6,0x830db0f4
	if (!cr6.lt) goto loc_830DB0F4;
	// b 0x830db0ec
	goto loc_830DB0EC;
loc_830DB0DC:
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// blt cr6,0x830db0f4
	if (cr6.lt) goto loc_830DB0F4;
	// rlwinm r11,r31,30,2,31
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 30) & 0x3FFFFFFF;
	// add r5,r11,r31
	ctx.r5.u64 = r11.u64 + r31.u64;
loc_830DB0EC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x830da758
	sub_830DA758(ctx, base);
loc_830DB0F4:
	// stw r31,4(r30)
	REX_STORE_U32(r30.u32 + 4, r31.u32);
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

DEFINE_REX_FUNC(sub_830E25A8) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,-216(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + -216);
	// addi r3,r3,-216
	ctx.r3.s64 = ctx.r3.s64 + -216;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// lwz r11,64(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 64);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x830e2708
	if (cr0.eq) goto loc_830E2708;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r9,12(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lfs f13,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 24);
	ctx.f13.f64 = double(temp.f32);
	// lwz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lfs f12,32(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	ctx.f12.f64 = double(temp.f32);
	// lwz r7,4(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lfs f11,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f11.f64 = double(temp.f32);
	// lbz r6,36(r31)
	ctx.r6.u64 = REX_LOAD_U8(r31.u32 + 36);
	// lfs f10,20(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f10.f64 = double(temp.f32);
	// lwz r5,8(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lfs f0,32512(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 32512);
	f0.f64 = double(temp.f32);
	// lwz r4,40(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 40);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lbz r3,44(r31)
	ctx.r3.u64 = REX_LOAD_U8(r31.u32 + 44);
	// stfs f13,104(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f11,108(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fmuls f13,f10,f0
	ctx.f13.f64 = double(float(ctx.f10.f64 * f0.f64));
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stw r10,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r9,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r8,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// stw r5,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r5.u32);
	// stw r7,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// stw r4,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, ctx.r4.u32);
	// stb r3,124(r1)
	REX_STORE_U8(ctx.r1.u32 + 124, ctx.r3.u8);
	// stb r6,116(r1)
	REX_STORE_U8(ctx.r1.u32 + 116, ctx.r6.u8);
	// beq cr6,0x830e26a4
	if (cr6.eq) goto loc_830E26A4;
	// li r10,0
	ctx.r10.s64 = 0;
loc_830E267C:
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f13,0(r9)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// lwz r9,96(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x830e267c
	if (cr6.lt) goto loc_830E267C;
loc_830E26A4:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r4,0
	ctx.r4.s64 = 0;
	// beq 0x830e26f4
	if (cr0.eq) goto loc_830E26F4;
	// lwz r11,120(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lbz r10,124(r1)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r1.u32 + 124);
	// stw r11,40(r31)
	REX_STORE_U32(r31.u32 + 40, r11.u32);
	// stb r10,44(r31)
	REX_STORE_U8(r31.u32 + 44, ctx.r10.u8);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
loc_830E26E8:
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x830e270c
	goto loc_830E270C;
loc_830E26F4:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_830E2708:
	// li r3,0
	ctx.r3.s64 = 0;
loc_830E270C:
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
loc_830E2720:
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830FBB28) {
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x830fbb54
	if (!cr6.eq) goto loc_830FBB54;
	// li r5,8
	ctx.r5.s64 = 8;
	// b 0x830fbb7c
	goto loc_830FBB7C;
loc_830FBB54:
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
	// ble cr6,0x830fbb84
	if (!cr6.gt) goto loc_830FBB84;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r5,r11,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
loc_830FBB7C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830f9a00
	sub_830F9A00(ctx, base);
loc_830FBB84:
	// lwz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r10,4(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r11,0(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// and r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 & r30.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r9,r10,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// stw r11,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, r11.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + r11.u64;
	// lwz r8,8(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// addi r30,r9,8
	r30.s64 = ctx.r9.s64 + 8;
	// cmpwi cr6,r8,-2
	cr6.compare<int32_t>(ctx.r8.s32, -2, xer);
	// bne cr6,0x830fbbd0
	if (!cr6.eq) goto loc_830FBBD0;
	// li r11,-1
	r11.s64 = -1;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// addi r3,r30,4
	ctx.r3.s64 = r30.s64 + 4;
	// bl 0x830f6d08
	sub_830F6D08(ctx, base);
	// b 0x830fbc78
	goto loc_830FBC78;
loc_830FBBD0:
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mr r29,r10
	r29.u64 = ctx.r10.u64;
loc_830FBBD8:
	// addi r8,r29,1
	ctx.r8.s64 = r29.s64 + 1;
	// and r29,r8,r9
	r29.u64 = ctx.r8.u64 & ctx.r9.u64;
	// rlwinm r8,r29,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 4) & 0xFFFFFFF0;
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + r11.u64;
	// addi r3,r8,8
	ctx.r3.s64 = ctx.r8.s64 + 8;
	// lwz r8,8(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// cmpwi cr6,r8,-2
	cr6.compare<int32_t>(ctx.r8.s32, -2, xer);
	// bne cr6,0x830fbbd8
	if (!cr6.eq) goto loc_830FBBD8;
	// lwz r8,4(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r28,r30,4
	r28.s64 = r30.s64 + 4;
	// lwz r8,16(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 16);
	// and r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 & ctx.r9.u64;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x830fbc38
	if (!cr6.eq) goto loc_830FBC38;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830fbc20
	if (cr6.eq) goto loc_830FBC20;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x830f7de0
	sub_830F7DE0(ctx, base);
loc_830FBC20:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x830f6cb0
	sub_830F6CB0(ctx, base);
	// stw r29,0(r30)
	REX_STORE_U32(r30.u32 + 0, r29.u32);
	// b 0x830fbc78
	goto loc_830FBC78;
loc_830FBC34:
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
loc_830FBC38:
	// rlwinm r9,r9,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + r11.u64;
	// addi r31,r9,8
	r31.s64 = ctx.r9.s64 + 8;
	// lwz r9,8(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bne cr6,0x830fbc34
	if (!cr6.eq) goto loc_830FBC34;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830fbc60
	if (cr6.eq) goto loc_830FBC60;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x830f7de0
	sub_830F7DE0(ctx, base);
loc_830FBC60:
	// stw r29,0(r31)
	REX_STORE_U32(r31.u32 + 0, r29.u32);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x830f6cb0
	sub_830F6CB0(ctx, base);
	// li r11,-1
	r11.s64 = -1;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
loc_830FBC78:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_83115A38) {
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
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lwz r31,16(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// addi r11,r11,-8712
	r11.s64 = r11.s64 + -8712;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// beq cr6,0x83115a70
	if (cr6.eq) goto loc_83115A70;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83114150
	sub_83114150(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_83115A70:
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

DEFINE_REX_FUNC(sub_8311A480) {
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
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// lwz r11,12(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// lwz r4,4(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// bl 0x831194a0
	sub_831194A0(ctx, base);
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

DEFINE_REX_FUNC(sub_83120A40) {
	REX_FUNC_PROLOGUE();
	// lwz r4,164(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 164);
	// b 0x8315c1e8
	sub_8315C1E8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_83120DB8) {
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
	// lwz r11,28(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// li r23,0
	r23.s64 = 0;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r28,r23
	r28.u64 = r23.u64;
	// lwz r29,20(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r3,32(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 32);
	// bl 0x830b30f8
	sub_830B30F8(ctx, base);
	// mr. r24,r3
	r24.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r24.s32, 0, xer);
	// beq 0x83120ea0
	if (cr0.eq) goto loc_83120EA0;
loc_83120DEC:
	// stw r23,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r23.u32);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// stw r23,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r23.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83120e94
	if (cr0.eq) goto loc_83120E94;
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mr r25,r23
	r25.u64 = r23.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83120e94
	if (cr6.eq) goto loc_83120E94;
	// mr r30,r23
	r30.u64 = r23.u64;
loc_83120E2C:
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwzx r31,r30,r11
	r31.u64 = REX_LOAD_U32(r30.u32 + r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// beq 0x83120e68
	if (cr0.eq) goto loc_83120E68;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830b3550
	sub_830B3550(ctx, base);
	// b 0x83120e80
	goto loc_83120E80;
loc_83120E68:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_83120E80:
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(r25.u32, r11.u32, xer);
	// blt cr6,0x83120e2c
	if (cr6.lt) goto loc_83120E2C;
loc_83120E94:
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// cmplw cr6,r28,r24
	cr6.compare<uint32_t>(r28.u32, r24.u32, xer);
	// blt cr6,0x83120dec
	if (cr6.lt) goto loc_83120DEC;
loc_83120EA0:
	// lwz r11,164(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 164);
	// lwz r10,2844(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 2844);
	// ori r10,r10,1024
	ctx.r10.u64 = ctx.r10.u64 | 1024;
	// stw r10,2844(r11)
	REX_STORE_U32(r11.u32 + 2844, ctx.r10.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_83131C28) {
	REX_FUNC_PROLOGUE();
	// li r3,512
	ctx.r3.s64 = 512;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831320A8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister temp{};
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// li r6,0
	ctx.r6.s64 = 0;
	// addic. r8,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r8.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// blt 0x83132110
	if (cr0.lt) goto loc_83132110;
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// clrlwi r7,r4,16
	ctx.r7.u64 = ctx.r4.u32 & 0xFFFF;
	// lwz r5,24(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_831320C8:
	// add r11,r6,r8
	r11.u64 = ctx.r6.u64 + ctx.r8.u64;
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// addze r3,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	ctx.r3.s64 = temp.s64;
	// rlwinm r11,r3,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r5
	r11.u64 = r11.u64 + ctx.r5.u64;
	// add r10,r9,r11
	ctx.r10.u64 = ctx.r9.u64 + r11.u64;
	// lbzx r11,r9,r11
	r11.u64 = REX_LOAD_U8(ctx.r9.u32 + r11.u32);
	// lbz r10,1(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// rotlwi r10,r10,8
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 8);
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// cmplw cr6,r7,r11
	cr6.compare<uint32_t>(ctx.r7.u32, r11.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// bge cr6,0x83132104
	if (!cr6.lt) goto loc_83132104;
	// addi r8,r3,-1
	ctx.r8.s64 = ctx.r3.s64 + -1;
	// b 0x83132108
	goto loc_83132108;
loc_83132104:
	// addi r6,r3,1
	ctx.r6.s64 = ctx.r3.s64 + 1;
loc_83132108:
	// cmpw cr6,r6,r8
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r8.s32, xer);
	// ble cr6,0x831320c8
	if (!cr6.gt) goto loc_831320C8;
loc_83132110:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8313ABC8) {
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
	// bne cr6,0x8313ac08
	if (!cr6.eq) goto loc_8313AC08;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8313ac40
	if (cr6.eq) goto loc_8313AC40;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// b 0x8313ac40
	goto loc_8313AC40;
loc_8313AC08:
	// addi r10,r5,3
	ctx.r10.s64 = ctx.r5.s64 + 3;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r30,r10,0,0,29
	r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// rlwinm r4,r30,4,0,27
	ctx.r4.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 4) & 0xFFFFFFF0;
	// beq cr6,0x8313ac2c
	if (cr6.eq) goto loc_8313AC2C;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x826cffb0
	sub_826CFFB0(ctx, base);
	// b 0x8313ac3c
	goto loc_8313AC3C;
loc_8313AC2C:
	// li r11,258
	r11.s64 = 258;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x826d0070
	sub_826D0070(ctx, base);
loc_8313AC3C:
	// stw r3,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r3.u32);
loc_8313AC40:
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

DEFINE_REX_FUNC(sub_83142858) {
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
	// lis r11,-31964
	r11.s64 = -2094792704;
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,-12548
	ctx.r4.s64 = r11.s64 + -12548;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// mr r26,r8
	r26.u64 = ctx.r8.u64;
	// mr r25,r9
	r25.u64 = ctx.r9.u64;
	// bl 0x830982a8
	sub_830982A8(ctx, base);
	// li r31,0
	r31.s64 = 0;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x830998e8
	sub_830998E8(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x831429cc
	if (!cr6.eq) goto loc_831429CC;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// lwz r5,28(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 28);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x83142270
	sub_83142270(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// beq 0x83142998
	if (cr0.eq) goto loc_83142998;
	// lwz r11,28(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 28);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r29,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r29.u32);
	// stw r10,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// mr r30,r31
	r30.u64 = r31.u64;
	// stw r31,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r31.u32);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// stw r9,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// stw r11,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r11.u32);
	// stw r31,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r31.u32);
	// stw r27,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r27.u32);
	// stw r26,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r26.u32);
	// stw r31,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r31.u32);
	// stw r31,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r31.u32);
	// stb r25,136(r1)
	REX_STORE_U8(ctx.r1.u32 + 136, r25.u8);
	// beq cr6,0x83142930
	if (cr6.eq) goto loc_83142930;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_83142930:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// li r4,28
	ctx.r4.s64 = 28;
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8314295c
	if (cr0.eq) goto loc_8314295C;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x830bad60
	sub_830BAD60(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8314295C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x83142970
	if (cr6.eq) goto loc_83142970;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x83099288
	sub_83099288(ctx, base);
loc_83142970:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x83142990
	if (cr6.eq) goto loc_83142990;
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
loc_83142990:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x831429a8
	if (!cr6.eq) goto loc_831429A8;
loc_83142998:
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// addi r4,r11,-2124
	ctx.r4.s64 = r11.s64 + -2124;
	// bl 0x83099308
	sub_83099308(ctx, base);
loc_831429A8:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x831429d8
	if (cr6.eq) goto loc_831429D8;
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x831429d8
	goto loc_831429D8;
loc_831429CC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83099350
	sub_83099350(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_831429D8:
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x831429f0
	if (!cr6.eq) goto loc_831429F0;
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x830990e0
	sub_830990E0(ctx, base);
	// b 0x83142a10
	goto loc_83142A10;
loc_831429F0:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// blt cr6,0x83142a10
	if (cr6.lt) goto loc_83142A10;
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_83142A10:
	// lwz r3,88(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83142a30
	if (cr6.eq) goto loc_83142A30;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,92(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_83142A30:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_8315B1F8) {
	REX_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,64(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 64);
	f0.f64 = double(temp.f32);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// fabs f13,f0
	ctx.f13.u64 = f0.u64 & ~0x8000000000000000;
	// lfs f0,30764(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 30764);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x8315b234
	if (!cr6.lt) goto loc_8315B234;
	// lfs f0,68(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 68);
	f0.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fabs f13,f0
	ctx.f13.u64 = f0.u64 & ~0x8000000000000000;
	// lfs f0,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x8315b234
	if (!cr6.lt) goto loc_8315B234;
	// lwz r11,144(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 144);
	// ori r11,r11,2
	r11.u64 = r11.u64 | 2;
	// b 0x8315b23c
	goto loc_8315B23C;
loc_8315B234:
	// lwz r11,144(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 144);
	// rlwinm r11,r11,0,31,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
loc_8315B23C:
	// stw r11,144(r3)
	REX_STORE_U32(ctx.r3.u32 + 144, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8315F478) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// li r25,0
	r25.s64 = 0;
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(r11.u32, 64, xer);
	// beq cr6,0x8315f4cc
	if (cr6.eq) goto loc_8315F4CC;
	// cmplwi cr6,r11,128
	cr6.compare<uint32_t>(r11.u32, 128, xer);
	// beq cr6,0x8315f4cc
	if (cr6.eq) goto loc_8315F4CC;
	// lwz r9,4(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lwz r8,8(r5)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// lwz r7,12(r5)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r5.u32 + 12);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// stw r9,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// stw r8,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r8.u32);
	// stw r7,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, ctx.r7.u32);
	// b 0x8315f4ec
	goto loc_8315F4EC;
loc_8315F4CC:
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// stw r25,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r25.u32);
	// sth r25,88(r1)
	REX_STORE_U16(ctx.r1.u32 + 88, r25.u16);
	// stb r25,90(r1)
	REX_STORE_U8(ctx.r1.u32 + 90, r25.u8);
	// stb r10,91(r1)
	REX_STORE_U8(ctx.r1.u32 + 91, ctx.r10.u8);
	// stb r25,92(r1)
	REX_STORE_U8(ctx.r1.u32 + 92, r25.u8);
	// stb r25,93(r1)
	REX_STORE_U8(ctx.r1.u32 + 93, r25.u8);
loc_8315F4EC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r26,140
	ctx.r3.s64 = r26.s64 + 140;
	// bl 0x8315e000
	sub_8315E000(ctx, base);
	// subfic r11,r3,0
	xer.ca = ctx.r3.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - ctx.r3.u64;
	// addi r10,r3,16
	ctx.r10.s64 = ctx.r3.s64 + 16;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and. r27,r11,r10
	r27.u64 = r11.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// beq 0x8315f580
	if (cr0.eq) goto loc_8315F580;
	// lwz r30,4(r27)
	r30.u64 = REX_LOAD_U32(r27.u32 + 4);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8315f578
	if (cr6.eq) goto loc_8315F578;
	// addi r29,r28,8
	r29.s64 = r28.s64 + 8;
	// mr r31,r25
	r31.u64 = r25.u64;
loc_8315F520:
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// addi r5,r26,108
	ctx.r5.s64 = r26.s64 + 108;
	// add r3,r11,r31
	ctx.r3.u64 = r11.u64 + r31.u64;
	// bne cr6,0x8315f538
	if (!cr6.eq) goto loc_8315F538;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
loc_8315F538:
	// lwz r10,4(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 4);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r8,20(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 20);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// rlwinm r10,r8,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 5) & 0xFFFFFFE0;
	// srawi r11,r11,4
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0xF) != 0);
	r11.s64 = r11.s32 >> 4;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r8,r11,-31
	ctx.r8.s64 = r11.s64 + -31;
	// bl 0x830f5198
	sub_830F5198(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// addi r31,r31,16
	r31.s64 = r31.s64 + 16;
	// bne 0x8315f520
	if (!cr0.eq) goto loc_8315F520;
loc_8315F578:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8315f584
	goto loc_8315F584;
loc_8315F580:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8315F584:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_8316BE40) {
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
	// bl 0x8316bc18
	sub_8316BC18(ctx, base);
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
	// addi r10,r10,2352
	ctx.r10.s64 = ctx.r10.s64 + 2352;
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
	// addi r6,r11,1872
	ctx.r6.s64 = r11.s64 + 1872;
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

DEFINE_REX_FUNC(sub_83175958) {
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
	// li r4,52
	ctx.r4.s64 = 52;
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// li r28,0
	r28.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x831759a0
	if (cr0.eq) goto loc_831759A0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x83175540
	sub_83175540(ctx, base);
	// b 0x831759a4
	goto loc_831759A4;
loc_831759A0:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
loc_831759A4:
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
	// beq 0x831759f0
	if (cr0.eq) goto loc_831759F0;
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
	// bl 0x83175590
	sub_83175590(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x831759f4
	goto loc_831759F4;
loc_831759F0:
	// mr r30,r28
	r30.u64 = r28.u64;
loc_831759F4:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x83175a0c
	if (cr6.eq) goto loc_83175A0C;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r11,r11,0,4,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// stw r11,8(r30)
	REX_STORE_U32(r30.u32 + 8, r11.u32);
loc_83175A0C:
	// li r11,15
	r11.s64 = 15;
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
	// beq cr6,0x83175a38
	if (cr6.eq) goto loc_83175A38;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_83175A38:
	// stb r28,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r28.u8);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r11,676(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 676);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r28,16(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 16);
	// bl 0x83163620
	sub_83163620(ctx, base);
	// lwz r10,40(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 40);
	// lwz r11,676(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 676);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r5,r31,76
	ctx.r5.s64 = r31.s64 + 76;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x83164208
	sub_83164208(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x83175a8c
	if (cr6.eq) goto loc_83175A8C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_83175A8C:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_83182678) {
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
	// bl 0x831679f8
	sub_831679F8(ctx, base);
	// addi r3,r30,60
	ctx.r3.s64 = r30.s64 + 60;
	// bl 0x8316c1e8
	sub_8316C1E8(ctx, base);
	// addi r3,r30,72
	ctx.r3.s64 = r30.s64 + 72;
	// bl 0x8316c1e8
	sub_8316C1E8(ctx, base);
	// lwz r11,84(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83182704
	if (cr6.eq) goto loc_83182704;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83182704
	if (cr6.eq) goto loc_83182704;
	// li r31,0
	r31.s64 = 0;
	// mr r29,r11
	r29.u64 = r11.u64;
loc_831826BC:
	// lwz r11,84(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 84);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwzx r3,r11,r31
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm. r10,r11,0,1,3
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x70000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// beq 0x831826f8
	if (cr0.eq) goto loc_831826F8;
	// rlwinm r11,r11,0,4,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,2
	ctx.r4.s64 = 2;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_831826F8:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x831826bc
	if (!cr0.eq) goto loc_831826BC;
loc_83182704:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8318AFA0) {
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
	// bne 0x8318afdc
	if (!cr0.eq) goto loc_8318AFDC;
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
	// b 0x8318b068
	goto loc_8318B068;
loc_8318AFDC:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r31,r11,-16
	r31.s64 = r11.s64 + -16;
	// bne cr6,0x8318aff0
	if (!cr6.eq) goto loc_8318AFF0;
	// li r31,0
	r31.s64 = 0;
loc_8318AFF0:
	// lwz r11,28(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 28);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// blt cr6,0x8318b068
	if (cr6.lt) goto loc_8318B068;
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
	// lis r10,0
	ctx.r10.s64 = 0;
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// li r8,1000
	ctx.r8.s64 = 1000;
	// ori r10,r10,60000
	ctx.r10.u64 = ctx.r10.u64 | 60000;
	// fctiwz f0,f1
	ctx.fpscr.disableFlushMode();
	f0.s64 = rex::ppc::fctiwz(ctx.f1.f64);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r7,84(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// divw r6,r11,r10
	ctx.r6.u64 = uint32_t((ctx.r10.s32 && !(r11.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? r11.s32 / ctx.r10.s32 : 0);
	// ld r9,48(r31)
	ctx.r9.u64 = REX_LOAD_U64(r31.u32 + 48);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mullw r10,r6,r10
	ctx.r10.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r10.s32);
	// subf r10,r10,r11
	ctx.r10.u64 = r11.u64 - ctx.r10.u64;
	// divw r10,r10,r8
	ctx.r10.u64 = uint32_t((ctx.r8.s32 && !(ctx.r10.s32 == INT32_MIN && ctx.r8.s32 == -1)) ? ctx.r10.s32 / ctx.r8.s32 : 0);
	// subf r10,r10,r7
	ctx.r10.u64 = ctx.r7.u64 - ctx.r10.u64;
	// mulli r10,r10,1000
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(1000));
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// add r10,r8,r9
	ctx.r10.u64 = ctx.r8.u64 + ctx.r9.u64;
	// stw r11,56(r31)
	REX_STORE_U32(r31.u32 + 56, r11.u32);
	// std r10,48(r31)
	REX_STORE_U64(r31.u32 + 48, ctx.r10.u64);
	// bl 0x831892e8
	sub_831892E8(ctx, base);
loc_8318B068:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_83194C68) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r9,0(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r10,r11,-956
	ctx.r10.s64 = r11.s64 + -956;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
loc_83194C98:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r6,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r6.u64;
	// beq 0x83194cbc
	if (cr0.eq) goto loc_83194CBC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x83194c98
	if (cr6.eq) goto loc_83194C98;
loc_83194CBC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x83194d0c
	if (!cr0.eq) goto loc_83194D0C;
	// lbz r11,40(r7)
	r11.u64 = REX_LOAD_U8(ctx.r7.u32 + 40);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x83194cdc
	if (!cr0.eq) goto loc_83194CDC;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// b 0x83194cfc
	goto loc_83194CFC;
loc_83194CDC:
	// extsw r11,r11
	r11.s64 = r11.s32;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(f0.f64));
	// lfs f0,-10176(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -10176);
	f0.f64 = double(temp.f32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * f0.f64));
loc_83194CFC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830df8d0
	sub_830DF8D0(ctx, base);
loc_83194D04:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8319503c
	goto loc_8319503C;
loc_83194D0C:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// addi r10,r10,15744
	ctx.r10.s64 = ctx.r10.s64 + 15744;
loc_83194D18:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r6,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r6.u64;
	// beq 0x83194d3c
	if (cr0.eq) goto loc_83194D3C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x83194d18
	if (cr6.eq) goto loc_83194D18;
loc_83194D3C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x83194d60
	if (!cr0.eq) goto loc_83194D60;
	// lha r11,36(r7)
	r11.s64 = int16_t(REX_LOAD_U16(ctx.r7.u32 + 36));
	// li r10,10
	ctx.r10.s64 = 10;
	// divw r11,r11,r10
	r11.u64 = uint32_t((ctx.r10.s32 && !(r11.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? r11.s32 / ctx.r10.s32 : 0);
loc_83194D50:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// extsh r4,r11
	ctx.r4.s64 = r11.s16;
	// bl 0x830e7610
	sub_830E7610(ctx, base);
	// b 0x83194d04
	goto loc_83194D04;
loc_83194D60:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// addi r10,r10,-664
	ctx.r10.s64 = ctx.r10.s64 + -664;
loc_83194D6C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r6,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r6.u64;
	// beq 0x83194d90
	if (cr0.eq) goto loc_83194D90;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x83194d6c
	if (cr6.eq) goto loc_83194D6C;
loc_83194D90:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x83194dbc
	if (!cr0.eq) goto loc_83194DBC;
	// lbz r11,33(r7)
	r11.u64 = REX_LOAD_U8(ctx.r7.u32 + 33);
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
loc_83194DA4:
	// fcfid f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(f0.s64);
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// lfs f0,-28664(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -28664);
	f0.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * f0.f64));
	// b 0x83194cfc
	goto loc_83194CFC;
loc_83194DBC:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// addi r10,r10,-672
	ctx.r10.s64 = ctx.r10.s64 + -672;
loc_83194DC8:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r6,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r6.u64;
	// beq 0x83194dec
	if (cr0.eq) goto loc_83194DEC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x83194dc8
	if (cr6.eq) goto loc_83194DC8;
loc_83194DEC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x83194e04
	if (!cr0.eq) goto loc_83194E04;
	// lbz r11,34(r7)
	r11.u64 = REX_LOAD_U8(ctx.r7.u32 + 34);
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x83194da4
	goto loc_83194DA4;
loc_83194E04:
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// addi r10,r10,1176
	ctx.r10.s64 = ctx.r10.s64 + 1176;
loc_83194E10:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r6,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r6.u64;
	// beq 0x83194e34
	if (cr0.eq) goto loc_83194E34;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x83194e10
	if (cr6.eq) goto loc_83194E10;
loc_83194E34:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x83194e50
	if (!cr0.eq) goto loc_83194E50;
	// lwz r11,40(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 40);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// clrlwi r4,r11,8
	ctx.r4.u64 = r11.u32 & 0xFFFFFF;
	// bl 0x830e7610
	sub_830E7610(ctx, base);
	// b 0x83194d04
	goto loc_83194D04;
loc_83194E50:
	// lis r10,-32242
	ctx.r10.s64 = -2113011712;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// addi r10,r10,-18676
	ctx.r10.s64 = ctx.r10.s64 + -18676;
loc_83194E5C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r6,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r6.u64;
	// beq 0x83194e80
	if (cr0.eq) goto loc_83194E80;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x83194e5c
	if (cr6.eq) goto loc_83194E5C;
loc_83194E80:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x83194e98
	if (!cr0.eq) goto loc_83194E98;
	// lha r11,38(r7)
	r11.s64 = int16_t(REX_LOAD_U16(ctx.r7.u32 + 38));
	// li r10,20
	ctx.r10.s64 = 20;
	// divw r11,r11,r10
	r11.u64 = uint32_t((ctx.r10.s32 && !(r11.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? r11.s32 / ctx.r10.s32 : 0);
	// b 0x83194d50
	goto loc_83194D50;
loc_83194E98:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// addi r10,r10,15732
	ctx.r10.s64 = ctx.r10.s64 + 15732;
loc_83194EA4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r6,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r6.u64;
	// beq 0x83194ec8
	if (cr0.eq) goto loc_83194EC8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x83194ea4
	if (cr6.eq) goto loc_83194EA4;
loc_83194EC8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x83194ef4
	if (!cr0.eq) goto loc_83194EF4;
	// lbz r11,32(r7)
	r11.u64 = REX_LOAD_U8(ctx.r7.u32 + 32);
	// rlwinm r30,r11,26,31,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 26) & 0x1;
loc_83194ED8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83163898
	sub_83163898(ctx, base);
	// li r11,2
	r11.s64 = 2;
	// stb r30,4(r31)
	REX_STORE_U8(r31.u32 + 4, r30.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,0(r31)
	REX_STORE_U8(r31.u32 + 0, r11.u8);
	// b 0x8319503c
	goto loc_8319503C;
loc_83194EF4:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// addi r10,r10,15724
	ctx.r10.s64 = ctx.r10.s64 + 15724;
loc_83194F00:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r6,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r6.u64;
	// beq 0x83194f24
	if (cr0.eq) goto loc_83194F24;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x83194f00
	if (cr6.eq) goto loc_83194F00;
loc_83194F24:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x83194f50
	if (!cr0.eq) goto loc_83194F50;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x830f0ae8
	sub_830F0AE8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83194d04
	if (cr0.eq) goto loc_83194D04;
	// lis r11,-32235
	r11.s64 = -2112552960;
	// addi r4,r11,15664
	ctx.r4.s64 = r11.s64 + 15664;
loc_83194F44:
	// addi r3,r3,20
	ctx.r3.s64 = ctx.r3.s64 + 20;
	// bl 0x8309dc50
	sub_8309DC50(ctx, base);
	// b 0x83194d04
	goto loc_83194D04;
loc_83194F50:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// addi r10,r10,15652
	ctx.r10.s64 = ctx.r10.s64 + 15652;
loc_83194F5C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r6,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r6.u64;
	// beq 0x83194f80
	if (cr0.eq) goto loc_83194F80;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x83194f5c
	if (cr6.eq) goto loc_83194F5C;
loc_83194F80:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x83194f94
	if (!cr0.eq) goto loc_83194F94;
	// lbz r11,32(r7)
	r11.u64 = REX_LOAD_U8(ctx.r7.u32 + 32);
	// rlwinm r30,r11,27,31,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// b 0x83194ed8
	goto loc_83194ED8;
loc_83194F94:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// addi r10,r10,15644
	ctx.r10.s64 = ctx.r10.s64 + 15644;
loc_83194FA0:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r6,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r6.u64;
	// beq 0x83194fc4
	if (cr0.eq) goto loc_83194FC4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x83194fa0
	if (cr6.eq) goto loc_83194FA0;
loc_83194FC4:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x83194fe8
	if (!cr0.eq) goto loc_83194FE8;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x830f0ae8
	sub_830F0AE8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83194d04
	if (cr0.eq) goto loc_83194D04;
	// lis r11,-32235
	r11.s64 = -2112552960;
	// addi r4,r11,15580
	ctx.r4.s64 = r11.s64 + 15580;
	// b 0x83194f44
	goto loc_83194F44;
loc_83194FE8:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// addi r10,r10,15568
	ctx.r10.s64 = ctx.r10.s64 + 15568;
loc_83194FF4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x83195018
	if (cr0.eq) goto loc_83195018;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x83194ff4
	if (cr6.eq) goto loc_83194FF4;
loc_83195018:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x83195030
	if (!cr0.eq) goto loc_83195030;
	// lbz r11,35(r7)
	r11.u64 = REX_LOAD_U8(ctx.r7.u32 + 35);
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x83194da4
	goto loc_83194DA4;
loc_83195030:
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8313e720
	sub_8313E720(ctx, base);
loc_8319503C:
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

DEFINE_REX_FUNC(sub_831CA6E0) {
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
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r3,28
	ctx.r3.s64 = 28;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x831c8f00
	sub_831C8F00(ctx, base);
	// stw r30,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r30.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r29,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r29.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// stw r10,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// beq cr6,0x831ca734
	if (cr6.eq) goto loc_831CA734;
	// stw r3,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r3.u32);
loc_831CA734:
	// stw r10,24(r31)
	REX_STORE_U32(r31.u32 + 24, ctx.r10.u32);
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stw r11,20(r31)
	REX_STORE_U32(r31.u32 + 20, r11.u32);
	// beq cr6,0x831ca750
	if (cr6.eq) goto loc_831CA750;
	// stw r31,24(r11)
	REX_STORE_U32(r11.u32 + 24, r31.u32);
loc_831CA750:
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r9,r10,-26356
	ctx.r9.s64 = ctx.r10.s64 + -26356;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// stw r31,36(r11)
	REX_STORE_U32(r11.u32 + 36, r31.u32);
	// stw r31,4(r30)
	REX_STORE_U32(r30.u32 + 4, r31.u32);
	// lwz r8,8(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,4(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lwzx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// addi r7,r9,1
	ctx.r7.s64 = ctx.r9.s64 + 1;
	// stwx r7,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r7.u32);
	// bl 0x831c99a0
	sub_831C99A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x831c9cc8
	sub_831C9CC8(ctx, base);
	// lis r6,-31959
	ctx.r6.s64 = -2094465024;
	// lis r5,-31958
	ctx.r5.s64 = -2094399488;
	// addi r4,r6,17912
	ctx.r4.s64 = ctx.r6.s64 + 17912;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,-26560(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + -26560);
	// lwz r10,348(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 348);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r11,-26560(r5)
	REX_STORE_U32(ctx.r5.u32 + -26560, r11.u32);
	// stw r10,348(r4)
	REX_STORE_U32(ctx.r4.u32 + 348, ctx.r10.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_831D9998) {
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
	// bl 0x831d8c10
	sub_831D8C10(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x831d99f0
	if (!cr0.gt) goto loc_831D99F0;
	// addi r30,r31,26428
	r30.s64 = r31.s64 + 26428;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x831d8ea8
	sub_831D8EA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x831d99ec
	if (!cr0.lt) goto loc_831D99EC;
	// li r5,25968
	ctx.r5.s64 = 25968;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x831d99f0
	goto loc_831D99F0;
loc_831D99EC:
	// li r3,4
	ctx.r3.s64 = 4;
loc_831D99F0:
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

DEFINE_REX_FUNC(__savevmx_67) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// li r11,-976
	ctx.r11.s64 = -976;
	// stvx128 v67,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v67.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-960
	ctx.r11.s64 = -960;
	// stvx128 v68,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v68.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-944
	ctx.r11.s64 = -944;
	// stvx128 v69,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v69.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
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

