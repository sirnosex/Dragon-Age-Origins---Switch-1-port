/*    0.0 */       alloc colors
/*    0.1 */       exec
/*    5   */          mad r2.xy__, c12.xxxx, c253.yyyy, r0.xyyy
/*    6   */          mul r3.xy__, r0.xyyy, c5.wwww
/*    7   */          mul r3.__zw, r0.xxxy, c4.wwww
/*    8   */          mad r0, c12.xxxx, c255.wwzz, r3
/*    9   */          tfetch2D r2.x___, r2.xy, tf2
/*   10   */          tfetch2D r3.___x, r0.xy, tf1
/*    1.0 */       exec
/*   11   */          tfetch2D r2._x__, r0.zw, tf0
/*   12   */          serialize
                      add r2.__z_, -c4.yyyy, c251.wwww
              +       rcp r0._y__, c9.z
/*   13   */          add r2.___w, r1.wwww, -c253.xxxx
              +       rcp r0.x___, c9.y
/*   14   */          mul r3.xyz_, r1.xyzz, r1.xyzz
              +       rcp r0.__z_, c9.x
/*   15   */          adds r0.___w, r3.xy
/*   16   */          add r2._y__, r3.wwww, r2.yyyy
              +       maxs r0._, -r2.ww
/*    1.1 */       exec
/*   17   */          add r2.x___, r2.yyyy, r2.xxxx
              +       muls_prev_sat r3.___w, c251.x
/*   18   */          add r2._y__, r2.xxxx, -c4.xxxx
              +       rcp r2.x___, r0.w
/*   19   */          mad r2._y__, -r3.wwww, c253.wwww, r2.yyyy
/*   20   */          mul r3.xy__, r3.zwww, r2.xzzz
/*   21   */          add r2.___w, r3.yyyy, c4.yyyy
              +       muls r2.x___, c4.zz
/*   22   */          mul r5.xyz_, c9.xyzz, c9.xyzz
              +       maxs r3.__z_, r_abs[3].xx
/*    2.0 */       exec
/*   23   */          max r2.__z_, r_abs[3].xxxx, c_abs[255].xxxx
              +       maxs r3.___w, c_abs[255].xx
/*   24   */          max r2._y__, r2.yyyy, c252.wwww
              +       log r2.___w, r_abs[2].w
/*   25   */          mul r2.xy__, r2.yxxx, r2.wyyy
              +       mins r4.x___, r3.zw
/*   26   */          add r4._y__, -r2.yyyy, r1.zzzz
              +       rcp r4.__z_, r2.z
/*   27   */          mul r1.__zw, r4.xxxy, r4.zzzy
/*   28   */          add r0.___w, r0.wwww, r1.wwww
/*    2.1 */       exec
/*   29   */          mul r5.xyz_, -r5.xyzz, r0.wwww
/*   30   */          mul r2._yzw, r5.xxyz, c251.yyyy
              +       rsq r3._y__, r_abs[0].w
/*   31   */          sgt r3.x___, r_abs[3].xxxx, c_abs[255].xxxx
              +       exp r2._y__, r2.y
/*   32   */          mul r3.__z_, r4.yyyy, r3.yyyy
              +       exp r2.__z_, r2.z
/*   33   */          mul r3._yzw, r3.yyyz, -c2.xxyz
              +       exp r2.___w, r2.w
/*   34   */          dp2add r1._y__, r3.yzzz, r1.xyyy, r3.wwww
/*    3.0 */       exec
/*   35   */          mad r0.___w, -r1.yyyy, c8.yyyy, c8.xxxx
/*   36   */          mulsc r1.x___, c253.w, r1.y
/*   37   */          mul r3.__zw, r1.xxxz, r1.yyyz
              +       mulsc r4.x___, c9.w, r0.z
/*   38   */          mad r0.__z_, r3.wwww, c252.xxxx, c253.zzzz
/*   39   */          mad r0.__z_, r3.wwww, r0.zzzz, c252.yyyy
/*   40   */          mad r0.__z_, r3.wwww, r0.zzzz, c252.zzzz
/*    3.1 */       exec
/*   41   */          mul r3._y__, r3.wwww, r0.zzzz
              +       mulsc r4._y__, c10.w, r0.x
/*   42   */          add r0.x_z_, r3.zyyy, c254.yxxx
              +       mulsc r4.__z_, c11.w, r0.y
/*   43   */          mul r1.x___, r1.zzzz, r0.zzzz
              +       log r1._y__, r_abs[0].w
/*   44   */          mul r0._yz_, r1.xxyy, c254.zzww
              +       rcp r0.___w, c7.z
/*   45   */          add r1.__z_, r0.yyyy, c251.zzzz
              +       exp r0._y__, r0.z
/*   46   */          mad r1.x___, r1.zzzz, r3.xxxx, r1.xxxx
/*    4.0 */       exec
/*   47   */          mul_sat r0.___w, r1.xxxx, r0.wwww
              +       rcp r0._y__, r0.y
/*   48   */          mul r1.xyz_, r0.yyyy, c10.xyzz
              +       exp r0.__z_, r2.x
/*   49   */          mad r3._yzw, r0.xxxx, c11.xxyz, r1.xxyz
/*   50   */          add r0.xy__, -r0.wzzz, c255.yxxx
              +       subsc r1.x___, c255.x, r2.y
/*   51   */          mulsc oC0.___w, c3.x, r0.y
/*   52   */          add r3.x___, r0.xxxx, -r0.wwww
              +       muls r4.___w, r0.ww
/*    4.1 */       exece
/*   53   */          mul r0, r4.wxyz, r3
              +       subsc r1._y__, c255.x, r2.z
/*   54   */          max r0.x___, r0.xxxx, c7.xxxx
              +       subsc r1.__z_, c255.x, r2.w
/*   55   */          mad r0._yzw, r0.yyzw, r1.xxyz, r2.yyzw
/*   56   */          mad r0._yzw, r0.yyzw, c5.xxyz, -c6.xxyz
/*   57   */          mad oC0.xyz_, r0.yzww, r0.xxxx, c6.xyzz
