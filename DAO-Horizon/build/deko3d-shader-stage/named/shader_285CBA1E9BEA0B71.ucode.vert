/*    0.0 */       exec
/*    4   */          vfetch_full r1.xyz1, r0.x, vf0, DataFormat=FMT_32_32_32_FLOAT, Stride=5, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    5   */          max oPos, r1, r1
/*    1.1 */       alloc interpolators
/*    2.0 */       exec
/*    6   */          vfetch_full r0._xy_, r0.x, vf0, Offset=3, DataFormat=FMT_32_32_FLOAT, Stride=5, Signed=true, NumFormat=integer
/*    7   */          serialize
                      max r2.x___, r0.zzzz, r0.zzzz
              +       rcp r0.x___, c0.x
/*    8   */          mul r2._yz_, r0.xxxx, c255.xxyy
              +       adds r2.___w, r0.xx
/*    9   */          max o0.xy__, r0.yzzz, r0.yzzz
/*   10   */          mad r1.x_zw, r2.yzzw, c1.xxxx, r0.yyyy
/*   11   */          mad r2._yzw, -r2.zzyw, c1.xxxx, r0.yyyy
/*    2.1 */       exec
/*   12   */          max r0.x___, r2.zzzz, r2.zzzz
              +       maxs r1._y__, r0.zz
/*   13   */          max o1.xy__, r1.zyyy, r1.zyyy
/*   14   */          max o2.xy__, r2.yxxx, r2.yxxx
/*   15   */          max o3.xy__, r1.wyyy, r1.wyyy
/*   16   */          max o4.xy__, r2.wxxx, r2.wxxx
/*   17   */          max o5.xy__, r1.xyyy, r1.xyyy
/*    3.0 */       exece
/*   18   */          max o6.xy__, r0.xzzz, r0.xzzz
/*    3.1 */       cnop
