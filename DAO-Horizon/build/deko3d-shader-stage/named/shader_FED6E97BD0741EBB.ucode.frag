/*    0.0 */       alloc colors
/*    0.1 */       exec
/*   10   */          mul r7.xy__, r0.xyyy, c18.wwww
              +       retain_prev r6._
/*   11   */          mul r5._yz_, r0.xxyy, c253.xxxx
              +       retain_prev r6._
/*   12   */          tfetch2D r4.___x, r7.xy, tf1
/*   13   */          tfetch2D r8.wxyz, r5.yz, tf11
/*   14   */          tfetch2D r0, r0.xy, tf0
/*   15   */          serialize
                      dp3 r2.___w, r1.zxyy, r1.zxyy
              +       retain_prev r6._
/*    1.0 */       exec
/*   16   */          dp3 r5._y__, r3.zxyy, r3.zxyy
              +       retain_prev r6._
/*   17   */          add r10.xyz_, -r2.zyxx, c0.zyxx
              +       retain_prev r6._
/*   18   */          add r11.xyz_, -r2.zyxx, c5.zyxx
              +       retain_prev r6._
/*   19   */          add r12.xyz_, -r2.zyxx, c7.zyxx
              +       retain_prev r6._
/*   20   */          mul oC0.___w, r0.zzzz, r6.wwww
/*   21   */          dp3 r3.___w, r12.xzyy, r12.xzyy
              +       rcp r9._y__, c20.y
/*    1.1 */       exec
/*   22   */          mad r2.__z_, r0.xxxx, c254.xxxx, c254.yyyy
              +       retain_prev r6._
/*   23   */          dp3 r1.___w, r11.xzyy, r11.xzyy
              +       rcp r9.x___, c0.w
/*   24   */          dp3 r2.x___, r10.xzyy, r10.xzyy
              +       rcp r9.__z_, c5.w
/*   25   */          add r6.___w, -r0.yyyy, c254.zzzz
              +       rcp r9.___w, c7.w
/*   26   */          mul r7.xyz_, r6.wwww, c15.xyzz
              +       rsq r2._y__, r_abs[5].y
/*   27   */          mul r14.xyz_, r6.wwww, c16.xyzz
              +       rsq r2.___w, r_abs[2].w
/*    2.0 */       exec
/*   28   */          mul r15.xyz_, r2.wwww, r1.xyzz
              +       rsq r6.___w, r_abs[2].x
/*   29   */          mul r5._yzw, r2.yyyy, r3.xxyz
              +       sqrt r2.x___, r_abs[2].x
/*   30   */          dp3 r12.___w, r15.zxyy, r5.wyzz
              +       sqrt r2._y__, r_abs[1].w
/*   31   */          mad r13.xyz_, r15.zxyy, r2.zzzz, r4.zxyy
              +       retain_prev r6._
/*   32   */          mad r3.xyz_, r4.wwww, c14.xyzz, r14.xyzz
              +       retain_prev r6._
/*   33   */          mad r4.xyz_, r4.wwww, c13.xyzz, r7.xyzz
              +       retain_prev r6._
/*    2.1 */       exec
/*   34   */          mad r4.xyz_, r0.yyyy, c11.xzyy, r4.xzyy
              +       retain_prev r6._
/*   35   */          mad r7.xyz_, r0.yyyy, c12.xzyy, r3.xzyy
              +       retain_prev r6._
/*   36   */          dp3 r3._y__, r13.xyzz, r13.xyzz
              +       sqrt r2.__z_, r_abs[3].w
/*   37   */          mul_sat r2.xyz_, r9.xzww, r2.xyzz
              +       rsq r9.x___, r_abs[3].w
/*   38   */          mad r2.xyz_, r2.xyzz, c254.wwww, c253.xxxx
              +       retain_prev r6._
/*   39   */          mul r14, r12, r9.xxxy
              +       rsq r3.x___, r_abs[1].w
/*    3.0 */       exec
/*   40   */          add_sat r1.___w, r_abs[14].wwww, -c20.zzzz
              +       rsq r3.___w, r_abs[3].y
/*   41   */          mul r9.xyz_, r8.yzww, c19.xyzz
              +       retain_prev r6._
/*   42   */          mul r12.xyz_, r2.wwww, -c2.zyxx
              +       retain_prev r6._
/*   43   */          dp3 r2.___w, r12.xzyy, r1.zxyy
              +       retain_prev r6._
