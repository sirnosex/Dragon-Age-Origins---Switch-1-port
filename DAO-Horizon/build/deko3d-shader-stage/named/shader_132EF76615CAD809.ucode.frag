/*    0.0 */       alloc colors
/*    0.1 */       exec
/*   11   */          tfetch2D r13, r0.xy, tf3, FetchValidOnly=false
/*   12   */          tfetch2D r8.xy__, r0.xy, tf2, FetchValidOnly=false
/*   13   */          serialize
                      min r9.___w, c23.xxxx, c250.zzzz
              +       adds r8.x___, r8.xx
/*   14   */          mul r8.___w, r13.wwww, c252.zzzz
              +       adds r8.__z_, r8.yy
/*   15   */          dp3 r8._y__, r4.zxyy, r4.zxyy
              +       maxs r10.x___, r9.ww
/*   16   */          add r6.x_zw, r8.wxxz, c253.yxxx
              +       maxs r10._y__, c251.xx
/*    1.0 */       exec
/*   17   */          dp2add r8.x___, r6.zwww, r6.zwww, c251.xxxx
              +       retain_prev r8._
/*   18   */          add r8.x___, -r8.xxxx, c253.yyyy
              +       rsq r8._y__, r_abs[8].y
/*   19   */          mul r11.xyz_, r8.yyyy, r4.zyxx
              +       sqrt r8.x___, r_abs[8].x
/*   20   */          mul r8.xyz_, r8.xxxx, r1.xyzz
              +       maxs r1.x___, r10.xy
/*   21   */          mad r8.xyz_, r6.wwww, r2.xzyy, r8.xzyy
              +       retain_prev r8._
/*   22   */          mad r8._yzw, r6.zzzz, r3.xxzy, r8.xxyz
              +       retain_prev r8._
/*    1.1 */       exec
/*   23   */          dp3 r8.x___, r8.zyww, r8.zyww
              +       subsc r9.___w, c253.y, r1.x
/*   24   */          mul r1._y__, r9.wwww, c250.xxxx
              +       rsq r8.x___, r_abs[8].x
/*   25   */          mul r17.xyz_, r8.ywzz, r8.xxxx
              +       retain_prev r8._
/*   26   */          dp3 r1.__z_, -r11.xzyy, r17.zxyy
              +       maxs r14.___w, r0.xx
/*   27   */          add r8.xy__, r1.zyyy, r1.zxxx
              +       adds r14.x___, r0.xx
/*   28   */          min r14.__z_, r8.yyyy, c253.yyyy
              +       adds r14._y__, r0.yy
/*    2.0 */       exec
/*   29   */          tfetch2D r10, r0.xy, tf11, FetchValidOnly=false
/*   30   */          tfetch2D r15, r14.wy, tf6, FetchValidOnly=false
/*   31   */          serialize
                      add r18.xyz_, r5.xyzz, -c0.xyzz
              +       retain_prev r8._
/*   32   */          add r3.xyz_, -r5.xyzz, c8.xyzz
              +       retain_prev r8._
/*   33   */          add r12.xyz_, -r5.zyxx, c6.zyxx
              +       retain_prev r8._
/*   34   */          add r5.xyz_, -r5.zyxx, c1.zyxx
              +       rcp r2.x___, c1.w
/*    2.1 */       exec
/*   35   */          dp3 r8.__z_, r5.xzyy, r5.xzyy
              +       rcp r2._y__, c6.w
/*   36   */          dp3 r8.___w, r12.xzyy, r12.xzyy
              +       sqrt r16.x___, r_abs[8].z
/*   37   */          dp3 r8.__z_, r3.zxyy, r3.zxyy
              +       sqrt r16._y__, r_abs[8].w
/*   38   */          dp3 r3.___w, r18.zxyy, r18.zxyy
              +       sqrt r16.__z_, r_abs[8].z
/*   39   */          max r8._yzw, r16.xxyz, c251.wwww
              +       rcp r2.__z_, c8.w
