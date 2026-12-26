/*    0.0 */       alloc colors
/*    0.1 */       exec
/*    6   */          mul r6.xyz_, c7.xyzz, c7.xyzz
              +       rcp r0.x___, r2.w
/*    7   */          mul r0._yz_, r0.xxxx, r2.xxyy
              +       rcp r0.x___, c7.z
/*    8   */          tfetch2D r3.yzxw, r0.yz, tf0
/*    9   */          serialize
                      mul r2.xy_w, r1.xyzz, r1.xyzz
              +       rcp r0._y__, c7.y
/*   10   */          dp3 r1.___w, r1.zxyy, r1.zxyy
              +       rcp r0.__z_, c7.x
/*   11   */          add r0.___w, r2.xxxx, r2.yyyy
              +       rsq r1.___w, r_abs[1].w
/*    1.0 */       exec
/*   12   */          mul r4._y__, r1.wwww, r1.zzzz
              +       rcp r0.___w, r0.w
/*   13   */          mul r2.xyz_, r1.wwww, -c2.xyzz
/*   14   */          dp3 r4.__z_, r2.zxyy, r1.zxyy
              +       maxs r0._, r2.ww
/*   15   */          dp3_sat r8._y__, r2.zxyy, r1.zxyy
              +       muls_prev r0.___w, r0.w
/*   16   */          mad r1.___w, -r8.yyyy, c6.yyyy, c6.xxxx
/*   17   */          max r1.x___, r_abs[0].wwww, c_abs[255].yyyy
/*    1.1 */       exec
/*   18   */          mad r1._y__, r_abs[4].zzzz, c249.xxxx, c250.xxxx
/*   19   */          mad r1._y__, r1.yyyy, r_abs[4].zzzz, c251.xxxx
/*   20   */          add r2.x___, -r_abs[4].zzzz, c255.yyyy
              +       rcp r1.x___, r1.x
/*   21   */          min r1.__z_, r_abs[0].wwww, c_abs[255].yyyy
              +       sqrt r2.x___, r_abs[2].x
/*   22   */          mul r2.___w, r1.zzzz, r1.xxxx
              +       muls r1.x___, r_abs[4].yy
/*   23   */          mul r1.xy__, r1.yxxx, r_abs[4].zyyy
/*    2.0 */       exec
/*   24   */          mul r1._y__, -r1.yyyy, c250.zzzz
/*   25   */          mul r4.x__w, c5.zzzz, c254.yxxx
              +       mulsc r2.__z_, c255.z, r2.x
/*   26   */          sgt r8.__z_, -r4.zzzz, r4.zzzz
              +       addsc r2._y__, c249.z, r1.x
/*   27   */          sgt r0.___w, r_abs[0].wwww, c_abs[255].yyyy
/*   28   */          mul r7.xyz_, r2.yzww, r2.xyww
/*   29   */          mad r1.x___, r7.zzzz, c250.wwww, c252.yyyy
/*    2.1 */       exec
/*   30   */          mad r1.x___, r7.zzzz, r1.xxxx, c252.zzzz
/*   31   */          mad r1.x___, r7.zzzz, r1.xxxx, c252.wwww
/*   32   */          mad r1.__z_, r7.zzzz, r1.xxxx, c251.zzzz
/*   33   */          mul r1.x___, r2.wwww, r1.zzzz
              +       log r1.___w, r_abs[1].w
/*   34   */          mul r1.x__w, r1.xwww, c255.zwww
/*   35   */          add r1.x___, r1.xxxx, c249.wwww
              +       exp r1.___w, r1.w
/*    3.0 */       exec
/*   36   */          dp2add r0.___w, r1.xxxx, r0.wwww, c250.yyyy
/*   37   */          add r1.x___, r7.yyyy, c253.zzzz
              +       rcp r1.___w, r1.w
/*   38   */          mul r5._yzw, r1.wwww, c8.xxyz
/*   39   */          dp2add r0.___w, r2.wwww, r1.zzzz, r0.wwww
/*   40   */          mad r0.___w, r0.wwww, c251.yyyy, c253.yyyy
/*   41   */          frc r8.x___, r0.wwww
              +       rcp r8.___w, r4.x
/*    3.1 */       exec
/*   42   */          mul r1.__zw, r8.yyyx, c253.yyyx
              +       mulsc r5.x___, c7.w, r0.z
/*   43   */          mul r1.xyz_, r1.zyxx, r8.ywzz
              +       addsc r0.__z_, c252.x, r1.w
/*   44   */          add r0.___w, r7.xxxx, r1.zzzz
              +       addsc r1.___w, c249.y, r1.x
/*   45   */          mad r4.xyz_, r1.wwww, c9.xyzz, r5.yzww
/*   46   */          mul r0.___w, r_abs[0].wwww, r_abs[0].wwww
              +       cos r0.__z_, r0.z
/*   47   */          mul r2.xy__, r0.zwww, c254.zwww
              +       mulsc r5._y__, c8.w, r0.y
/*    4.0 */       exec
/*   48   */          add r0._yz_, r2.xxyy, c255.xxyy
              +       mulsc r5.__z_, c9.w, r0.x
/*   49   */          sgt r0.___w, r4.wwww, c253.wwww
              +       rcp r0.x___, r0.z
/*   50   */          mad r0.x___, -r2.yyyy, r0.xxxx, r0.yyyy
/*   51   */          mul r0.x___, r0.xxxx, c251.wwww
              +       muls r2._y__, r3.xw
/*   52   */          mul r0.x___, r0.xxxx, r0.xxxx
              +       muls r2.__z_, r3.yw
/*   53   */          mul r6.xyz_, -r6.xyzz, r0.xxxx
              +       maxs r0._y__, r3.ww
/*    4.1 */       exec
/*   54   */          mul r3.xy_w, r6.xyzz, c250.zzzz
              +       mulsc r0.x___, c10.x, r0.y
/*   55   */          mul r2.x___, r0.xxxx, r3.zzzz
              +       exp r0.x___, r3.x
/*   56   */          mul r2._yz_, r2.yyzz, c10.xxxx
              +       exp r0._y__, r3.y
/*   57   */          mul r3.xyz_, r5.xyzz, r4.xyzz
              +       exp r0.__z_, r3.w
/*   58   */          add r0.xyz_, -r0.xyzz, c255.yyyy
/*   59   */          mul r0.xyz_, r3.xyzz, r0.xyzz
/*    5.0 */       exece
/*   60   */          add r3.xyz_, r0.xyzz, -c4.xyzz
/*   61   */          mad r3.xyz_, r3.xyzz, c5.xxxx, c4.xyzz
/*   62   */          add r3.xyz_, r3.xyzz, -r0.xyzz
              +       exp_sat r1.x___, r1.y
/*   63   */          mad r1.xyz_, r3.xyzz, r1.xxxx, r0.xyzz
/*   64   */          cndgt r0.xyz_, r0.wwww, r1.xyzz, r0.xyzz
/*   65   */          add_sat oC0.xyz_, r2.xyzz, r0.xyzz
              +       maxs oC0.___w, c3.xx
/*    5.1 */       cnop
