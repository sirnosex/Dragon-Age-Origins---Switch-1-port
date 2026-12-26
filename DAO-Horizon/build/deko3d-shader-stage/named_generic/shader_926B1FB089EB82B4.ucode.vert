/*    0.0 */       exec
/*    5   */          vfetch_full r5.xyz1, r0.x, vf1, DataFormat=FMT_32_32_32_32_FLOAT, Stride=4, Signed=true, NumFormat=integer
/*    6   */          vfetch_full r2, r0.x, vf0, Offset=4, DataFormat=FMT_8_8_8_8, Stride=9, PrefetchCount=2
/*    7   */          vfetch_mini r0, Offset=5, DataFormat=FMT_8_8_8_8, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    8   */          mul r0, r0.xywz, c255.yyyy
/*    9   */          trunc r0, r0.wyzx
/*   10   */          dp4 r1.___w, r2.wzxy, c255.xxxx
              +       maxas r0._, r0.ww
/*   11   */          dp4 r3.x___, r5.wzxy, c[6+a0].wzxy
/*   12   */          dp4 r1.x___, r5.wzxy, c[5+a0].wzxy
/*   13   */          dp4 r4.x___, r5.wzxy, c[4+a0].wzxy
              +       maxas r0._, r0.yy
/*    1.1 */       exec
/*   14   */          dp4 r3._y__, r5.wzxy, c[6+a0].wzxy
/*   15   */          dp4 r1._y__, r5.wzxy, c[5+a0].wzxy
/*   16   */          dp4 r4._y__, r5.wzxy, c[4+a0].wzxy
              +       maxas r0._, r0.zz
/*   17   */          dp4 r3.__z_, r5.wzxy, c[6+a0].wzxy
/*   18   */          dp4 r1.__z_, r5.wzxy, c[5+a0].wzxy
              +       rcp r0.___w, r1.w
/*   19   */          dp4 r4.__z_, r5.wzxy, c[4+a0].wzxy
              +       maxas r0._, r0.xx
/*    2.0 */       exec
/*   20   */          dp4 r3.___w, r5.wzxy, c[6+a0].wzxy
/*   21   */          dp4 r1.___w, r5.wzxy, c[5+a0].wzxy
/*   22   */          dp4 r4.___w, r5.wzxy, c[4+a0].wzxy
/*   23   */          dp4 r0.x___, r4.wzxy, r2.zwxy
/*   24   */          dp4 r0._y__, r1.wzxy, r2.zwxy
              +       mulsc r1.x___, c0.x, r0.w
/*   25   */          dp4 r0.__z_, r3.wzxy, r2.zwxy
              +       mulsc r1._y__, c0.y, r0.w
/*    2.1 */       exec
/*   26   */          mul r2.xyz_, r0.xyzz, r0.wwww
              +       mulsc r1.__z_, c0.z, r0.w
/*   27   */          dp3 r0.x___, r1.zxyy, r0.zxyy
              +       sges r2.___w, r_abs[0].x
/*   28   */          dp4 r1._y__, c1.zxyw, r2.zxyw
/*   29   */          dp4 r1.__z_, c2.zxyw, r2.zxyw
/*   30   */          dp4 r1.___w, c3.zxyw, r2.zxyw
              +       addsc r1.x___, c0.w, r0.x
/*   31   */          dp4 oPos.x___, r1.wzxy, c205.wzxy
/*    3.0 */       exec
/*   32   */          dp4 oPos._y__, r1.wzxy, c206.wzxy
/*   33   */          dp4 oPos.__z_, r1.wzxy, c207.wzxy
/*   34   */          dp4 oPos.___w, r1.wzxy, c208.wzxy
/*    3.1 */       alloc interpolators
/*    4.0 */       exece
/*    4.1 */       cnop
