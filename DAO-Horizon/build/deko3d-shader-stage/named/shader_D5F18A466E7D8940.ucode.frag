/*    0.0 */       exec
/*   14   */          tfetch2D r7._xyz, r0.xy, tf3
/*   15   */          tfetch2D r10.xy__, r0.xy, tf2, FetchValidOnly=false
/*   16   */          serialize
                      sgt r6.xyz_, -r_abs[10].xxxx, c253.xxxx
              +       retain_prev r10._
/*   17   */          mad r8.x__w, r10.yxxx, c255.xxxx, c254.wwww
              +       retain_prev r10._
/*   18   */          dp2add r10.x___, r8.wxxx, r8.wxxx, c253.xxxx
              +       retain_prev r10._
/*   19   */          add r10._y__, -r10.xxxx, c253.zzzz
              +       sgts r8.__z_, -r_abs[10].x
/*    0.1 */       exec
/*   20   */          dp3 r10.x___, r4.zxyy, r4.zxyy
              +       sqrt r10._y__, r_abs[10].y
/*   21   */          mul r10._yzw, r10.yyyy, r1.xxyz
              +       sgts r8._y__, -r_abs[10].x
/*   22   */          mad r10._yzw, r8.xxxx, r2.xxzy, r10.yywz
              +       retain_prev r10._
/*   23   */          mad r1.xyz_, r8.wwww, r3.xzyy, r10.yzww
              +       retain_prev r10._
/*   24   */          dp3 r10._y__, r1.yxzz, r1.yxzz
              +       rsq r10.x___, r_abs[10].x
/*   25   */          mul r10.x_zw, r10.xxxx, r4.xyyz
              +       rsq r10._y__, r_abs[10].y
/*    1.0 */       exec
/*   26   */          mul r3.xyz_, r1.xzyy, r10.yyyy
              +       sgts r8.x___, -r_abs[10].x
/*    1.1 */       cjmp !b128, L7
/*    2.0 */       exec
/*   27   */          add r1._yzw, -r5.xxyz, c9.xxyz
              +       retain_prev r10._
/*   28   */          dp3 r10._y__, r1.wyzz, r1.wyzz
              +       retain_prev r10._
/*   29   */          max r10._, r10, r10
              +       sqrt r10._y__, r_abs[10].y
/*   30   */          max r1.x___, r10.yyyy, c254.zzzz
              +       rcp r10._y__, c9.w
/*   31   */          mul_sat r10._y__, r1.xxxx, r10.yyyy
              +       rcp r1.x___, r1.x
/*   32   */          mad r10._y__, r10.yyyy, c252.zzzz, c253.wwww
              +       retain_prev r10._
/*    2.1 */       exec
/*   33   */          mul r2.xyz_, r1.wzyy, r1.xxxx
              +       retain_prev r10._
/*   34   */          add r1.xyz_, r10.xzww, r2.zyxx
              +       retain_prev r10._
/*   35   */          mad r1.___w, r10.yyyy, c252.wwww, c252.xxxx
              +       retain_prev r10._
/*   36   */          dp3 r10._y__, r1.zxyy, r1.zxyy
              +       cos r6.x___, r1.w
/*   37   */          mul r6._y__, r6.xxxx, r6.xxxx
              +       rsq r10._y__, r_abs[10].y
/*   38   */          mul r8.xyz_, r1.xyzz, r10.yyyy
              +       retain_prev r10._
/*    3.0 */       exec
/*   39   */          mul r1.xyz_, r6.xyyy, c11.xzyy
              +       retain_prev r10._
/*   40   */          dp3_sat r10._y__, r3.zxyy, r8.zxyy
              +       retain_prev r10._
/*   41   */          mul r1.___w, r1.xxxx, r6.xxxx
              +       log r10._y__, r10.y
/*   42   */          dp3_sat r2.x___, r3.zxyy, r2.xzyy
              +       mulsc r10._y__, c13.x, r10.y
/*   43   */          mul r8.xyz_, r1.wzyy, r2.xxxx
              +       exp r10._y__, r10.y
/*   44   */          mul r6.xyz_, r1.wzyy, r10.yyyy
              +       retain_prev r10._
                label L7
/*    3.1 */       exec
/*   45   */          add r1._yzw, -r5.zzyx, c0.zzyx
              +       retain_prev r10._
/*   46   */          dp3 r10._y__, r1.ywzz, r1.ywzz
              +       retain_prev r10._
/*   47   */          max r10._, r10, r10
              +       sqrt r10._y__, r_abs[10].y
/*   48   */          max r1.x___, r10.yyyy, c254.zzzz
              +       rcp r10._y__, c0.w
/*   49   */          mul_sat r10._y__, r1.xxxx, r10.yyyy
              +       rcp r1.x___, r1.x
/*   50   */          mad r10._y__, r10.yyyy, c252.zzzz, c253.wwww
              +       retain_prev r10._
/*    4.0 */       exec
/*   51   */          mul r2.xyz_, r1.yzww, r1.xxxx
              +       retain_prev r10._
/*   52   */          add r1.xyz_, r10.wzxx, r2.xyzz
              +       retain_prev r10._