/*   40   */          mul_sat r2.xyz_, r8.yzww, r2.xyzz
              +       rcp r9.___w, r8.y
/*    3.0 */       exec
/*   41   */          mul r18.xyz_, r5.zyxx, r9.wwww
              +       rcp r9.___w, r8.z
/*   42   */          mul r20._yzw, r12.xxyz, r9.wwww
              +       rcp r8.__z_, r8.w
/*   43   */          mul r5.xyz_, r3.zyxx, r8.zzzz
              +       retain_prev r8._
/*   44   */          mad r8._yzw, r2.xxyz, c250.wwww, c251.yyyy
              +       retain_prev r8._
/*   45   */          add r2.x_zw, r11.zyyx, r5.zyyx
              +       maxs r8._, -c25.zz
/*   46   */          add r3.xyz_, r11.xyzz, r20.yzww
              +       adds_prev r2._y__, c253.y
/*    3.1 */       exec
/*   47   */          add r12.xyz_, r11.xyzz, r18.zyxx
              +       mulsc r16._y__, c255.x, r8.y
/*   48   */          dp3 r9.___w, r12.xzyy, r12.xzyy
              +       mulsc r16.__z_, c255.x, r8.z
/*   49   */          dp3 r1.___w, r3.xzyy, r3.xzyy
              +       mulsc r16.___w, c255.x, r8.w
/*   50   */          dp3 r8.__z_, r2.wxzz, r2.wxzz
              +       sqrt r16.x___, r_abs[3].w
/*   51   */          add r16, r16.yxzw, c252.yxyy
              +       rsq r8.__z_, r_abs[8].z
/*   52   */          mul r2.x_zw, r2.xzzw, r8.zzzz
              +       rsq r8.__z_, r_abs[1].w
/*    4.0 */       exec
/*   53   */          mul r3.xyz_, r3.xyzz, r8.zzzz
              +       rsq r8.__z_, r_abs[9].w
/*   54   */          mul r12.xyz_, r12.xyzz, r8.zzzz
              +       maxs r9.___w, r15.ww
/*   55   */          dp3_sat r8.__z_, r17.zxyy, r12.xzyy
              +       rcp r3.___w, c25.y
/*   56   */          dp3_sat r8.___w, r17.zxyy, r3.xzyy
              +       log r3.x___, r8.z
/*   57   */          dp3_sat r8.__z_, r17.zxyy, r2.wxzz
              +       log r3._y__, r8.w
/*   58   */          dp3 r6._y__, r17.zxyy, r11.xzyy
              +       log r3.__z_, r8.z
/*    4.1 */       exec
/*   59   */          mad r8.x_zw, -r17.xyyz, r8.xxxx, -r11.zyyx
              +       retain_prev r8._
/*   60   */          mul r12, r6.yxxx, r3.wxyz
              +       maxs r8._y__, r10.ww
/*   61   */          add_sat r1.___w, r_abs[12].xxxx, -c25.zzzz
              +       mulsc r2.x___, c25.x, r8.y
/*   62   */          cube r8, r8.wwxz, r8.zxww
              +       mulsc r19.x___, c251.z, r6.x
/*   63   */          add r1.___w, r2.yyyy, -r1.wwww
              +       rcp r2._y__, r_abs[8].z
/*   64   */          mad r11.xy__, r8.yxxx, r2.yyyy, c252.wwww
              +       retain_prev r8._
/*    5.0 */       exec
/*   65   */          mul r1.___w, r2.xxxx, r_abs[1].wwww
              +       maxs r8.x___, r16.yy
/*   66   */          mul r19.__z_, r1.wwww, c24.wwww
              +       mulsc_sat r19._y__, c250.y, r8.x
/*   67   */          add r3._yzw, -r19.xxyz, c253.yywy
              +       subsc r3.x___, c253.y, r9.w