/*   44   */          add r12.xyz_, r5.yzww, -c2.xyzz
              +       retain_prev r6._
/*   45   */          mul r1.xyz_, r11.xyzz, r3.xxxx
              +       retain_prev r6._
/*    3.1 */       exec
/*   46   */          mul r10.xyz_, r10.zyxx, r6.wwww
              +       retain_prev r6._
/*   47   */          dp3 r3.x___, r15.zxyy, r10.zxyy
              +       retain_prev r6._
/*   48   */          dp3 r3._y__, r15.zxyy, r1.xzyy
              +       retain_prev r6._
/*   49   */          dp3 r6.___w, r12.zxyy, r12.zxyy
              +       retain_prev r6._
/*   50   */          add r10.xyz_, r5.wzyy, r10.zyxx
              +       retain_prev r6._
/*   51   */          add r11.xyz_, r5.wzyy, r1.xyzz
              +       retain_prev r6._
/*    4.0 */       exec
/*   52   */          dp3 r4.___w, r11.xzyy, r11.xzyy
              +       retain_prev r6._
/*   53   */          dp3 r1.__z_, r10.xzyy, r10.xzyy
              +       retain_prev r6._
/*   54   */          dp3 r3.__z_, r15.zxyy, r14.xzyy
              +       maxs r6._, -c20.zz
/*   55   */          add r5._yzw, r5.wwzy, r14.xxyz
              +       adds_prev r1._y__, c254.z
/*   56   */          mul r8._yzw, r13.xxzy, r3.wwww
              +       rsq r6.___w, r_abs[6].w
/*   57   */          mul r12.xyz_, r12.xyzz, r6.wwww
              +       maxs r6.___w, r8.xx
/*    4.1 */       exec
/*   58   */          dp3 r1.x___, r8.ywzz, r12.zxyy
              +       rsq r1.__z_, r_abs[1].z
/*   59   */          mad r3.___w, r2.wwww, c253.zzzz, c254.wwww
              +       retain_prev r6._
/*   60   */          mad r2.x_zw, r2.xyyz, c253.yyyy, c253.wwww
              +       retain_prev r6._
/*   61   */          mul r10.xyz_, r10.xyzz, r1.zzzz
              +       mulsc r2._y__, c20.x, r6.w
/*   62   */          dp3 r1.__z_, r5.ywzz, r5.ywzz
              +       rsq r4.___w, r_abs[4].w
/*   63   */          mul r11.xyz_, r11.xyzz, r4.wwww
              +       maxs r6._, r1.yy
/*    5.0 */       exec
/*   64   */          dp3 r1._y__, r8.ywzz, r11.xzyy
              +       adds_prev r1.___w, -r1.w
/*   65   */          mad r3.xyz_, r3.xyzz, c253.zzzz, c254.wwww
              +       retain_prev r6._
/*   66   */          mul r0.x___, r2.yyyy, r_abs[1].wwww
              +       rsq r1.__z_, r_abs[1].z
/*   67   */          dp3 r1.___w, r8.ywzz, r10.xzyy
              +       mulsc r2._y__, c19.w, r0.x
/*   68   */          mul r5._yzw, r5.yyzw, r1.zzzz
              +       cos r8.x___, r2.x
/*   69   */          mad r0.xyz_, r9.xyzz, r2.yyyy, -c21.xyzz
              +       retain_prev r6._
/*    5.1 */       exec
/*   70   */          dp3 r1.__z_, r8.ywzz, r5.ywzz
              +       cos r8._y__, r2.z
/*   71   */          max r3, r3.xzyw, c255.xxxx
              +       cos r8.__z_, r2.w
/*   72   */          mad r2.x_zw, r3.wwww, c3.xyyz, r6.xyyz
              +       retain_prev r6._
/*   73   */          mad r6, -r1.xzwy, r1.xzwy, c254.zzzz
              +       retain_prev r6._
/*   74   */          max r6._, r6, r6
              +       sqrt r1.x___, r_abs[6].x
/*   75   */          max r6._, r6, r6
              +       sqrt r6.x___, r_abs[6].w
/*    6.0 */       exec
/*   76   */          max r6._, r6, r6
              +       sqrt r6._y__, r_abs[6].y
/*   77   */          max r6._, r6, r6
              +       sqrt r6.__z_, r_abs[6].z
/*   78   */          max r6._, r6, r6
              +       log r6.__z_, r_abs[6].z
