/*    0.0 */       exec
/*    3   */          vfetch_full r1.xyz1, r0.x, vf0, DataFormat=FMT_32_32_32_FLOAT, Stride=8, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    4   */          dp4 oPos.x___, c0.zxyw, r1.zxyw
/*    5   */          dp4 oPos._y__, c1.zxyw, r1.zxyw
/*    6   */          dp4 oPos.__z_, c2.zxyw, r1.zxyw
/*    7   */          dp4 oPos.___w, c3.zxyw, r1.zxyw
/*    1.1 */       alloc interpolators
/*    2.0 */       exece
/*    8   */          vfetch_full r1.zyxw, r0.x, vf0, Offset=7, DataFormat=FMT_8_8_8_8, Stride=8
/*    9   */          vfetch_full r0, r0.x, vf0, Offset=3, DataFormat=FMT_32_32_32_32_FLOAT, Stride=8, Signed=true, NumFormat=integer
/*   10   */          serialize
                      sgts o1.x___, -r_abs[0].x
/*   11   */          max o0, r0, r0
/*   12   */          max o2, r1, r1
/*    2.1 */       cnop
