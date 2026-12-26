/*    0.0 */       exec
/*    4   */          vfetch_full r6.xyz1, r0.x, vf0, DataFormat=FMT_32_32_32_FLOAT, Stride=15, Signed=true, NumFormat=integer, PrefetchCount=8
/*    5   */          vfetch_mini r2._xyz, Offset=3, DataFormat=FMT_32_32_32_32_FLOAT, Signed=true, NumFormat=integer
/*    6   */          vfetch_mini r4.zyxw, Offset=7, DataFormat=FMT_8_8_8_8
/*    7   */          vfetch_full r0._xyz, r0.x, vf0, Offset=8, DataFormat=FMT_32_32_32_FLOAT, Stride=15, Signed=true, NumFormat=integer, PrefetchCount=7
/*    8   */          vfetch_mini r3, Offset=11, DataFormat=FMT_32_32_32_32_FLOAT, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    9   */          dp4 r1.___w, c8.zxyw, r6.zxyw
/*   10   */          dp4 r1.__z_, c7.zxyw, r6.zxyw
/*   11   */          dp4 r1._y__, c6.zxyw, r6.zxyw
/*   12   */          dp4 r1.x___, c5.zxyw, r6.zxyw
/*   13   */          max oPos, r1, r1
/*    1.1 */       alloc interpolators
/*    2.0 */       exec
/*   14   */          dp4 r0.x___, c12.zxyw, r6.zxyw
/*   15   */          mad r3, r3.zyxw, c255.yyyy, c255.xxxx
/*   16   */          mad r5.xy_w, r0.zwyy, c255.yyyy, c255.xxxx
/*   17   */          dp4 r2.x___, c11.zxyw, r6.zxyw
/*   18   */          mul r7._yzw, r5.yyyy, c2.xxzy
              +       maxs r0._, -r_abs[2].xx
/*   19   */          mul r6.xyz_, r3.xxxx, c2.xzyy
              +       adds_prev r7.x___, c3.x
/*    2.1 */       exec
/*   20   */          mul r0._yzw, r5.yywx, r3.yyxz
              +       rcp r6.___w, c3.x
/*   21   */          mad r0._yzw, r5.xxyw, r3.xxzy, -r0.yyzw
/*   22   */          mad r5.xyz_, r5.xxxx, c1.xzyy, r7.yzww
/*   23   */          mad r6.xyz_, r3.yyyy, c1.xzyy, r6.xyzz
/*   24   */          mul r6.___w, r7.xxxx, r6.wwww
/*   25   */          max o1.___w, r6.wwww, c4.xxxx
/*    3.0 */       exec
/*   26   */          mad o2.xyz0, r3.zzzz, c0.xyzz, r6.xzyy
/*   27   */          mad o1.xyz_, r5.wwww, c0.xyzz, r5.xzyy
/*   28   */          max o0.xyz_, r2.yzww, r2.yzww
/*   29   */          max o5, r4, r4
/*   30   */          mul r2._yzw, r0.yyzw, r3.wwww
/*   31   */          dp3 r0._y__, r2.wyzz, r2.wyzz
              +       rcp r0.x___, r0.x
/*    3.1 */       exece
/*   32   */          rsq r0._y__, r_abs[0].y
/*   33   */          mul r0, r2.xwzy, r0.xyyy
/*   34   */          max o4.xyz_, r1.xyww, r1.xyww
              +       maxs o4.___w, r_abs[0].xx
/*   35   */          mul r1.xyz_, r0.yyyy, c2.xzyy
/*   36   */          mad r0.xyz_, r0.zzzz, c1.xzyy, r1.xyzz
/*   37   */          mad o3.xyz0, r0.wwww, c0.xyzz, r0.xzyy
