/*    0.0 */       exec
/*    3   */          vfetch_full r1.yxwz, r0.x, vf0, DataFormat=FMT_16_16_16_16_FLOAT, Stride=6, Signed=true, NumFormat=integer, PrefetchCount=5
/*    4   */          vfetch_mini r2.yx__, Offset=4, DataFormat=FMT_16_16_FLOAT, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    5   */          add r4.xyz_, r1.xyzz, c4.xyzz
              +       maxs r0.x___, r1.ww
/*    6   */          dp3 r3.x___, r4.zxyy, c0.zxyy
              +       mulsc r3._y__, c0.w, r0.x
/*    7   */          dp3 r3.__z_, r4.zxyy, c1.zxyy
              +       maxs r0.x___, r1.ww
/*    8   */          dp3 r2.__z_, r1.zxyy, r1.zxyy
              +       maxs r4.___w, r1.ww
/*    9   */          dp4 r0._y__, r4.zxyw, c3.zxyw
              +       mulsc r3.___w, c1.w, r0.x
/*   10   */          add r0.x_z_, r3.xzzz, r3.ywww
              +       mulsc r0.___w, c255.x, r0.y
/*    1.1 */       exec
/*   11   */          max oPos, r0.xzwy, r0.xzwy
/*    2.0 */       alloc interpolators
/*    2.1 */       exece
/*   12   */          rsq r0.x___, r_abs[2].z
/*   13   */          mul o1.___w, r0.xxxx, r1.zzzz
/*   14   */          max o0.xy__, r2.xyyy, r2.xyyy
/*   15   */          max o1.xyz_, r1.xyzz, r1.xyzz
