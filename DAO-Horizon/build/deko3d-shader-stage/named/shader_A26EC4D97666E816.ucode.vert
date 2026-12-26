/*    0.0 */       exec
/*    4   */          vfetch_full r1.xyz1, r0.x, vf0, DataFormat=FMT_32_32_32_FLOAT, Stride=5, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    5   */          max oPos, r1, r1
/*    1.1 */       alloc interpolators
/*    2.0 */       exec
/*    6   */          vfetch_full r2.xy__, r0.x, vf0, Offset=3, DataFormat=FMT_32_32_FLOAT, Stride=5, Signed=true, NumFormat=integer
/*    7   */          serialize
                      rcp r0.x___, c0.x
/*    8   */          mul r0.xy__, r0.xxxx, c254.xyyy
/*    9   */          max o7.xy__, r2.xyyy, r2.xyyy
/*   10   */          mul r3.xy__, r0.xyyy, c1.xxxx
/*   11   */          add r3.__z_, -r3.xxxx, r2.yyyy
              +       maxs r0.x___, r2.xx
/*    2.1 */       exec
/*   12   */          max r1.__z_, r3.zzzz, r3.zzzz
              +       maxs r1.x___, r2.xx
/*   13   */          mad r4, r3.yyyy, c255.xwzy, r3.zzzz
/*   14   */          max r2.__zw, r4.xxxy, r4.xxxy
              +       maxs r0._y__, r4.zz
/*   15   */          add r1._y_w, r3.yyzz, r3.yyyy
              +       maxs r0.__z_, r4.ww
/*   16   */          add r0.___w, r3.zzzz, r1.yyyy
              +       maxs r1._y__, r1.ww
/*   17   */          max o5.xy__, r2.xwww, r2.xwww
/*    3.0 */       exece
/*   18   */          max o6.xy__, r2.xzzz, r2.xzzz
/*   19   */          max o0.xy__, r1.xzzz, r1.xzzz
/*   20   */          max o1.xy__, r1.xyyy, r1.xyyy
/*   21   */          max o2.xy__, r0.xwww, r0.xwww
/*   22   */          max o3.xy__, r0.xzzz, r0.xzzz
/*   23   */          max o4.xy__, r0.xyyy, r0.xyyy
/*    3.1 */       cnop
