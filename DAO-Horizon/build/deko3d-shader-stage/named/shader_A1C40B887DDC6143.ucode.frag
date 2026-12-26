/*    0.0 */       alloc colors
/*    0.1 */       exec
/*    5   */          mul r6.xy__, r0.xyyy, c17.wwww
              +       retain_prev r5._
/*    6   */          mul r4._yz_, r0.xxyy, c255.xxxx
              +       retain_prev r5._
/*    7   */          tfetch2D r3.___x, r6.xy, tf1
/*    8   */          tfetch2D r6, r4.yz, tf11
/*    9   */          tfetch2D r0.z_y_, r0.xy, tf0
/*   10   */          serialize
                      add r4._y__, -c19.zzzz, c255.yyyy
              +       retain_prev r5._
/*    1.0 */       exec
/*   11   */          max r0._y__, r4.xxxx, c21.xxxx
              +       maxs r5._, -c16.xx
/*   12   */          dp3 r7.___w, r3.zxyy, r3.zxyy
              +       adds_prev r9.___w, c255.y
/*   13   */          dp3 r4.x___, r1.zxyy, r1.zxyy
              +       maxs r5._, -c16.yy
/*   14   */          add r11.xyz_, -r2.xzyy, c0.xzyy
              +       adds_prev r0.___w, c255.y
/*   15   */          add r9.xyz_, -r2.zyxx, c7.zyxx
              +       maxs r5._, -c16.zz
/*   16   */          add r10.xyz_, -r2.zyxx, c5.zyxx
              +       adds_prev r2._y__, c255.y
/*    1.1 */       exec
/*   17   */          mul oC0.___w, r0.xxxx, r5.wwww
/*   18   */          dp3 r7.x___, r10.xzyy, r10.xzyy
              +       maxs r5._, -c16.ww
/*   19   */          dp3 r5.___w, r9.xzyy, r9.xzyy
              +       adds_prev r1.___w, c255.y
/*   20   */          dp3 r2.__z_, r11.yxzz, r11.yxzz
              +       rcp r2.___w, c19.y
/*   21   */          add r2.x___, -r0.zzzz, c255.yyyy
              +       rcp r7._y__, c5.w
/*   22   */          mul r8.xyz_, r2.xxxx, c15.xyzz
              +       rsq r2.x___, r_abs[4].x
/*    2.0 */       exec
/*   23   */          mul r12.xyz_, r2.xxxx, -c2.zyxx
              +       rcp r7.__z_, c0.w
/*   24   */          mul r4.x_zw, r2.xxxx, r1.xyyz
              +       rsq r2.x___, r_abs[7].w
/*   25   */          mul r3.xyz_, r2.xxxx, r3.xyzz
              +       rcp r7.___w, c7.w
/*   26   */          dp3 r8.___w, r4.wxzz, r3.zxyy
              +       rcp r2.x___, r9.w
/*   27   */          dp3 r0.x___, r12.xzyy, r1.zxyy
              +       rsq r1.x___, r_abs[2].z
/*   28   */          mul r1.xyz_, r11.xzyy, r1.xxxx
              +       rsq r3.x___, r_abs[5].w
/*    2.1 */       exec
/*   29   */          mul r9.xyz_, r9.xyzz, r3.xxxx
              +       rsq r3.x___, r_abs[7].x
/*   30   */          mad r8.xyz_, r3.wwww, c13.xyzz, r8.xyzz
              +       retain_prev r5._
/*   31   */          mul r3._yzw, r10.xxyz, r3.xxxx
              +       sqrt r3.x___, r_abs[7].x
/*   32   */          dp3 r7.x___, r4.wxzz, r3.ywzz
              +       sqrt r3._y__, r_abs[2].z
/*   33   */          mad r8.xyz_, r0.zzzz, c11.xyzz, r8.xyzz
              +       retain_prev r5._
/*   34   */          dp3 r0.__z_, r4.wxzz, r9.xzyy
              +       sqrt r3.__z_, r_abs[5].w
/*    3.0 */       exec
/*   35   */          mul_sat r9._yzw, r7.wwyz, r3.zzxy
              +       rcp r2._y__, r2.y
/*   36   */          dp3 r9.x___, r4.wxzz, r1.zxyy
              +       rcp r2.__z_, r0.w
/*   37   */          mad r3.x___, r9.xxxx, c254.yyyy, c255.zzzz
              +       retain_prev r5._
/*   38   */          mad r3.__zw, r0.zzzx, c254.yyyy, c255.zzzz
              +       retain_prev r5._
/*   39   */          mad r7._yzw, r9.yyzw, c255.zzzz, c255.xxxx
              +       retain_prev r5._
/*   40   */          mul r2, r8.xzyw, r2
              +       maxs r5.___w, r6.ww
/*    3.1 */       exec
/*   41   */          add_sat r1.x___, r_abs[2].wwww, -c19.zzzz
              +       mulsc r1._y__, c19.x, r5.w
/*   42   */          mad r3._y__, r7.xxxx, c254.yyyy, c255.zzzz
              +       retain_prev r5._
/*   43   */          mad r0.x_zw, r7.ywwz, c255.wwww, c254.zzzz
              +       retain_prev r5._
/*   44   */          add r5.___w, r4.yyyy, -r1.xxxx
              +       cos r1.x___, r0.x
/*   45   */          mul r0.x___, r1.yyyy, r_abs[5].wwww
              +       cos r1._y__, r0.w
/*   46   */          mul r4.xyz_, r6.xyzz, c18.xyzz
              +       mulsc r5.___w, c18.w, r0.x
/*    4.0 */       exec
/*   47   */          max r3, r3.wzxy, c254.xxxx
              +       cos r1.__z_, r0.z
/*   48   */          mad r0.x_zw, r4.xyyz, r5.wwww, -c20.xyyz
              +       retain_prev r5._
/*   49   */          mad r5.xyz_, r3.xxxx, c3.xyzz, r5.xyzz
              +       retain_prev r5._
/*   50   */          mul r1.xyz_, r1.zxyy, r1.zxyy
              +       retain_prev r5._
/*   51   */          mul r1.xyz_, r1.yxzz, r3.yzww
              +       retain_prev r5._
/*   52   */          mad r5.xyz_, r1.xxxx, c8.xyzz, r5.xyzz
              +       retain_prev r5._
/*    4.1 */       exece
/*   53   */          mad r5.xyz_, r1.zzzz, c6.xzyy, r5.xzyy
              +       retain_prev r5._
/*   54   */          mad r5.xyz_, r1.yyyy, c1.xyzz, r5.xzyy
              +       retain_prev r5._
/*   55   */          mul_sat r5.xyz_, r2.xyzz, r5.xzyy
              +       retain_prev r5._
/*   56   */          mul r1.xyz_, r5.xyzz, r1.wwww
              +       subsc r5.x___, c255.y, r5.w
/*   57   */          mad r5.xyz_, r1.xyzz, r5.xxxx, r0.xwzz
              +       retain_prev r5._
/*   58   */          mad oC0.xyz_, r5.xzyy, r0.yyyy, c20.xyzz
