/*    0.0 */       exec
/*    3   */          vfetch_full r1.xyz1, r0.x, vf0, DataFormat=FMT_32_32_32_FLOAT, Stride=5, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    4   */          max oPos, r1, r1
/*    1.1 */       alloc interpolators
/*    2.0 */       exec
/*    5   */          vfetch_full r0.__xy, r0.x, vf0, Offset=3, DataFormat=FMT_32_32_FLOAT, Stride=5, Signed=true, NumFormat=integer
/*    6   */          serialize
                      rcp r0.x___, c0.x
/*    7   */          max r1.x___, c2.xxxx, c254.wwww
              +       rcp r0._y__, c1.x
/*    8   */          mulsc o3.__z_, c255.x, r0.y
/*    9   */          max o4.xy__, r0.zwww, r0.zwww
/*   10   */          add o3.x___, c3.xxxx, -c4.xxxx
              +       rcp o3._y__, r1.x
/*    2.1 */       exece
/*   11   */          mul r1.xyz_, r0.xxyy, c255.yzww
              +       maxs r0._, r0.xx
/*   12   */          mad r2, r0.xxxy, c254.xyzz, r0.zzzw
/*   13   */          max o1.x_z_, r2.xyyy, r2.xyyy
/*   14   */          max o0.xy_w, r2.zwww, r2.zwww
              +       adds_prev o0.__z_, r0.z
/*   15   */          add o1._y_w, r1.zzzz, r0.wwww
/*   16   */          add o2, r1.xzyz, r0.zwzw
