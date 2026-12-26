/*    0.0 */       alloc colors
/*    0.1 */       exec
/*   11   */          tfetch2D r16.xyz_, r0.xy, tf0, FetchValidOnly=false
/*   12   */          tfetch2D r23, r0.xy, tf1, FetchValidOnly=false
/*   13   */          tfetch2D r12.yx__, r0.xy, tf2, FetchValidOnly=false
/*   14   */          tfetch2D r22, r0.xy, tf3, FetchValidOnly=false
/*   15   */          tfetch2D r6.yzxw, r0.xy, tf11, FetchValidOnly=false
/*   16   */          serialize
                      add r10.xyz_, c20.xyzz, c255.zzzz
              +       maxs r8._, -c24.zz
/*    1.0 */       exec
/*   17   */          add r13.xyz_, -r5.zyxx, c1.zyxx
              +       adds_prev r14.___w, c253.z
/*   18   */          dp3 r2.___w, r4.zxyy, r4.zxyy
              +       maxs r8.x___, c22.xx
/*   19   */          add r14.xyz_, r5.xyzz, -c0.xyzz
              +       maxs r8._y__, c252.xx
/*   20   */          add r11.xyz_, -r5.zyxx, c6.zyxx
              +       mins r3.___w, r8.xy
/*   21   */          add r5._yzw, -r5.xxyz, c8.xxyz
              +       maxs r8._y__, r6.ww
/*   22   */          dp3 r8.__z_, r5.wyzz, r5.wyzz
              +       mulsc r1.___w, c24.x, r8.y
/*    1.1 */       exec
/*   23   */          dp3 r8._y__, r11.xzyy, r11.xzyy
              +       maxs r8.x___, r22.ww
/*   24   */          dp3 r8.___w, r14.zxyy, r14.zxyy
              +       mulsc r10.___w, c254.z, r8.x
/*   25   */          max r5.x___, r3.wwww, c253.xxxx
              +       adds r12._y__, r12.yy
/*   26   */          mul r17, r23.wxyz, c12.wxyz
              +       adds r12.__z_, r12.xx
/*   27   */          dp3 r8.x___, r13.xzyy, r13.xzyy
              +       rsq r2.___w, r_abs[2].w
/*   28   */          mul r15.xyz_, r2.wwww, r4.zyxx
              +       rcp r12.x___, c1.w
/*    2.0 */       exec
/*   29   */          mul r10.xyz_, r17.xxxx, r10.xyzz
              +       sqrt r8.x___, r_abs[8].x
/*   30   */          mul r4.xyz_, r17.wwww, c18.xyzz
              +       sqrt r12.___w, r_abs[8].w
/*   31   */          mad r4.xyz_, r17.zzzz, c16.xyzz, r4.xyzz
              +       retain_prev r8._
/*   32   */          mad r14.xyz_, r17.yyyy, c14.xyzz, r4.xyzz
              +       retain_prev r8._
/*   33   */          add r4.xyz_, r12.wyzz, c255.wzzz
              +       sqrt r8._y__, r_abs[8].y
/*   34   */          add r10, r10.xzyw, c253.zzzz
              +       sqrt r8.__z_, r_abs[8].z
/*    2.1 */       exec
/*   35   */          max r8.xyz_, r8.xyzz, c252.yyyy
              +       rcp r12._y__, c6.w
/*   36   */          mul r18.xyz_, r10.xzyy, r16.xyzz
              +       rcp r12.__z_, c8.w
/*   37   */          mul_sat r12.xyz_, r8.xyzz, r12.xyzz
              +       rcp r8.___w, r8.x
/*   38   */          dp2add r8.x___, r4.yzzz, r4.yzzz, c253.xxxx
              +       retain_prev r8._
/*   39   */          mul r13.xyz_, r13.zyxx, r8.wwww
              +       rcp r8.___w, r8.y
/*   40   */          mad r12.xyz_, r12.xyzz, c252.wwww, c251.xxxx
              +       retain_prev r8._
/*    3.0 */       exec
/*   41   */          mul r11.xyz_, r11.xyzz, r8.wwww
              +       rcp r8._y__, r8.z
/*   42   */          mul r19.xyz_, r5.wzyy, r8.yyyy
              +       subsc r8.__z_, c253.z, r5.x
/*   43   */          add r21.x_zw, r15.zyyx, r19.zyyx
              +       mulsc r5.__z_, c250.y, r8.z
/*   44   */          add r24.xyz_, r15.xyzz, r11.xyzz
              +       mulsc_sat r21._y__, c252.z, r4.x
/*   45   */          mad r12.xy_w, r12.xyzz, c251.yyyy, c250.xxxx
              +       retain_prev r8._
/*   46   */          add r8._yzw, r15.zzxy, r13.xxzy
              +       subsc r2.___w, c253.z, r8.x
/*    3.1 */       exec
/*   47   */          dp3 r8.x___, r8.zyww, r8.zyww
              +       sqrt r3.___w, r_abs[2].w
/*   48   */          dp3 r2.___w, r24.xzyy, r24.xzyy
              +       cos r17.x___, r12.y
