/*    0.0 */       exec
/*    3   */          vfetch_full r1.xyz1, r0.x, vf0, DataFormat=FMT_32_32_32_FLOAT, Stride=5, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    4   */          max oPos, r1, r1
/*    1.1 */       alloc interpolators
/*    2.0 */       exece
/*    5   */          vfetch_full r0.xy__, r0.x, vf0, Offset=3, DataFormat=FMT_32_32_FLOAT, Stride=5, Signed=true, NumFormat=integer
/*    6   */          serialize
                      rcp r0.__z_, c1.x
/*    7   */          rcp r0.___w, c2.x
/*    8   */          mul r1, r0.zzww, c255.xyxy
/*    9   */          mad o0, r1, c0.xxxx, r0.xxyy
/*    2.1 */       cnop