/*   68   */          mul r2.x__w, r3.yxxx, c253.zxxx
              +       maxs r11.__z_, r8.ww
/*   69   */          setTexLOD r2.x
/*   70   */          tfetch2D r6.xyz_, r0.xy, tf4
/*    5.1 */       exec
/*   71   */          tfetchCube r22.xyz_, r11.xyz, tf10, UseComputedLOD=false, UseRegisterLOD=true
/*   72   */          tfetch2D r11.xyz_, r0.xy, tf0
/*   73   */          tfetch2D r23, r0.xy, tf1
/*   74   */          tfetch3D r14.__x_, r14.xyz, tf8
/*   75   */          serialize
                      max oC0._, r8, r8
              +       maxs oC0.___w, c10.xx
/*   76   */          mad r14.xy__, r14.zzzz, c254.zwww, c254.yxxx
              +       retain_prev r8._
/*    6.0 */       exec
/*   77   */          mul r8, r23.yzwx, c13.yzwx
              +       cos r21.x___, r16.z
/*   78   */          mad r24.xyz_, r8.zzzz, c21.xyzz, -r13.xyzz
              +       retain_prev r8._
/*   79   */          mul r0, r23.yzwx, c12.yzwx
              +       cos r12.x___, r16.w
/*   80   */          mad r21._yzw, r0.zzzz, c20.xxyz, -r11.xxyz
              +       retain_prev r8._
/*   81   */          mad r21._yzw, r0.yyyy, c18.xxzy, r21.yywz
              +       retain_prev r8._
/*   82   */          mad r24.xyz_, r8.yyyy, c19.xzyy, r24.xzyy
              +       retain_prev r8._
/*    6.1 */       exec
/*   83   */          mad r8.xyz_, r8.xxxx, c17.xyzz, r24.xzyy
              +       retain_prev r8._
/*   84   */          mad r0.xyz_, r0.xxxx, c16.xyzz, r21.ywzz
              +       retain_prev r8._
/*   85   */          mad r16._yzw, r0.wwww, c14.xxyz, r0.xxyz
              +       retain_prev r8._
/*   86   */          mad r8._yzw, r8.wwww, c15.xxzy, r8.xxzy
              +       retain_prev r8._
/*   87   */          dp4 r8.x___, r23.wzxy, c13.wzxy
              +       cos r20.x___, r16.x
/*   88   */          mad r13.xyz_, r8.ywzz, r8.xxxx, r13.xyzz
              +       retain_prev r8._
/*    7.0 */       exec
/*   89   */          dp3_sat r21.___w, r17.zxyy, r20.ywzz
              +       exp r21.__z_, r12.z
/*   90   */          mul r10.x_zw, r10.xyyz, c24.xyyz
              +       muls r21._y__, r21.xx
/*   91   */          mul r0.xyz_, r21.xyyy, c7.xyzz
              +       exp r20.__z_, r12.y
/*   92   */          mul r13.___w, r0.zzzz, r21.wwww
              +       exp r12.__z_, r12.w
/*   93   */          dp3_sat r20.___w, r17.zxyy, r18.zxyy
              +       retain_prev r8._
/*   94   */          dp3_sat r12.___w, r17.zxyy, r5.xzyy
              +       muls r12._y__, r12.xx
/*    7.1 */       exec
/*   95   */          mul r8.xyz_, r12.xyyy, c9.xyzz
              +       muls r20._y__, r20.xx
/*   96   */          mul r2.xyz_, r20.xyyy, c2.xyzz
              +       retain_prev r8._
/*   97   */          mul r5, r8.xyzy, r12.xzzw
              +       retain_prev r8._
/*   98   */          mul r17, r2.yzyx, r20.zzwx
              +       retain_prev r8._
/*   99   */          mul r18, r0.yzyx, r21.zzwx
              +       retain_prev r8._
/*  100   */          add r18.xyz_, r17.zxyy, r18.zxyy
              +       retain_prev r8._
