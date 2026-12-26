/*    0.0 */       exec
/*    3   */          vfetch_full r1.xyz1, r0.x, vf0, DataFormat=FMT_32_32_32_FLOAT, Stride=8, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    4   */          dp4 oPos.x___, c1.zxyw, r1.zxyw
/*    5   */          dp4 oPos._y__, c2.zxyw, r1.zxyw
/*    6   */          dp4 oPos.__z_, c3.zxyw, r1.zxyw
/*    7   */          dp4 oPos.___w, c4.zxyw, r1.zxyw
/*    1.1 */       alloc interpolators
/*    2.0 */       exec
/*    8   */          vfetch_full r1, r0.x, vf0, Offset=3, DataFormat=FMT_32_32_32_32_FLOAT, Stride=8, Signed=true, NumFormat=integer, PrefetchCount=5
/*    9   */          vfetch_mini r2.zyxw, Offset=7, DataFormat=FMT_8_8_8_8
/*   10   */          serialize
                      mul r0.x___, r1.zzzz, c0.zzzz
              +       rcp r0.__z_, c0.x
/*   11   */          sgts o1.x___, -r_abs[0].x
/*   12   */          max o0.__zw, r1.zzzw, r1.zzzw
/*   13   */          mul r0.___w, r0.xxxx, r0.zzzz
/*    2.1 */       exece
/*   14   */          max o2, r2, r2
/*   15   */          frcs r0._y__, r0.w
/*   16   */          mulsc r0.x___, c0.x, r0.y
/*   17   */          floor r0.xy__, r0.xwww
              +       rcp r0.___w, c0.y
/*   18   */          mul r0.xy__, r0.xyyy, r0.zwww
/*   19   */          mad o0.xy__, r0.zwww, r1.xyyy, r0.xyyy