/*   79   */          max r6._, r6, r6
              +       log r6.___w, r_abs[6].y
/*   80   */          max r6._, r6, r6
              +       log r6.x___, r_abs[6].x
/*   81   */          mul r6.xy__, r6.xxxx, c18.zyyy
              +       log r3.___w, r_abs[1].x
/*    6.1 */       exec
/*   82   */          mul r1.x___, r3.wwww, c18.yyyy
              +       exp r9._y__, r6.y
/*   83   */          max r6._, r6, r6
              +       exp r9.___w, r1.x
/*   84   */          mul r10, r6.zzww, c18.zyyz
              +       exp r6.__z_, r6.x
/*   85   */          max r6._, r6, r6
              +       exp r9.x___, r10.y
/*   86   */          max r6.x___, r5.xxxx, c22.xxxx
              +       exp r9.__z_, r10.z
/*   87   */          add r1, -c17, c254.zzzz
              +       exp r6.___w, r10.w
/*    7.0 */       exec
/*   88   */          add r6._y__, -r2.yyyy, c254.zzzz
              +       exp r8.___w, r10.x
/*   89   */          mul r5, r9, r9
              +       retain_prev r6._
/*   90   */          mul r9, r8.wxyz, r8.xxyz
              +       maxs r6._, r6.zz
/*   91   */          mul r11, r5.wxyz, r5.wxyz
              +       muls_prev r2._y__, r8.y
/*   92   */          mul r5.xy_w, r9.zwyy, r3.zyxx
              +       maxs r6._, r6.ww
/*   93   */          mad r10.xyz_, r5.yyyy, c8.xyzz, r2.xzww
              +       retain_prev r6._
/*    7.1 */       exec
/*   94   */          mul r11, r11, r11
              +       muls_prev r2.__z_, r8.z
/*   95   */          mul r3.xyz_, r11.xxxx, c3.xzyy
              +       maxs r6._, r9.xx
/*   96   */          mul r9.xyz_, r11.yzww, r9.yzww
              +       muls_prev r6.__z_, r8.x
/*   97   */          mad r5.xyz_, r5.xxxx, c6.xzyy, r10.xzyy
              +       retain_prev r6._
/*   98   */          mad r5.xyz_, r5.wwww, c1.xyzz, r5.xzyy
              +       retain_prev r6._
/*   99   */          mad r3.xyz_, r9.zzzz, c8.xyzz, r3.xzyy
              +       retain_prev r6._
/*    8.0 */       exec
/*  100   */          mad r3.xyz_, r9.yyyy, c6.xzyy, r3.xzyy
              +       retain_prev r6._
/*  101   */          mad r3.xyz_, r9.xxxx, c1.xyzz, r3.xzyy
              +       retain_prev r6._
/*  102   */          mul r3, r3, c18.xxxz
              +       rcp r2.x___, r1.x
/*  103   */          mul r2.__zw, r2.yyyz, r8.yyyz
              +       exp r6.___w, r3.w
/*  104   */          mul r8.xyz_, r6.wwww, c3.xzyy
              +       rcp r2._y__, r1.z
/*  105   */          mad r8.xyz_, r2.wwww, c8.xyzz, r8.xzyy
              +       retain_prev r6._
/*    8.1 */       exec
/*  106   */          mad r8.xyz_, r2.zzzz, c6.xzyy, r8.xzyy
              +       retain_prev r6._
/*  107   */          mad r8.xyz_, r6.zzzz, c1.xyzz, r8.xzyy
              +       retain_prev r6._
/*  108   */          mad r3.xyz_, r8.xyzz, r7.xzyy, r3.xyzz
              +       retain_prev r6._
/*  109   */          mul r3.xyz_, r3.xzyy, r0.wwww
              +       rcp r2.__z_, r1.y
/*  110   */          mad r3.xyz_, r5.xyzz, r4.xzyy, r3.xzyy
              +       retain_prev r6._
/*  111   */          mul_sat r2.xyz_, r3.xzyy, r2.xyzz
              +       retain_prev r6._
/*    9.0 */       exece
/*  112   */          mul r1.xyz_, r2.xyzz, r1.wwww
              +       retain_prev r6._
/*  113   */          mad r6._yzw, r1.xxyz, r6.yyyy, r0.xxzy
              +       retain_prev r6._
/*  114   */          mad oC0.xyz_, r6.ywzz, r6.xxxx, c21.xyzz
/*    9.1 */       cnop
