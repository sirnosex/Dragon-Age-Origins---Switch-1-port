/*    0.0 */       alloc colors
/*    0.1 */       exec
/*   11   */          tfetch2D r6.x__y, r0.xy, tf2, FetchValidOnly=false
/*   12   */          tfetch2D r11, r0.xy, tf3, FetchValidOnly=false
/*   13   */          serialize
                      sge r12._yz_, -r7.zzyy, c253.xxxx
              +       retain_prev r8._
/*   14   */          dp3 r2.___w, r4.zxyy, r4.zxyy
              +       maxs r8._y__, c23.xx
/*   15   */          add r8.x_z_, -r0.yxxx, c254.wwww
              +       maxs r8.___w, c250.yy
/*   16   */          mul r6.__z_, r11.wwww, c253.yyyy
              +       mins r8._y__, r8.yw
/*    1.0 */       exec
/*   17   */          add r10.xyz_, r5.xyzz, -c0.xyzz
              +       maxs r8._, r8.xx
/*   18   */          dp3 r1.___w, r10.zxyy, r10.zxyy
              +       muls_prev r6._y__, r12.y
/*   19   */          mad r8.x__w, r6.wxxx, c251.xxxx, c253.zzzz
              +       retain_prev r8._
/*   20   */          mul r10.__zw, r8.wwwx, r8.wwwx
              +       sqrt r6.x___, r_abs[1].w
/*   21   */          add r6.x_z_, r6.xzzz, c254.zwww
              +       maxs r8._, r8.zz
/*   22   */          mul r12.x___, r6.zzzz, c252.yyyy
              +       muls_prev r6.___w, r12.z
/*    1.1 */       exec
/*   23   */          add r12.xyz_, -r12.xyzz, c254.wwww
              +       maxs r8._y__, r8.yy
/*   24   */          mad r10.xy__, r12.yzzz, r0.yxxx, r6.ywww
              +       retain_prev r8._
/*   25   */          add r10.xy_w, r10.yxzz, r10.yxww
              +       maxs r8.__z_, c253.xx
/*   26   */          add r1.___w, -r10.wwww, c254.wwww
              +       rsq r2.___w, r_abs[2].w
/*   27   */          mul r20.xyz_, r2.wwww, r4.zyxx
              +       sqrt r1.___w, r_abs[1].w
/*   28   */          mul r1._yzw, r1.wwww, r1.xxyz
              +       maxs r1.x___, r8.yz
/*    2.0 */       exec
/*   29   */          mad r8.xyz_, r8.xxxx, r2.xzyy, r1.ywzz
              +       retain_prev r8._
/*   30   */          mad r8._yzw, r8.wwww, r3.xxzy, r8.xxyz
              +       retain_prev r8._
/*   31   */          dp3 r8.x___, r8.zyww, r8.zyww
              +       subsc r12.___w, c254.w, r1.x
/*   32   */          mul r1.__zw, r12.wwwx, c255.wwwz
              +       rsq r8.x___, r_abs[8].x
/*   33   */          mul r18.xyz_, r8.ywzz, r8.xxxx
              +       retain_prev r8._
/*   34   */          dp3 r1._y__, -r20.xzyy, r18.zxyy
              +       retain_prev r8._
/*    2.1 */       exec
/*   35   */          add r8.xy__, r1.yzzz, r1.yxxx
              +       retain_prev r8._
/*   36   */          min r10.__z_, r8.yyyy, c254.wwww
              +       retain_prev r8._
/*   37   */          mad r8.xyz_, -r18.xyzz, r8.xxxx, -r20.zyxx
              +       retain_prev r8._
/*   38   */          cube r8, r8.zzxy, r8.yxzz
              +       retain_prev r8._
/*   39   */          max r2.__z_, r8.wwww, r8.wwww
              +       rcp r2.x___, r_abs[8].z
/*   40   */          mad r2.xy__, r8.yxxx, r2.xxxx, c253.wwww
              +       retain_prev r8._
/*    3.0 */       exec
/*   41   */          setTexLOD r1.w
/*   42   */          tfetch2D r14._xyz, r0.xy, tf0
/*   43   */          tfetch2D r21, r0.xy, tf1
/*   44   */          tfetch2D r0.yzxw, r0.xy, tf11
/*   45   */          tfetch3D r13.__x_, r10.xyz, tf8
/*   46   */          tfetchCube r8._xyz, r2.xyz, tf10, UseComputedLOD=false, UseRegisterLOD=true
/*    3.1 */       exec
/*   47   */          serialize
                      add r2, -c22, c254.wwww
              +       retain_prev r8._
/*   48   */          add r12._yzw, -r5.zzyx, c6.zzyx
              +       maxs r8._, -c25.zz
/*   49   */          add r17.xyz_, -r5.zyxx, c1.zyxx
              +       adds_prev r15.x___, c254.w
/*   50   */          add r10.xyz_, -r5.xyzz, c8.xyzz
              +       maxs r3.x___, r7.xx
/*   51   */          max oC0._, r8, r8
              +       maxs oC0.___w, c10.xx
