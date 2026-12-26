/*    0.0 */       exec
/*    4   */          vfetch_full r3.yxw1, r0.x, vf0, DataFormat=FMT_16_16_16_16_FLOAT, Stride=5, Signed=true, NumFormat=integer, PrefetchCount=5
/*    5   */          vfetch_mini r2.xyz_, Offset=2, DataFormat=FMT_8_8_8_8
/*    6   */          vfetch_mini r4, Offset=3, DataFormat=FMT_8_8_8_8
/*    7   */          vfetch_mini r0._yx0, Offset=4, DataFormat=FMT_16_16_FLOAT, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    8   */          mad r1, r3.zzzz, c2, c3
/*    9   */          mad r1, r3.yyyy, c1.xzyw, r1.xzyw
/*   10   */          mad r1, r3.xxxx, c0.xywz, r1.xzwy
/*   11   */          max oPos, r1.xywz, r1.xywz
/*    1.1 */       alloc interpolators
/*    2.0 */       exec
/*   12   */          mad r6, r4.zyxw, c255.yyyy, c255.xxxx
/*   13   */          mad r4.xyz_, r2.yzxx, c255.yyyy, c255.xxxx
/*   14   */          dp4 r2.x___, c6.zxyw, r3.zxyw
/*   15   */          dp4 r0.x___, c7.zxyw, r3.zxyw
              +       maxs r0._, -r_abs[2].xx
/*   16   */          mul r3.xyz_, r4.yyyy, c2.xzyy
              +       adds_prev r4.___w, c8.x
/*   17   */          mul r2._yzw, r6.xxxx, c2.xxzy
              +       rcp r3.___w, c8.x
/*    2.1 */       exec
/*   18   */          mad r3.xyz_, r4.xxxx, c1.xzyy, r3.xyzz
/*   19   */          mad r5.xyz_, r6.yyyy, c1.xzyy, r2.yzww
/*   20   */          mul r2._yzw, r4.yyzx, r6.yyxz
              +       maxs r0._, r4.ww
/*   21   */          mad r2._yzw, r4.xxyz, r6.xxzy, -r2.yyzw
/*   22   */          mul r2._yzw, r2.yyzw, r6.wwww
              +       muls_prev r3.___w, r3.w
/*   23   */          max o1.___w, r3.wwww, c9.xxxx
/*    3.0 */       exec
/*   24   */          mad o2.xyz0, r6.zzzz, c0.xyzz, r5.xzyy
/*   25   */          mad o1.xyz_, r4.zzzz, c0.xyzz, r3.xzyy
/*   26   */          max o5._111, r0, r0
              +       sges o5.x___, r_abs[0].x
/*   27   */          max o0.xyz_, r0.yzww, r0.yzww
/*   28   */          dp3 r0._y__, r2.wyzz, r2.wyzz
              +       rcp r0.x___, r0.x
/*   29   */          rsq r0._y__, r_abs[0].y
/*    3.1 */       exece
/*   30   */          mul r0, r2.xwzy, r0.xyyy
/*   31   */          max o4.xyz_, r1.xyzz, r1.xyzz
              +       maxs o4.___w, r_abs[0].xx
/*   32   */          mul r1.xyz_, r0.yyyy, c2.xzyy
/*   33   */          mad r0.xyz_, r0.zzzz, c1.xzyy, r1.xyzz
/*   34   */          mad o3.xyz0, r0.wwww, c0.xyzz, r0.xzyy
