/*    0.0 */       alloc colors
/*    0.1 */       exec
/*    7   */          tfetch2D r14.xy__, r0.xy, tf2
/*    8   */          tfetch2D r14.__xy, r0.xy, tf6
/*    9   */          tfetch2D r9.xyz_, r0.xy, tf1
/*   10   */          tfetch2D r8, r0.xy, tf11
/*   11   */          tfetch2D r7.xwyz, r0.xy, tf0
/*   12   */          serialize
                      dp3 r0.x___, r4.zxyy, r4.zxyy
              +       retain_prev r6._
/*    1.0 */       exec
/*   13   */          add r10.xyz_, -r5.zyxx, c0.zyxx
              +       maxs r6._, c11.xx
/*   14   */          add r12.xyz_, -r5.zyxx, c5.zyxx
              +       muls_prev r0._y__, c9.x
/*   15   */          max oC0._, r6, r6
              +       maxs oC0.___w, r6.ww
/*   16   */          add r13.xyz_, -r5.xyzz, c7.xyzz
              +       maxs r6._, r0.yy
/*   17   */          dp3 r6.___w, r13.zxyy, r13.zxyy
              +       muls_prev r18.x___, r9.x
/*   18   */          dp3 r0._y__, r12.xzyy, r12.xzyy
              +       rcp r16.x___, c0.w
/*    1.1 */       exec
/*   19   */          mul r11.xy_w, r9.yxzz, c9.yxzz
              +       rcp r16._y__, c5.w
/*   20   */          dp3 r1.___w, r10.xzyy, r10.xzyy
              +       rcp r16.__z_, c7.w
/*   21   */          mul r18._yz_, r11.yyyy, c11.yyzz
              +       sqrt r17.x___, r_abs[1].w
/*   22   */          mad r14, r14, c254.xxxx, c255.yyyy
              +       retain_prev r6._
/*   23   */          mul r5, r14.xwyz, r14.xwyz
              +       sqrt r17._y__, r_abs[0].y
/*   24   */          mul r15, r14.yywy, r3.xyyz
              +       sqrt r17.__z_, r_abs[6].w
/*    2.0 */       exec
/*   25   */          mad r15, r14.xxxz, r2.xzyy, r15.xwyz
              +       retain_prev r6._
/*   26   */          max r17.xyz_, r17.xyzz, c255.wwww
              +       rsq r4.___w, r_abs[0].x
/*   27   */          mad r11.xyz_, r11.xxxx, c13.xyzz, r18.xyzz
              +       retain_prev r6._
/*   28   */          mad r11.xyz_, r11.wwww, c15.xyzz, r11.xyzz
              +       retain_prev r6._
/*   29   */          add r0.xy__, r5.xwww, r5.zyyy
              +       rcp r6.___w, r17.z
/*   30   */          add r5.x__w, -r0.yxxx, c255.zzzz
              +       rcp r0.x___, r17.y
/*    2.1 */       exec
/*   31   */          mul r12.xyz_, r12.xyzz, r0.xxxx
              +       rcp r0.x___, r17.x
/*   32   */          mul r8.xyz_, r8.xyzz, c17.xyzz
              +       retain_prev r6._
/*   33   */          dp3 r0._y__, r9.zxyy, c9.zxyy
              +       retain_prev r6._
/*   34   */          mul r9._yzw, r4.wwww, r4.xxyz
              +       retain_prev r6._
/*   35   */          dp3 r11.___w, r9.wyzz, r1.zxyy
              +       retain_prev r6._
/*   36   */          mul_sat r16.xyz_, r17.xyzz, r16.xyzz
              +       maxs r6._, -c18.zz
/*    3.0 */       exec
/*   37   */          mul r10.xyz_, r10.zyxx, r0.xxxx
              +       adds_prev r3.___w, c255.z
/*   38   */          mul r13.xyz_, r13.zyxx, r6.wwww
              +       sqrt r6.___w, r_abs[5].x
/*   39   */          mad r16.xyz_, r16.xyzz, c254.yyyy, c255.xxxx
              +       retain_prev r6._
/*   40   */          add r5.xyz_, r11.xyzz, -r7.xzww
              +       sqrt r0.x___, r_abs[5].w
/*   41   */          mad r5.xyz_, r5.xyzz, r0.yyyy, r7.xzww
              +       retain_prev r6._
/*   42   */          mad r11.xyz_, r0.xxxx, r1.xzyy, r15.xyzz
              +       retain_prev r6._
/*    3.1 */       exec
/*   43   */          mad r7.x_zw, r16.xyyz, c254.zzzz, c254.wwww
              +       retain_prev r6._
/*   44   */          mul r1.x_zw, r6.wwww, r1.xyyz
              +       cos r1._y__, r7.x