/*   49   */          mul r1.xyz_, r3.wwww, r1.xyzz
              +       cos r16.x___, r12.x
/*   50   */          mad r20.xyz_, r4.zzzz, r2.xzyy, r1.xzyy
              +       retain_prev r8._
/*   51   */          mul r16.___w, r16.xxxx, r16.xxxx
              +       rsq r1.x___, r_abs[2].w
/*   52   */          mul r17.___w, r17.xxxx, r17.xxxx
              +       rsq r8.x___, r_abs[8].x
/*    4.0 */       exec
/*   53   */          dp3 r1.__z_, r21.wxzz, r21.wxzz
              +       maxs r8._, r8.zz
/*   54   */          mul r2.xyz_, r24.xyzz, r1.xxxx
              +       muls_prev r1.x___, r8.x
/*   55   */          mad r20.xyz_, r4.yyyy, r3.xzyy, r20.xyzz
              +       retain_prev r8._
/*   56   */          dp3 r1._y__, r20.yxzz, r20.yxzz
              +       rsq r1.__z_, r_abs[1].z
/*   57   */          mul r3.xyz_, r21.xzww, r1.zzzz
              +       rsq r1._y__, r_abs[1].y
/*   58   */          mul r20.xyz_, r20.xzyy, r1.yyyy
              +       maxs r8._, r8.ww
/*    4.1 */       exec
/*   59   */          dp3_sat r8.__z_, r20.zxyy, r3.zxyy
              +       muls_prev r1._y__, r8.x
/*   60   */          dp3 r21.x___, r20.zxyy, r15.xzyy
              +       maxs r8._, r8.yy
/*   61   */          dp3_sat r8._y__, r20.zxyy, r2.xzyy
              +       muls_prev r1.__z_, r8.x
/*   62   */          dp3_sat r8.x___, r20.zxyy, r1.xzyy
              +       rcp r21.__z_, c24.y
/*   63   */          dp3 r5._y__, -r15.xzyy, r20.zxyy
              +       log r8.x___, r8.x
/*   64   */          add r1.x_z_, r5.zyyy, r5.xyyy
              +       log r8._y__, r8.y
/*    5.0 */       exec
/*   65   */          mul r2.x__w, r21.xyyy, r21.zyyy
              +       log r8.__z_, r8.z
/*   66   */          mul r12.xyz_, r10.wwww, r8.xyzz
              +       maxs r8._, r_abs[2].xx
/*   67   */          mad r8.xyz_, -r20.xyzz, r1.zzzz, -r15.zyxx
              +       retain_prev r8._
/*   68   */          cube r8, r8.zzxy, r8.yxzz
              +       adds_prev_sat r18.___w, -c24.z
/*   69   */          add r3, r14.xzyw, -r18.xzyw
              +       rcp r1._y__, r_abs[8].z
/*   70   */          mad r24.xy__, r8.yxxx, r1.yyyy, c253.yyyy
              +       retain_prev r8._
/*    5.1 */       exec
/*   71   */          mul r8._y__, r1.wwww, r_abs[3].wwww
              +       exp r17._y__, r12.y
/*   72   */          add r1._y_w, -r0.yyxx, c253.zzzz
              +       retain_prev r8._
/*   73   */          sge r15._yz_, -r7.zzyy, c253.xxxx
              +       retain_prev r8._
/*   74   */          mul r1.__zw, r1.yyyw, r15.yyyz
              +       retain_prev r8._
/*   75   */          dp3_sat r16.__z_, r20.zxyy, r13.zxyy
              +       retain_prev r8._
/*   76   */          dp3_sat r17.__z_, r20.zxyy, r11.xzyy
              +       maxs r8.x___, r10.ww
/*    6.0 */       exec
/*   77   */          min r25.__z_, r1.xxxx, c253.zzzz
              +       mulsc r15.x___, c253.w, r8.x
/*   78   */          mul r14.xyz_, r17.xwww, c7.xyzz
              +       exp r16._y__, r12.x
/*   79   */          mul r10.xy_w, r16.xwww, c2.xyzz
              +       maxs r24.__z_, r8.ww
/*   80   */          mul r13, r10.ywxy, r16.yyxz
              +       mulsc r15.___w, c23.w, r8.y
/*   81   */          mul r11, r14.xyzy, r17.xyyz
              +       maxs r8._, r13.zz
/*   82   */          mul r1.xy__, r11.xxxx, r17.zyyy
              +       muls_prev r26.x___, r16.z
/*    6.1 */       exec
/*   83   */          add r8, -r15, c253.zzzz
              +       maxs r8._, r13.zz
/*   84   */          mul r26.__zw, r8.yyyz, r0.yyyx
              +       muls_prev r26._y__, r16.y
/*   85   */          add r1, r26.zwxy, r1.zwxy
              +       maxs r8.x___, r8.xx
/*   86   */          add r25.xy__, r1.yxxx, r1.yxxx
              +       mulsc r0.x___, c254.w, r8.x