/*    8.0 */       exec
/*  101   */          add r10._y__, r18.xxxx, r5.wwww
              +       retain_prev r8._
/*  102   */          max r8.x___, r7.xxxx, c27.xxxx
              +       retain_prev r8._
/*  103   */          add r0, -c22, c253.yyyy
              +       retain_prev r8._
/*  104   */          dp4 r7._y__, r23.wzxy, c12.wzxy
              +       retain_prev r8._
/*  105   */          mul r17.xyz_, r22.xyzz, c11.xxxx
              +       retain_prev r8._
/*  106   */          mul r8._y_w, r5.xxxx, r12.wwzz
              +       retain_prev r8._
/*    8.1 */       exec
/*  107   */          mul r7.x_z_, r18.wwww, r21.wzzz
              +       maxs r8._, r2.zz
/*  108   */          mul r2.xyz_, r10.xwzz, r19.zzzz
              +       muls_prev r14.___w, r20.w
/*  109   */          add r10.x_zw, -r14.xyyz, c253.yyyy
              +       muls r16.x___, r19.yy
/*  110   */          mad r5.x__w, r17.wwww, r20.zwww, r7.zxxx
              +       retain_prev r8._
/*  111   */          add r18._yz_, r18.yyzz, r5.yyzz
              +       maxs r8._, r3.zz
/*  112   */          add r18.x___, r5.xxxx, r8.wwww
              +       adds_prev r7.x___, -r19.y
/*    9.0 */       exec
/*  113   */          mad r5.xyz_, r18.xyzz, c253.wwww, r17.xyzz
              +       retain_prev r8._
/*  114   */          mul r7, r16, r7.xyyy
              +       retain_prev r8._
/*  115   */          mad r13.xyz_, r2.wwww, r13.xyzz, r13.xyzz
              +       retain_prev r8._
/*  116   */          mul r4.xyz_, r13.xyzz, r4.wwww
              +       maxs r8._, r5.ww
/*  117   */          mul r13.xyz_, r7.xxxx, r10.xzww
              +       adds_prev r10.x___, r8.y
/*  118   */          add r7.xyz_, r7.yzww, r11.xyzz
              +       maxs r8._, r13.zz
/*    9.1 */       exec
/*  119   */          add r7.xyz_, r7.xyzz, -r15.xyzz
              +       adds_prev r11.__z_, r14.z
/*  120   */          mad r7.xyz_, r7.xyzz, r15.wwww, r15.xyzz
              +       retain_prev r8._
/*  121   */          add r11.xy_w, r14.xyww, r13.xyww
              +       rcp r8._y__, r0.x
/*  122   */          mad r10.__z_, r8.zzzz, r12.wwww, r11.wwww
              +       retain_prev r8._
/*  123   */          cndeq r1.xyz_, r1.xxxx, c253.yyyy, r11.xyzz
              +       retain_prev r8._
/*  124   */          add r9.xyz_, r10.xyzz, r9.xyzz
              +       rcp r8.__z_, r0.z
/*   10.0 */       exec
/*  125   */          mad r9.xyz_, r9.xyzz, r7.xyzz, r6.xyzz
              +       retain_prev r8._
/*  126   */          mad r9.xyz_, r4.xzyy, r5.xzyy, r9.xzyy
              +       retain_prev r8._
/*  127   */          mul r9.xyz_, r9.xzyy, r1.xyzz
              +       rcp r8.___w, r0.y
/*  128   */          mad r9.xyz_, r9.xyzz, r3.wwww, r2.xzyy
              +       retain_prev r8._
/*  129   */          mul_sat r8._yzw, r9.xxzy, r8.yyzw
              +       retain_prev r8._
/*  130   */          mad r8._yzw, r8.yywz, r0.wwww, -c26.xxyz
              +       retain_prev r8._
/*   10.1 */       exece
/*  131   */          mad oC0.xyz_, r8.yzww, r8.xxxx, c26.xyzz