/*   53   */          mad r1.___w, r10.yyyy, c252.wwww, c252.xxxx
              +       retain_prev r10._
/*   54   */          dp3 r10._y__, r1.xzyy, r1.xzyy
              +       cos r9.x___, r1.w
/*   55   */          mul r9._y__, r9.xxxx, r9.xxxx
              +       rsq r10._y__, r_abs[10].y
/*   56   */          mul r12.xyz_, r1.xyzz, r10.yyyy
              +       retain_prev r10._
/*    4.1 */       exec
/*   57   */          mul r1.xyz_, r9.xyyy, c1.xzyy
              +       retain_prev r10._
/*   58   */          dp3_sat r10._y__, r3.zxyy, r12.xzyy
              +       retain_prev r10._
/*   59   */          mul r1.___w, r1.xxxx, r9.xxxx
              +       log r10._y__, r10.y
/*   60   */          dp3_sat r2.x___, r3.zxyy, r2.xzyy
              +       mulsc r10._y__, c13.x, r10.y
/*   61   */          mul r2.xyz_, r1.wzyy, r2.xxxx
              +       exp r10._y__, r10.y
/*   62   */          mul r1.xyz_, r1.wzyy, r10.yyyy
              +       retain_prev r10._
/*    5.0 */       cjmp !b129, L15
/*    5.1 */       exec
/*   63   */          add r9.xyz_, -r5.xyzz, c5.xyzz
              +       retain_prev r10._
/*   64   */          dp3 r10._y__, r9.zxyy, r9.zxyy
              +       retain_prev r10._
/*   65   */          max r10._, r10, r10
              +       sqrt r10._y__, r_abs[10].y
/*   66   */          max r1.___w, r10.yyyy, c254.zzzz
              +       rcp r10._y__, c5.w
/*   67   */          mul_sat r10._y__, r1.wwww, r10.yyyy
              +       rcp r1.___w, r1.w
/*   68   */          mad r10._y__, r10.yyyy, c252.zzzz, c253.wwww
              +       retain_prev r10._
/*    6.0 */       exec
/*   69   */          mul r12.xyz_, r9.zyxx, r1.wwww
              +       retain_prev r10._
/*   70   */          add r9.xyz_, r10.xzww, r12.zyxx
              +       retain_prev r10._
/*   71   */          mad r1.___w, r10.yyyy, c252.wwww, c252.xxxx
              +       retain_prev r10._
/*   72   */          dp3 r10._y__, r9.zxyy, r9.zxyy
              +       cos r13.x___, r1.w
/*   73   */          mul r13._y__, r13.xxxx, r13.xxxx
              +       rsq r10._y__, r_abs[10].y
/*   74   */          mul r14.xyz_, r9.xyzz, r10.yyyy
              +       retain_prev r10._
/*    6.1 */       exec
/*   75   */          mul r9.xy_w, r13.yyxx, c6.zyxx
              +       retain_prev r10._
/*   76   */          dp3_sat r10._y__, r3.zxyy, r14.zxyy
              +       retain_prev r10._
/*   77   */          mul r9.__z_, r9.wwww, r13.xxxx
              +       log r10._y__, r10.y
/*   78   */          dp3_sat r1.___w, r3.zxyy, r12.xzyy
              +       mulsc r10._y__, c13.x, r10.y
/*   79   */          mad r2.xyz_, r9.zyxx, r1.wwww, r2.xyzz
              +       retain_prev r10._
/*   80   */          max r10._, r10, r10
              +       exp r10._y__, r10.y
/*    7.0 */       exec
/*   81   */          mad r1.xyz_, r9.zyxx, r10.yyyy, r1.xyzz
              +       retain_prev r10._
                label L15
/*    7.1 */       cjmp !b130, L20
/*    8.0 */       exec
/*   82   */          add r5.xyz_, -r5.xyzz, c7.xyzz
              +       retain_prev r10._
/*   83   */          dp3 r10._y__, r5.zxyy, r5.zxyy
              +       retain_prev r10._
/*   84   */          max r10._, r10, r10
              +       sqrt r10._y__, r_abs[10].y
/*   85   */          max r1.___w, r10.yyyy, c254.zzzz
              +       rcp r10._y__, c7.w
/*   86   */          mul_sat r10._y__, r1.wwww, r10.yyyy
              +       rcp r1.___w, r1.w
/*   87   */          mad r10._y__, r10.yyyy, c252.zzzz, c253.wwww
              +       retain_prev r10._
/*    8.1 */       exec
/*   88   */          mul r9.xyz_, r5.zyxx, r1.wwww
              +       retain_prev r10._
/*   89   */          add r5.xyz_, r10.xzww, r9.zyxx
              +       retain_prev r10._
/*   90   */          mad r1.___w, r10.yyyy, c252.wwww, c252.xxxx
              +       retain_prev r10._
/*   91   */          dp3 r10._y__, r5.zxyy, r5.zxyy
              +       cos r12.x___, r1.w
/*   92   */          mul r12._y__, r12.xxxx, r12.xxxx
              +       rsq r10._y__, r_abs[10].y
/*   93   */          mul r13.xyz_, r5.xyzz, r10.yyyy
              +       retain_prev r10._
