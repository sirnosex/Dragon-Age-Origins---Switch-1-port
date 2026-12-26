/*    0.0 */       exec
/*    3   */          vfetch_full r1.xyz1, r0.x, vf0, DataFormat=FMT_32_32_32_FLOAT, Stride=5, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    4   */          max oPos, r1, r1
/*    1.1 */       alloc interpolators
/*    2.0 */       exece
/*    5   */          vfetch_full r0.xy__, r0.x, vf0, Offset=3, DataFormat=FMT_32_32_FLOAT, Stride=5, Signed=true, NumFormat=integer
/*    6   */          serialize
                      rcp r0.___w, c1.x
/*    7   */          max r1.x___, c2.xxxx, c255.xxxx
              +       rcp r0.__z_, c0.x
/*    8   */          add o1.x___, c3.xxxx, c4.xxxx
              +       rcp o1._y__, r1.x
/*    9   */          max o0, r0, r0
/*    2.1 */       cnop
