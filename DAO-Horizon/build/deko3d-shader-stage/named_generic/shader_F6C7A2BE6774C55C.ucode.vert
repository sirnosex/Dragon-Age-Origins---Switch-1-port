/*    0.0 */       exec
/*    3   */          vfetch_full r1.xyz1, r0.x, vf0, DataFormat=FMT_32_32_32_FLOAT, Stride=3, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    4   */          mul r0, r1.wwww, c3.xwzy
/*    5   */          mad r0, r1.zzzz, c2.xwzy, r0
/*    6   */          mad r0, r1.yyyy, c1.xzyw, r0.xzwy
/*    7   */          mad oPos, r1.xxxx, c0, r0.xzyw
/*    1.1 */       alloc interpolators
/*    2.0 */       exece
/*    2.1 */       cnop