/*    9.0 */       exec
/*   94   */          mul r5.xy_w, r12.yyxx, c8.zyxx
              +       retain_prev r10._
/*   95   */          dp3_sat r10._y__, r3.zxyy, r13.zxyy
              +       retain_prev r10._
/*   96   */          mul r5.__z_, r5.wwww, r12.xxxx
              +       log r10._y__, r10.y
/*   97   */          dp3_sat r1.___w, r3.zxyy, r9.xzyy
              +       mulsc r10._y__, c13.x, r10.y
/*   98   */          mad r2.xyz_, r5.zyxx, r1.wwww, r2.xyzz
              +       retain_prev r10._
/*   99   */          max r10._, r10, r10
              +       exp r10._y__, r10.y
/*    9.1 */       exec
/*  100   */          mad r1.xyz_, r5.zyxx, r10.yyyy, r1.xyzz
              +       retain_prev r10._
                label L20
/*   10.0 */       cjmp !b131, L23
/*   10.1 */       exec
/*  101   */          add r5.xyz_, r10.xzww, -c2.xyzz
              +       retain_prev r10._
/*  102   */          dp3_sat r10._y__, r3.zxyy, -c2.zxyy
              +       retain_prev r10._
/*  103   */          mad r2.xyz_, r10.yyyy, c3.xyzz, r2.xyzz
              +       retain_prev r10._
/*  104   */          dp3 r10._y__, r5.zxyy, r5.zxyy
              +       retain_prev r10._
/*  105   */          max r10._, r10, r10
              +       rsq r10._y__, r_abs[10].y
/*  106   */          mul r5.xyz_, r5.xyzz, r10.yyyy
              +       retain_prev r10._
/*   11.0 */       exec
/*  107   */          dp3_sat r10._y__, r3.zxyy, r5.zxyy
              +       retain_prev r10._
/*  108   */          max r10._, r10, r10
              +       log r10._y__, r10.y
/*  109   */          max r10._, r10, r10
              +       mulsc r10._y__, c13.x, r10.y
/*  110   */          max r10._, r10, r10
              +       exp r10._y__, r10.y
/*  111   */          mad r1.xyz_, r10.yyyy, c3.xyzz, r1.xyzz
              +       retain_prev r10._
                label L23
/*   11.1 */       alloc colors
/*   12.0 */       exec
/*  112   */          mad r5.___w, -c13.xxxx, c252.yyyy, c253.zzzz
              +       retain_prev r10._
/*  113   */          add r5.xyz_, r1.xyzz, r6.xyzz
              +       retain_prev r10._
/*  114   */          dp3 r10._y__, -r10.wxzz, r3.zxyy
              +       retain_prev r10._
/*  115   */          mul r1, r5, c254.xxxy
              +       adds r10._y__, r10.yy
/*  116   */          mad r10.xyz_, -r3.xyzz, r10.yyyy, -r10.xzww
              +       retain_prev r10._
/*  117   */          cube r10, r10.zzxy, r10.yxzz
              +       retain_prev r10._
/*   12.1 */       exec
/*  118   */          max r3.__z_, r10.wwww, r10.wwww
              +       rcp r11.___w, r_abs[10].z
/*  119   */          mad r3.xy__, r10.yxxx, r11.wwww, c253.yyyy
              +       retain_prev r10._
/*  120   */          setTexLOD r1.w
/*  121   */          tfetchCube r4.xyz_, r3.xyz, tf10, UseComputedLOD=false, UseRegisterLOD=true
/*  122   */          tfetch2D r5.xyz_, r0.xy, tf4
/*  123   */          tfetch2D r6, r0.xy, tf0
/*   13.0 */       exec
/*  124   */          serialize
                      max r10.x___, r7.xxxx, c17.xxxx
              +       retain_prev r10._
/*  125   */          add r0, -c15, c253.zzzz
              +       retain_prev r10._
/*  126   */          mul oC0.___w, r6.wwww, c12.xxxx
/*  127   */          mul r3.xyz_, r7.yzww, r4.wwww
              +       rcp r10._y__, r0.x
/*  128   */          add r11.xyz_, r8.xyzz, r11.xyzz
              +       rcp r10.__z_, r0.y
/*  129   */          add r11.xyz_, r11.xyzz, r2.xyzz
              +       rcp r10.___w, r0.z
/*   13.1 */       exece
/*  130   */          mad r11.xyz_, r11.xyzz, r6.xyzz, r5.xyzz
              +       retain_prev r10._
/*  131   */          mad r1.xyz_, r4.xyzz, c14.xxxx, r1.xyzz
              +       retain_prev r10._
/*  132   */          mad r11.xyz_, r3.xyzz, r1.xyzz, r11.xyzz
              +       retain_prev r10._
/*  133   */          mul_sat r10._yzw, r11.xxyz, r10.yyzw
              +       retain_prev r10._
/*  134   */          mad r10._yzw, r10.yyzw, r0.wwww, -c16.xxyz
              +       retain_prev r10._
/*  135   */          mad oC0.xyz_, r10.yzww, r10.xxxx, c16.xyzz
