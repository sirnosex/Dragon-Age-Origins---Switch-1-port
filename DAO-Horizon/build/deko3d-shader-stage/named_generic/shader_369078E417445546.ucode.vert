/*    0.0 */       exec
/*    4   */          vfetch_full r1.xyz1, r0.x, vf0, DataFormat=FMT_32_32_32_FLOAT, Stride=5, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    5   */          max oPos, r1, r1
/*    1.1 */       alloc interpolators
/*    2.0 */       exec
/*    6   */          vfetch_full r0.xy__, r0.x, vf0, Offset=3, DataFormat=FMT_32_32_FLOAT, Stride=5, Signed=true, NumFormat=integer
/*    7   */          serialize
                      rcp r0.__z_, c1.x
/*    8   */          mul r0.__zw, r0.zzzz, c254.xxxy
/*    9   */          max o7.xy__, r0.xyyy, r0.xyyy
/*   10   */          mul r4.xy__, r0.zwww, c0.xxxx
              +       maxs r1._y__, r0.yy
/*   11   */          add r4.__z_, -r4.xxxx, r0.xxxx
              +       maxs r2._y__, r0.yy
/*    2.1 */       exec
/*   12   */          max r1.__z_, r4.zzzz, r4.zzzz
              +       maxs r3._y__, r0.yy
/*   13   */          mad r5, r4.yyyy, c255.xzwy, r4.zzzz
/*   14   */          max r3.x_z_, r5.zwww, r5.zwww
              +       maxs r2.__z_, r5.yy
/*   15   */          add r0.__zw, r4.yyyz, r4.yyyy
              +       maxs r2.x___, r5.xx
/*   16   */          add r0.__z_, r4.zzzz, r0.zzzz
              +       maxs r1.x___, r0.ww
/*   17   */          max o3.xy__, r3.zyyy, r3.zyyy
/*    3.0 */       exece
/*   18   */          max o4.xy__, r2.zyyy, r2.zyyy
/*   19   */          max o5.xy__, r3.xyyy, r3.xyyy
/*   20   */          max o6.xy__, r2.xyyy, r2.xyyy
/*   21   */          max o0.xy__, r1.zyyy, r1.zyyy
/*   22   */          max o1.xy__, r1.xyyy, r1.xyyy
/*   23   */          max o2.xy__, r0.zyyy, r0.zyyy
/*    3.1 */       cnop
