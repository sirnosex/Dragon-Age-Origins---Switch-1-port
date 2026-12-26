/*    0.0 */       exec
/*    3   */          vfetch_full r1, r0.x, vf0, DataFormat=FMT_32_32_32_32_FLOAT, Stride=6, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    4   */          max oPos.__zw, r1.zzzw, r1.zzzw
/*    5   */          mad oPos.xy__, r1.xyyy, c0.zwww, c0.xyyy
/*    1.1 */       alloc interpolators
/*    2.0 */       exece
/*    6   */          vfetch_full r0.xy__, r0.x, vf0, Offset=4, DataFormat=FMT_32_32_FLOAT, Stride=6, Signed=true, NumFormat=integer
/*    7   */          serialize
                      max o0.xy__, r0.xyyy, r0.xyyy
/*    2.1 */       cnop
