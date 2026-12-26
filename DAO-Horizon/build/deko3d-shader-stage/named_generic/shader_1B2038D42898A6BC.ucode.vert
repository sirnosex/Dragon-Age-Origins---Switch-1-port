/*    0.0 */       exec
/*    3   */          vfetch_full r1.yxwz, r0.x, vf0, DataFormat=FMT_16_16_16_16_FLOAT, Stride=5, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    4   */          dp4 r0.x___, r1.wzxy, c0.wzxy
/*    5   */          dp4 r0._y__, r1.wzxy, c1.wzxy
/*    6   */          dp4 r0.__z_, r1.wzxy, c2.wzxy
/*    7   */          dp4 r0.___w, r1.wzxy, c3.wzxy
/*    8   */          dp4 oPos.x___, r0.wzxy, c4.wzxy
/*    9   */          dp4 oPos._y__, r0.wzxy, c5.wzxy
/*    1.1 */       exec
/*   10   */          dp4 oPos.__z_, r0.wzxy, c6.wzxy
/*   11   */          dp4 oPos.___w, r0.wzxy, c7.wzxy
/*    2.0 */       alloc interpolators
/*    2.1 */       exece