/*   45   */          mad r0.xy__, r14.wwww, r3.xzzz, r1.xwww
              +       retain_prev r6._
/*   46   */          add r3._y__, r15.wwww, r1.zzzz
              +       cos r9.x___, r7.z
/*   47   */          dp3 r6.___w, r11.yxzz, r11.yxzz
              +       cos r7.x___, r7.w
/*   48   */          mad r3.x_z_, r14.zzzz, r2.xzzz, r0.xyyy
              +       retain_prev r6._
/*    4.0 */       exec
/*   49   */          mul r1.x___, r1.yyyy, r1.yyyy
              +       rsq r6.___w, r_abs[6].w
/*   50   */          mul r11.xyz_, r11.xzyy, r6.wwww
              +       maxs r0.x___, r7.yy
/*   51   */          dp3_sat r2.___w, r11.zxyy, -c2.zxyy
              +       maxs r6.___w, r8.ww
/*   52   */          dp3_sat r7.__z_, r11.zxyy, r13.xzyy
              +       mulsc r0._y__, c18.x, r6.w
/*   53   */          dp3 r2._y__, r11.zxyy, r9.wyzz
              +       maxs r6.___w, r7.yy
/*   54   */          dp3 r2.x___, r3.zxyy, r3.zxyy
              +       subsc r9.___w, c255.z, r6.w
/*    4.1 */       exec
/*   55   */          dp3_sat r9.__z_, r11.zxyy, r12.xzyy
              +       muls r9._y__, r9.xx
/*   56   */          dp3_sat r1.__z_, r11.zxyy, r10.zxyy
              +       rcp r1.___w, c18.y
/*   57   */          mul r10.xyz_, r9.xyyy, c6.xyzz
              +       rsq r6.___w, r_abs[2].x
/*   58   */          mul r3.xyz_, r3.xyzz, r6.wwww
              +       maxs r6.___w, r1.yy
/*   59   */          mul r3.xyz_, r3.xyzz, r4.wwww
              +       mulsc r11.x___, c1.x, r6.w
/*   60   */          mul r10.xyz_, r10.xyzz, r9.xzzz
              +       mulsc r11._y__, c1.y, r1.x
/*    5.0 */       exec
/*   61   */          dp3 r2.x___, r3.zxyy, r4.zxyy
              +       mulsc r11.__z_, c1.z, r1.x
/*   62   */          mul r4, r11, r1.yzzw
              +       muls r7._y__, r7.xx
/*   63   */          add_sat r6.___w, r_abs[4].wwww, -c18.zzzz
              +       log r2._y__, r_abs[2].y
/*   64   */          add r6.___w, r3.wwww, -r6.wwww
              +       log r2.x___, r_abs[2].x
/*   65   */          add r3._yz_, r4.yyzz, r10.yyzz
              +       maxs r6._, r0.yy
/*   66   */          mul r3.x__w, r2.xyyy, c16.xzzz
              +       muls_prev r6.___w, r_abs[6].w
/*    5.1 */       exec
/*   67   */          mul r6.___w, r6.wwww, c17.wwww
              +       exp r0._y__, r3.w
/*   68   */          mul r2.xyz_, r8.xyzz, r6.wwww
              +       exp r7.___w, r3.x
/*   69   */          mul r8._yzw, r7.xxyy, c8.xxyz
              +       mulsc r10.___w, c16.w, r0.y
/*   70   */          mul r3.x__w, r10.xwww, r9.zwww
              +       mulsc r8.x___, c16.y, r0.x
/*   71   */          mad r4.x___, r4.xxxx, r1.zzzz, r3.xxxx
              +       retain_prev r6._
/*   72   */          mul r1, r8, r7.wxzz
              +       retain_prev r6._
/*    6.0 */       exec
/*   73   */          mad r1._y__, r1.yyyy, r7.zzzz, r4.xxxx
              +       retain_prev r6._
/*   74   */          add r3.x___, r1.xxxx, r3.wwww
              +       subsc r1.x___, c255.z, r6.w
/*   75   */          add r1.__zw, r3.yyyz, r1.zzzw
              +       maxs r6._, r3.xx
/*   76   */          mad r1._yzw, r2.wwww, c3.xxyz, r1.yyzw
              +       retain_prev r6._
/*   77   */          add r6._yzw, r1.yyzw, r6.xxyz
              +       muls_prev r6.x___, r0.z
/*   78   */          mad r6.xyz_, r5.xyzz, r6.yzww, r6.xxxx
              +       retain_prev r6._
/*    6.1 */       exece
/*   79   */          mad oC0.xyz_, r6.xyzz, r1.xxxx, r2.xyzz
