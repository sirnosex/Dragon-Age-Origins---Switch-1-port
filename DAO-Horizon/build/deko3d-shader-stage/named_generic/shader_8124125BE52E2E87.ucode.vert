/*    0.0 */       exec
/*    3   */          vfetch_full r0.yx01, r0.x, vf0, DataFormat=FMT_16_16, Stride=1, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    4   */          max oPos.__zw, r0.zzzw, r0.zzzw
/*    5   */          mul r1.xy__, r0.wwww, c3.xyyy
/*    6   */          mad r1.xy__, r0.zzzz, c2.xyyy, r1.xyyy
/*    7   */          mad r1.xy__, r0.yyyy, c1.xyyy, r1.xyyy
/*    8   */          mad oPos.xy__, r0.xxxx, c0.xyyy, r1.xyyy
/*    1.1 */       alloc interpolators
/*    2.0 */       exece
/*    9   */          dp4 o0.x___, r0.wzxy, c4.wzxy
/*   10   */          dp4 o0._y__, r0.wzxy, c5.wzxy
/*    2.1 */       cnop
