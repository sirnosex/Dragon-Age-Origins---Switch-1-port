/*    0.0 */       exec
/*    3   */          vfetch_full r3.xyz1, r0.x, vf0, DataFormat=FMT_32_32_32_FLOAT, Stride=8, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    4   */          dp4 oPos.x___, c1.zxyw, r3.zxyw
/*    5   */          dp4 oPos._y__, c2.zxyw, r3.zxyw
/*    6   */          dp4 oPos.__z_, c3.zxyw, r3.zxyw
/*    7   */          dp4 oPos.___w, c4.zxyw, r3.zxyw
/*    1.1 */       alloc interpolators
/*    2.0 */       exec
/*    8   */          vfetch_full r2, r0.x, vf0, Offset=3, DataFormat=FMT_32_32_32_32_FLOAT, Stride=8, Signed=true, NumFormat=integer, PrefetchCount=5
/*    9   */          vfetch_mini r1.zyxw, Offset=7, DataFormat=FMT_8_8_8_8
/*   10   */          serialize
                      add r0.xyz_, r3.xyzz, -c5.xyzz
              +       maxs r0._, c0.ww
/*   11   */          max o0, r2, r2
/*   12   */          max o2, r1, r1
/*   13   */          dp3 r0.x___, r0.zxyy, r0.zxyy
              +       muls_prev r0._y__, c255.x
/*    2.1 */       exece
/*   14   */          mul r0.x___, r0.yyyy, r0.xxxx
/*   15   */          exp r0.x___, r0.x
/*   16   */          rcp_sat o1.x___, r0.x
