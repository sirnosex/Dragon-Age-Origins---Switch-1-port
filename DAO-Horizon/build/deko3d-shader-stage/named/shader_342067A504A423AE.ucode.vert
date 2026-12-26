/*    0.0 */       exec
/*    3   */          vfetch_full r2.xy01, r0.x, vf0, DataFormat=FMT_32_32_FLOAT, Stride=5, Signed=true, NumFormat=integer, PrefetchCount=5
/*    4   */          vfetch_mini r1.xy__, Offset=2, DataFormat=FMT_32_32_FLOAT, Signed=true, NumFormat=integer
/*    5   */          vfetch_mini r0, Offset=4, DataFormat=FMT_8_8_8_8
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    6   */          max oPos.__zw, r2.zzzw, r2.zzzw
/*    7   */          mul r1.__zw, r2.wwww, c3.xxxy
/*    8   */          mad r1.__zw, r2.zzzz, c2.xxxy, r1.zzzw
/*    9   */          mad r1.__zw, r2.yyyy, c1.xxxy, r1.zzzw
/*   10   */          mad oPos.xy__, r2.xxxx, c0.xyyy, r1.zwww
/*    1.1 */       alloc interpolators
/*    2.0 */       exece
/*   11   */          max o0.xy__, r1.xyyy, r1.xyyy
/*   12   */          max r0._, c0, c0
/*    2.1 */       cnop
