/*    0.0 */       exec
/*    5   */          vfetch_full r7.xyz1, r0.x, vf0, DataFormat=FMT_32_32_32_32_FLOAT, Stride=10, Signed=true, NumFormat=integer, PrefetchCount=5
/*    6   */          vfetch_mini r3, Offset=4, DataFormat=FMT_8_8_8_8
/*    7   */          vfetch_full r1._yx0, r0.x, vf0, Offset=8, DataFormat=FMT_16_16_FLOAT, Stride=10, Signed=true, NumFormat=integer
/*    8   */          vfetch_full r0, r0.x, vf0, Offset=5, DataFormat=FMT_8_8_8_8, Stride=10, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    9   */          mul r4, r0.xywz, c255.xxxx
              +       sges r2.___w, r_abs[0].x
/*   10   */          dp4 r0.x___, r3.wzxy, c255.zzzz
              +       maxas r0._, r4.xx
/*   11   */          dp4 r6.x___, r7.wzxy, c[9+a0].wzxy
/*   12   */          dp4 r4.x___, r7.wzxy, c[11+a0].wzxy
              +       rcp r0._y__, r0.x
/*   13   */          dp4 r5.x___, r7.wzxy, c[10+a0].wzxy
              +       maxas r0._, r4.yy
/*   14   */          dp4 r4._y__, r7.wzxy, c[11+a0].wzxy
/*    1.1 */       exec
/*   15   */          dp4 r5._y__, r7.wzxy, c[10+a0].wzxy
/*   16   */          dp4 r6._y__, r7.wzxy, c[9+a0].wzxy
              +       maxas r0._, r4.zz
/*   17   */          dp4 r4.__z_, r7.wzxy, c[11+a0].wzxy
/*   18   */          dp4 r5.__z_, r7.wzxy, c[10+a0].wzxy
/*   19   */          dp4 r6.__z_, r7.wzxy, c[9+a0].wzxy
              +       maxas r0._, r4.ww
/*   20   */          dp4 r4.___w, r7.wzxy, c[11+a0].wzxy
/*    2.0 */       exec
/*   21   */          dp4 r5.___w, r7.wzxy, c[10+a0].wzxy
/*   22   */          dp4 r6.___w, r7.wzxy, c[9+a0].wzxy
/*   23   */          dp4 r0.x___, r6.wzxy, r3.zwxy
              +       mulsc r2.x___, c0.x, r0.y
/*   24   */          dp4 r0.__z_, r5.wzxy, r3.zwxy
              +       mulsc r2._y__, c1.x, r0.y
/*   25   */          dp4 r0.___w, r4.wzxy, r3.zwxy
              +       mulsc r2.__z_, c2.x, r0.y
/*   26   */          dp3 r3.x___, r2.zxyy, r0.wxzz
/*    2.1 */       exec
/*   27   */          mul r2.xyz_, r0.xzww, r0.yyyy
/*   28   */          mul r0.xyz_, r2.zzzz, c2.ywzz
/*   29   */          mad r0.xyz_, r2.yyyy, c1.ywzz, r0.xyzz
/*   30   */          mad r3._yzw, r2.xxxx, c0.yyzw, r0.xxzy
/*   31   */          add oPos, r3, c3
/*    3.0 */       alloc interpolators
/*    3.1 */       exec
/*   32   */          dp4 r0.x___, c7.zxyw, r2.zxyw
/*   33   */          dp4 r0._y__, c6.zxyw, r2.zxyw
              +       rcp r0.x___, r0.x
/*   34   */          mul r0.x___, r0.yyyy, r0.xxxx
/*   35   */          maxs r1.x___, r_abs[0].xx
/*   36   */          sgts o5.x___, -r_abs[0].x
/*   37   */          max o6.000_, r0, r0
              +       maxs o6.___w, c8.xx
/*    4.0 */       exece
/*   38   */          sgt o1.xyz_, -r_abs[0].xxxx, c255.yyyy
/*   39   */          sgt o2.xyz_, -r_abs[0].xxxx, c255.yyyy
/*   40   */          sgt o3.xyz_, -r_abs[0].xxxx, c255.yyyy
/*   41   */          sgt o4.xyz_, -r_abs[0].xxxx, c255.yyyy
/*   42   */          max o0, r1.yzxw, r1.yzxw
/*    4.1 */       cnop
