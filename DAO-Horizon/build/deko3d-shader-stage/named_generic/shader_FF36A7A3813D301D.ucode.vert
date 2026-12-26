/*    0.0 */       exec
/*    4   */          vfetch_full r1.xyz1, r0.x, vf0, DataFormat=FMT_32_32_32_FLOAT, Stride=5, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    5   */          max oPos, r1, r1
/*    1.1 */       alloc interpolators
/*    2.0 */       exec
/*    6   */          vfetch_full r0.xy__, r0.x, vf0, Offset=3, DataFormat=FMT_32_32_FLOAT, Stride=5, Signed=true, NumFormat=integer
/*    7   */          serialize
                      rcp r0.__z_, c0.x
/*    8   */          mul r2.xy__, r0.zzzz, c255.xyyy
              +       adds r2.__z_, r0.zz
/*    9   */          max o0.xy__, r0.xyyy, r0.xyyy
/*   10   */          mad r1.xy_w, -r2.xzyy, c1.xxxx, r0.yyyy
/*   11   */          mad r2.xyz_, r2.yxzz, c1.xxxx, r0.yyyy
/*    2.1 */       exec
/*   12   */          max o1._y__, r2.xxxx, r2.xxxx
              +       maxs o1.x___, r0.xx
/*   13   */          max r0.__zw, r1.xxxy, r1.xxxy
              +       maxs r1.x___, r0.xx
/*   14   */          max r1._yz_, r2.yyzz, r2.yyzz
              +       maxs r1.___w, r1.ww
/*   15   */          max o2.xy__, r1.xwww, r1.xwww
/*   16   */          max o3.xy__, r1.xzzz, r1.xzzz
/*   17   */          max o4.xy__, r0.xwww, r0.xwww
/*    3.0 */       exece
/*   18   */          max o5.xy__, r1.xyyy, r1.xyyy
/*   19   */          max o6.xy__, r0.xzzz, r0.xzzz
/*    3.1 */       cnop