/*   52   */          mad r13.xy__, r13.zzzz, c254.xyyy, c255.yxxx
              +       retain_prev r8._
/*    4.0 */       exec
/*   53   */          dp4 r3.___w, r21.wzxy, c12.wzxy
              +       maxs r3._y__, c27.xx
/*   54   */          dp4 r8.x___, r21.wzxy, c13.wzxy
              +       mulsc r12.x___, c11.x, r8.y
/*   55   */          mul r19, r21, c12
              +       rcp r16.x___, c1.w
/*   56   */          dp3 r3.__z_, r10.zxyy, r10.zxyy
              +       rcp r16._y__, c6.w
/*   57   */          dp3 r5.x___, r17.xzyy, r17.xzyy
              +       rcp r16.__z_, c8.w
/*   58   */          dp3 r6._y__, r12.ywzz, r12.ywzz
              +       sqrt r7.x___, r_abs[5].x
/*    4.1 */       exec
/*   59   */          mul r5, r21.yzwx, c13.yzwx
              +       sqrt r7._y__, r_abs[6].y
/*   60   */          mad r21.xyz_, r5.zzzz, c21.xyzz, -r11.xyzz
              +       retain_prev r8._
/*   61   */          mul r15._yzw, r19.wwww, c20.xxyz
              +       sqrt r7.__z_, r_abs[3].z
/*   62   */          mad r15._yzw, r19.zzzz, c18.xxzy, r15.yywz
              +       retain_prev r8._
/*   63   */          mad r21.xyz_, r5.yyyy, c19.xzyy, r21.xzyy
              +       retain_prev r8._
/*   64   */          mad r5.xyz_, r5.xxxx, c17.xyzz, r21.xzyy
              +       retain_prev r8._
/*    5.0 */       exec
/*   65   */          mad r15._yzw, r19.yyyy, c16.xxyz, r15.yywz
              +       retain_prev r8._
/*   66   */          mad r15._yzw, r19.xxxx, c14.xxzy, r15.yywz
              +       retain_prev r8._
/*   67   */          mad r5.xyz_, r5.wwww, c15.xzyy, r5.xzyy
              +       retain_prev r8._
/*   68   */          max r7.xyz_, r7.yxzz, c252.zzzz
              +       mulsc_sat r19._y__, c252.w, r6.x
/*   69   */          mul_sat r16.xyz_, r7.yxzz, r16.xyzz
              +       rcp r3.__z_, r7.z
/*   70   */          mad r5.___w, -r19.yyyy, c251.xxxx, c251.wwww
              +       retain_prev r8._
/*    5.1 */       exec
/*   71   */          mad r16.xyz_, r16.xyzz, c251.yyyy, c252.xxxx
              +       retain_prev r8._
/*   72   */          mul r10._yzw, r10.zzyx, r3.zzzz
              +       rcp r3.__z_, r7.y
/*   73   */          mul r7._yzw, r17.zzyx, r3.zzzz
              +       rcp r3.__z_, r7.x
/*   74   */          mul r17.xyz_, r12.yzww, r3.zzzz
              +       mulsc r12._y__, c11.x, r8.z
/*   75   */          mad r5.xyz_, r5.xzyy, r8.xxxx, r11.xyzz
              +       retain_prev r8._
/*   76   */          mul r11.xyz_, r5.xyzz, r4.wwww
              +       mulsc r12.__z_, c11.x, r8.w
/*    6.0 */       exec
/*   77   */          add r4.xyz_, r20.xyzz, r17.xyzz
              +       maxs r8._y__, r0.ww
/*   78   */          add r5.xyz_, r20.xyzz, r7.wzyy
              +       mulsc r8.x___, c25.x, r8.y
/*   79   */          add r19.x_zw, r20.zyyx, r10.wzzy
              +       maxs r8._y__, r0.zz
/*   80   */          mad r16.xyz_, r16.yxzz, c251.zzzz, c250.xxxx
              +       retain_prev r8._
/*   81   */          dp3 r8.__z_, r19.wxzz, r19.wxzz
              +       cos r16.x___, r16.x
/*   82   */          dp3 r8.___w, r5.xzyy, r5.xzyy
              +       cos r7.x___, r16.y
/*    6.1 */       exec
/*   83   */          dp3 r3.__z_, r4.xzyy, r4.xzyy
              +       cos r10.x___, r16.z
/*   84   */          mul r16._y__, r16.xxxx, r16.xxxx
              +       rsq r3.__z_, r_abs[3].z
/*   85   */          mul r4.xyz_, r4.xyzz, r3.zzzz
              +       rsq r8.___w, r_abs[8].w
/*   86   */          mul r5.xyz_, r5.xyzz, r8.wwww
              +       rsq r8.__z_, r_abs[8].z
/*   87   */          mul r19.x_zw, r19.xzzw, r8.zzzz
              +       mulsc r3.__z_, c24.x, r8.y
/*   88   */          dp3_sat r10.___w, r18.zxyy, r10.ywzz
              +       mulsc r8.__z_, c24.y, r0.x
