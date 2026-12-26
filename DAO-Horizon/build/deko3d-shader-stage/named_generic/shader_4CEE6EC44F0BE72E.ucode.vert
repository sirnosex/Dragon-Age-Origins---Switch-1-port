/*    0.0 */       exec
/*    3   */          vfetch_full r1.yxwz, r0.x, vf0, DataFormat=FMT_16_16_16_16_FLOAT, Stride=6, Signed=true, NumFormat=integer, PrefetchCount=5
/*    4   */          vfetch_mini r2.yx__, Offset=4, DataFormat=FMT_16_16_FLOAT, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    5   */          maxs r4.___w, r1.ww
/*    6   */          add r4.xyz_, r1.xyzz, c13.xyzz
              +       maxs r0.x___, r1.ww
/*    7   */          dp3 r3.x___, r4.zxyy, c9.zxyy
              +       mulsc r3._y__, c9.w, r0.x
/*    8   */          dp3 r3.__z_, r4.zxyy, c10.zxyy
              +       maxs r0.x___, r1.ww
/*    9   */          dp4 r0._y__, r4.zxyw, c12.zxyw
              +       mulsc r3.___w, c10.w, r0.x
/*   10   */          add r0.x_z_, r3.xzzz, r3.ywww
              +       mulsc r0.___w, c255.x, r0.y
/*    1.1 */       exec
/*   11   */          max oPos, r0.xzwy, r0.xzwy
/*    2.0 */       alloc interpolators
/*    2.1 */       exece
/*   12   */          max o0.xy__, r2.xyyy, r2.xyyy
/*   13   */          max o1.xyz_, r1.xyzz, r1.xyzz
/*   14   */          dp4 o2.x___, r1.wzxy, c5.wzxy
/*   15   */          dp4 o2._y__, r1.wzxy, c6.wzxy
/*   16   */          dp4 o2.__z_, r1.wzxy, c7.wzxy
/*   17   */          dp4 o2.___w, r1.wzxy, c8.wzxy
