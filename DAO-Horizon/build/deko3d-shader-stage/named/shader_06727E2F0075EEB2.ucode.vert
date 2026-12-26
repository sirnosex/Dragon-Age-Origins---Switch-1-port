/*    0.0 */       exec
/*    3   */          vfetch_full r1.yxwz, r0.x, vf0, DataFormat=FMT_16_16_16_16_FLOAT, Stride=6, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    4   */          mul r0, r1.wwww, c3.xwzy
/*    5   */          mad r0, r1.zzzz, c2.xwzy, r0
/*    6   */          mad r0, r1.yyyy, c1.xzyw, r0.xzwy
/*    7   */          mad oPos, r1.xxxx, c0, r0.xzyw
/*    1.1 */       alloc interpolators
/*    2.0 */       exece
/*    8   */          dp4 r0.x___, r1.wzxy, c7.wzxy
/*    9   */          dp4 r0._y__, r1.wzxy, c6.wzxy
              +       rcp r0.x___, r0.x
/*   10   */          mul r0.x___, r0.yyyy, r0.xxxx
/*   11   */          max r0._, c0, c0
/*    2.1 */       cnop