/*    7.0 */       exec
/*   89   */          dp3_sat r7.___w, r18.zxyy, r7.wyzz
              +       mulsc r8._y__, c24.z, r0.y
/*   90   */          dp3_sat r8.___w, r18.zxyy, r19.wxzz
              +       muls r10._y__, r10.xx
/*   91   */          dp3_sat r0._y__, r18.zxyy, r5.xzyy
              +       rcp r19.__z_, c25.y
/*   92   */          dp3_sat r0.x___, r18.zxyy, r4.xzyy
              +       log r5.x___, r0.y
/*   93   */          dp3 r19.x___, r18.zxyy, r20.xzyy
              +       log r5._y__, r0.x
/*   94   */          mul r6._y_w, r19.yyxx, r19.yyzz
              +       log r5.__z_, r8.w
/*    7.1 */       exec
/*   95   */          dp3_sat r16.___w, r18.zxyy, r17.xzyy
              +       maxs r8._, r_abs[6].ww
/*   96   */          mul r4, r6.zzyz, r5.xywz
              +       adds_prev_sat r14.x___, -c25.z
/*   97   */          add r0, r15.xywz, -r14
              +       muls r7._y__, r7.xx
/*   98   */          mad r5.xyz_, r0.yzww, r3.wwww, r14.yzww
              +       retain_prev r8._
/*   99   */          mul r8.x___, r8.xxxx, r_abs[0].xxxx
              +       exp r16.__z_, r4.y
/*  100   */          mul r0._yzw, r16.xxyy, c7.xxyz
              +       exp r7.__z_, r4.x
/*    8.0 */       exec
/*  101   */          mul r6.xyz_, r7.xyyy, c2.xyzz
              +       mulsc r8.x___, c24.w, r8.x
/*  102   */          mul r14.___w, r6.zzzz, r7.wwww
              +       subsc r8.___w, c254.w, r8.x
/*  103   */          mul r13.___w, r0.wwww, r16.wwww
              +       exp r10.__z_, r4.w
/*  104   */          mul r4.xy_w, r10.xyyy, c9.xyzz
              +       maxs r8._, r3.zz
/*  105   */          mul r6, r6.yzyx, r7.zzwx
              +       muls_prev r0.x___, r8.x
/*  106   */          mul r17, r0.yzwz, r16.xzzw
              +       maxs r8._, r8.zz
/*    8.1 */       exec
/*  107   */          mul r15, r4.xywy, r10.xzzw
              +       muls_prev r0._y__, r8.x
/*  108   */          mul r3.__zw, r15.xxxx, r10.wwwz
              +       maxs r8._, r8.yy
/*  109   */          add r14.xyz_, r6.zxyy, r17.wyzz
              +       muls_prev r0.__z_, r8.x
/*  110   */          mul r6.x_z_, r17.xxxx, r16.wzzz
              +       maxs r8._, r14.xx
/*  111   */          add r8._yz_, r14.yyzz, r15.yyzz
              +       adds_prev r6._y__, r15.w
/*  112   */          mad r4.xy__, r6.wwww, r7.wzzz, r6.xzzz
              +       retain_prev r8._
/*    9.0 */       exec
/*  113   */          add r6.x_zw, -r13.xyyz, c254.wwww
              +       maxs r8._, r4.xx
/*  114   */          mul r14.xyz_, r4.zzzz, r6.xzww
              +       adds_prev r6.x___, r3.z
/*  115   */          add r7.xy__, r13.xyyy, r14.xyyy
              +       maxs r8._, r4.yy
/*  116   */          add r7.__zw, r14.zzzw, r13.zzzw
              +       adds_prev r8.x___, r3.w
/*  117   */          mad r8.xyz_, r8.xyzz, c251.wwww, r12.xyzz
              +       retain_prev r8._
/*  118   */          mul r4.xyz_, r11.xyzz, r8.xyzz
              +       rcp r8.x___, r2.x
/*    9.1 */       exec
/*  119   */          mad r6.__z_, r4.wwww, r10.wwww, r7.wwww
              +       retain_prev r8._
/*  120   */          cndeq r1.xyz_, r1.xxxx, c254.wwww, r7.xyzz
              +       retain_prev r8._
/*  121   */          add r9.xyz_, r6.xyzz, r9.xyzz
              +       rcp r8._y__, r2.y
/*  122   */          mad r9.xyz_, r9.xyzz, r5.xyzz, r4.xyzz
              +       retain_prev r8._
/*  123   */          mul r9.xyz_, r9.xyzz, r1.xyzz
              +       rcp r8.__z_, r2.z
/*  124   */          mad r9.xyz_, r9.xyzz, r8.wwww, r0.xyzz
              +       retain_prev r8._
/*   10.0 */       exece
/*  125   */          mul_sat r8._yzw, r9.xxyz, r8.xxyz
              +       maxs r8.x___, r3.xy
/*  126   */          mad r8._yzw, r8.yyzw, r2.wwww, -c26.xxyz
              +       retain_prev r8._
/*  127   */          mad oC0.xyz_, r8.yzww, r8.xxxx, c26.xyzz
/*   10.1 */       cnop