/*   87   */          setTexLOD r0.x
/*   88   */          tfetch3D r14.___x, r25.xyz, tf8
/*    7.0 */       exec
/*   89   */          tfetchCube r24.xyz_, r24.xyz, tf10, UseComputedLOD=false, UseRegisterLOD=true
/*   90   */          serialize
                      add r0, -c21, c253.zzzz
              +       maxs r1.x___, r7.xx
/*   91   */          max oC0._, r8, r8
              +       maxs oC0.___w, c10.xx
/*   92   */          mul r10.xyz_, r24.xyzz, c11.xxxx
              +       maxs r1._y__, c26.xx
/*   93   */          mad r14.xy__, r14.wwww, c254.xyyy, c255.yxxx
              +       retain_prev r8._
/*   94   */          dp3 r2.__z_, r23.zxyy, c12.zxyy
              +       maxs r8._y__, r6.zz
/*    7.1 */       exec
/*   95   */          dp3 r5.___w, r23.zxyy, c13.zxyy
              +       mulsc r2.x___, c23.x, r8.y
/*   96   */          mul r8.xyz_, r23.xzyy, c13.xzyy
              +       mulsc r2._y__, c23.y, r6.x
/*   97   */          mad r7.xyz_, r8.yyyy, c19.xyzz, -r22.xyzz
              +       retain_prev r8._
/*   98   */          mad r7.xyz_, r8.zzzz, c17.xyzz, r7.xyzz
              +       retain_prev r8._
/*   99   */          mad r7.xyz_, r8.xxxx, c15.xzyy, r7.xzyy
              +       retain_prev r8._
/*  100   */          mad r7.xyz_, r7.xzyy, r5.wwww, r22.xyzz
              +       retain_prev r8._
/*    8.0 */       exec
/*  101   */          mad r5.___w, -r21.yyyy, c251.wwww, c251.zzzz
              +       retain_prev r8._
/*  102   */          mul r7.xyz_, r7.xyzz, r4.wwww
              +       cos r12.x___, r12.w
/*  103   */          dp3_sat r12.___w, r20.zxyy, r19.xzyy
              +       muls r12._y__, r12.xx
/*  104   */          mul r2.___w, r2.wwww, r5.wwww
              +       exp r12.__z_, r12.z
/*  105   */          mad r4.xyz_, r3.xyzz, r2.zzzz, r18.xzyy
              +       retain_prev r8._
/*  106   */          mul r8.xyz_, r12.xyyy, c9.xyzz
              +       mulsc r2.__z_, c23.z, r6.y
/*    8.1 */       exec
/*  107   */          mul r3, r8.zyxy, r12.zzxw
              +       maxs r8._, r14.zz
/*  108   */          mul r8.xy__, r3.zzzz, r12.wzzz
              +       muls_prev r13.__z_, r17.z
/*  109   */          add r6.xyz_, r13.ywxx, r11.zwyy
              +       maxs r8._, r10.ww
/*  110   */          add r11.__z_, r6.yyyy, r3.wwww
              +       muls_prev r14.__z_, r16.z
/*  111   */          mul r2.xyz_, r2.xzyy, r15.wwww
              +       maxs r8._, r6.zz
/*  112   */          add r11.xy_w, -r14.xyww, c253.zzzz
              +       adds_prev r6._y__, r3.y
/*    9.0 */       exec
/*  113   */          mul r13.xy_w, r2.wwww, r11.xyww
              +       maxs r8._, r6.xx
/*  114   */          add r3.__z_, r13.wwww, r14.wwww
              +       adds_prev r6.__z_, r3.x
/*  115   */          add r3.xy_w, r14.xyzz, r13.xyzz
              +       maxs r8._, r1.ww
/*  116   */          mad r11._y__, r8.zzzz, r12.wwww, r3.wwww
              +       retain_prev r8._
/*  117   */          add r11.x___, r1.zzzz, r8.xxxx
              +       adds_prev r6.x___, r8.y
/*  118   */          cndeq r3.xyz_, r5.xxxx, c253.zzzz, r3.xyzz
              +       retain_prev r8._
/*    9.1 */       exec
/*  119   */          add r5.xyz_, r11.xyzz, r9.xzyy
              +       rcp r8.x___, r0.x
/*  120   */          mad r9.xyz_, r6.xyzz, c251.zzzz, r10.xyzz
              +       retain_prev r8._
/*  121   */          mul r9.xyz_, r7.xzyy, r9.xzyy
              +       rcp r8._y__, r0.z
/*  122   */          mad r9.xyz_, r5.xyzz, r4.xyzz, r9.xyzz
              +       retain_prev r8._
/*  123   */          mul r9.xyz_, r9.xzyy, r3.xyzz
              +       rcp r8.__z_, r0.y
/*  124   */          mad r9.xyz_, r9.xyzz, r8.wwww, r2.xzyy
              +       retain_prev r8._
/*   10.0 */       exece
/*  125   */          mul_sat r8._yzw, r9.xxzy, r8.xxyz
              +       maxs r8.x___, r1.xy
/*  126   */          mad r8._yzw, r8.yywz, r0.wwww, -c25.xxyz
              +       retain_prev r8._
/*  127   */          mad oC0.xyz_, r8.yzww, r8.xxxx, c25.xyzz
/*   10.1 */       cnop
