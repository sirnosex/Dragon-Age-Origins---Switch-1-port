/*    0.0 */       exec
/*   19   */          tfetch2D r8._xy_, r0.xy, tf2, FetchValidOnly=false
/*   20   */          tfetch2D r10.xzyw, r0.xy, tf3, FetchValidOnly=false
/*   21   */          serialize
                      sgt r6.xyz_, -r_abs[8].xxxx, c253.xxxx
              +       retain_prev r8._
/*   22   */          mad r8.x___, r10.wwww, c252.yyyy, c255.zzzz
              +       retain_prev r8._
/*   23   */          mad r8.__zw, r8.zzzy, c250.xxxx, c253.wwww
              +       retain_prev r8._
/*   24   */          dp2add r8._y__, r8.wzzz, r8.wzzz, c253.xxxx
              +       retain_prev r8._
/*    0.1 */       exec
/*   25   */          add r1.___w, -r8.yyyy, c255.zzzz
              +       sgts r11.__z_, -r_abs[8].x
/*   26   */          dp3 r8._y__, r4.zxyy, r4.zxyy
              +       sqrt r1.___w, r_abs[1].w
/*   27   */          mul r1.xyz_, r1.wwww, r1.xyzz
              +       sgts r11._y__, -r_abs[8].x
/*   28   */          mad r1.xyz_, r8.zzzz, r2.xzyy, r1.xzyy
              +       retain_prev r8._
/*   29   */          mad r1._yzw, r8.wwww, r3.xxzy, r1.xxyz
              +       retain_prev r8._
/*   30   */          dp3 r1.x___, r1.zyww, r1.zyww
              +       rsq r8._y__, r_abs[8].y
/*    1.0 */       exec
/*   31   */          mul r8._yzw, r8.yyyy, r4.xxyz
              +       rsq r1.x___, r_abs[1].x
/*   32   */          mul r1.xyz_, r1.ywzz, r1.xxxx
              +       sgts r11.x___, -r_abs[8].x
/*    1.1 */       cjmp !b128, L8
/*    2.0 */       exec
/*   33   */          add r2._yzw, -r5.xxyz, c10.xxyz
              +       retain_prev r8._
/*   34   */          dp3 r1.___w, r2.wyzz, r2.wyzz
              +       retain_prev r8._
/*   35   */          max r8._, r8, r8
              +       sqrt r1.___w, r_abs[1].w
/*   36   */          max r2.x___, r1.wwww, c253.yyyy
              +       rcp r1.___w, c10.w
/*   37   */          mul_sat r1.___w, r2.xxxx, r1.wwww
              +       rcp r2.x___, r2.x
/*   38   */          mad r1.___w, r1.wwww, c251.zzzz, c250.yyyy
              +       retain_prev r8._
/*    2.1 */       exec
/*   39   */          mul r2.xyz_, r2.wzyy, r2.xxxx
              +       retain_prev r8._
/*   40   */          dp3_sat r3.x___, r1.zxyy, r2.xzyy
              +       retain_prev r8._
/*   41   */          add r2.xyz_, r8.yzww, r2.zyxx
              +       retain_prev r8._
/*   42   */          mad r2.___w, r1.wwww, c251.wwww, c251.xxxx
              +       retain_prev r8._
/*   43   */          dp3 r1.___w, r2.zxyy, r2.zxyy
              +       cos r3._y__, r2.w
/*   44   */          mul r3.__z_, r3.yyyy, r3.yyyy
              +       rsq r1.___w, r_abs[1].w
/*    3.0 */       exec
/*   45   */          mul r6.xyz_, r2.xyzz, r1.wwww
              +       retain_prev r8._
/*   46   */          mul r2.xyz_, r3.yzzz, c12.xzyy
              +       retain_prev r8._
/*   47   */          dp3_sat r1.___w, r1.zxyy, r6.zxyy
              +       retain_prev r8._
/*   48   */          mul r2.___w, r2.xxxx, r3.yyyy
              +       log r1.___w, r1.w
/*   49   */          mul r1.___w, r8.xxxx, r1.wwww
              +       retain_prev r8._
/*   50   */          mul r11.xyz_, r2.wzyy, r3.xxxx
              +       exp r1.___w, r1.w
/*    3.1 */       exec
/*   51   */          mul r6.xyz_, r2.wzyy, r1.wwww
              +       retain_prev r8._
                label L8
/*    4.0 */       exec
/*   52   */          add r2._yzw, -r5.zzyx, c1.zzyx
              +       retain_prev r8._
/*   53   */          dp3 r1.___w, r2.ywzz, r2.ywzz
              +       retain_prev r8._
/*   54   */          max r8._, r8, r8
              +       sqrt r1.___w, r_abs[1].w
/*   55   */          max r2.x___, r1.wwww, c253.yyyy
              +       rcp r1.___w, c1.w
/*   56   */          mul_sat r1.___w, r2.xxxx, r1.wwww
              +       rcp r2.x___, r2.x
/*   57   */          mad r1.___w, r1.wwww, c251.zzzz, c250.yyyy
              +       retain_prev r8._
/*    4.1 */       exec
/*   58   */          mul r2.xyz_, r2.yzww, r2.xxxx
              +       retain_prev r8._
/*   59   */          dp3_sat r3.x___, r1.zxyy, r2.xzyy
              +       retain_prev r8._
/*   60   */          add r2.xyz_, r8.wzyy, r2.xyzz
              +       retain_prev r8._
/*   61   */          mad r2.___w, r1.wwww, c251.wwww, c251.xxxx
              +       retain_prev r8._
/*   62   */          dp3 r1.___w, r2.xzyy, r2.xzyy
              +       cos r3._y__, r2.w
/*   63   */          mul r3.__z_, r3.yyyy, r3.yyyy
              +       rsq r1.___w, r_abs[1].w
/*    5.0 */       exec
/*   64   */          mul r4.xyz_, r2.xyzz, r1.wwww
              +       retain_prev r8._
/*   65   */          mul r2.xyz_, r3.yzzz, c2.xzyy
              +       retain_prev r8._
/*   66   */          dp3_sat r1.___w, r1.zxyy, r4.xzyy
              +       retain_prev r8._
/*   67   */          mul r2.___w, r2.xxxx, r3.yyyy
              +       log r1.___w, r1.w
/*   68   */          mul r1.___w, r8.xxxx, r1.wwww
              +       retain_prev r8._
/*   69   */          mul r3.xyz_, r2.wyzz, r3.xxxx
              +       exp r1.___w, r1.w
/*    5.1 */       exec
/*   70   */          mul r4.xyz_, r2.wzyy, r1.wwww
              +       retain_prev r8._
/*    6.0 */       cjmp !b129, L17
/*    6.1 */       exec
/*   71   */          add r2._yzw, -r5.xxyz, c6.xxyz
              +       retain_prev r8._
/*   72   */          dp3 r1.___w, r2.wyzz, r2.wyzz
              +       retain_prev r8._
/*   73   */          max r8._, r8, r8
              +       sqrt r1.___w, r_abs[1].w
/*   74   */          max r2.x___, r1.wwww, c253.yyyy
              +       rcp r1.___w, c6.w
/*   75   */          mul_sat r1.___w, r2.xxxx, r1.wwww
              +       rcp r2.x___, r2.x
/*   76   */          mad r1.___w, r1.wwww, c251.zzzz, c250.yyyy
              +       retain_prev r8._
/*    7.0 */       exec
/*   77   */          mul r12.xyz_, r2.wzyy, r2.xxxx
              +       retain_prev r8._
/*   78   */          add r2.xyz_, r8.yzww, r12.zyxx
              +       retain_prev r8._
/*   79   */          mad r2.___w, r1.wwww, c251.wwww, c251.xxxx
              +       retain_prev r8._
/*   80   */          dp3 r1.___w, r2.zxyy, r2.zxyy
              +       cos r13.x___, r2.w
/*   81   */          mul r13._y__, r13.xxxx, r13.xxxx
              +       rsq r1.___w, r_abs[1].w
/*   82   */          mul r14.xyz_, r2.xyzz, r1.wwww
              +       retain_prev r8._
/*    7.1 */       exec
/*   83   */          mul r2.xy_w, r13.yyxx, c7.zyxx
              +       retain_prev r8._
/*   84   */          dp3_sat r1.___w, r1.zxyy, r14.zxyy
              +       retain_prev r8._
/*   85   */          mul r2.__z_, r2.wwww, r13.xxxx
              +       log r1.___w, r1.w
/*   86   */          mul r1.___w, r8.xxxx, r1.wwww
              +       retain_prev r8._
/*   87   */          dp3_sat r3.___w, r1.zxyy, r12.xzyy
              +       exp r1.___w, r1.w
/*   88   */          mad r3.xyz_, r2.zxyy, r3.wwww, r3.xyzz
              +       retain_prev r8._
/*    8.0 */       exec
/*   89   */          mad r4.xyz_, r2.zyxx, r1.wwww, r4.xyzz
              +       retain_prev r8._
                label L17
/*    8.1 */       cjmp !b130, L22
/*    9.0 */       exec
/*   90   */          add r2._yzw, -r5.xxyz, c8.xxyz
              +       retain_prev r8._
/*   91   */          dp3 r1.___w, r2.wyzz, r2.wyzz
              +       retain_prev r8._
/*   92   */          max r8._, r8, r8
              +       sqrt r1.___w, r_abs[1].w
/*   93   */          max r2.x___, r1.wwww, c253.yyyy
              +       rcp r1.___w, c8.w
/*   94   */          mul_sat r1.___w, r2.xxxx, r1.wwww
              +       rcp r2.x___, r2.x
/*   95   */          mad r1.___w, r1.wwww, c251.zzzz, c250.yyyy
              +       retain_prev r8._
/*    9.1 */       exec
/*   96   */          mul r12.xyz_, r2.wzyy, r2.xxxx
              +       retain_prev r8._
/*   97   */          add r2.xyz_, r8.yzww, r12.zyxx
              +       retain_prev r8._
/*   98   */          mad r2.___w, r1.wwww, c251.wwww, c251.xxxx
              +       retain_prev r8._
/*   99   */          dp3 r1.___w, r2.zxyy, r2.zxyy
              +       cos r13.x___, r2.w
/*  100   */          mul r13._y__, r13.xxxx, r13.xxxx
              +       rsq r1.___w, r_abs[1].w
/*  101   */          mul r14.xyz_, r2.xyzz, r1.wwww
              +       retain_prev r8._
/*   10.0 */       exec
/*  102   */          mul r2.xy_w, r13.yyxx, c9.zyxx
              +       retain_prev r8._
/*  103   */          dp3_sat r1.___w, r1.zxyy, r14.zxyy
              +       retain_prev r8._
/*  104   */          mul r2.__z_, r2.wwww, r13.xxxx
              +       log r1.___w, r1.w
/*  105   */          mul r1.___w, r8.xxxx, r1.wwww
              +       retain_prev r8._
/*  106   */          dp3_sat r3.___w, r1.zxyy, r12.xzyy
              +       exp r1.___w, r1.w
/*  107   */          mad r3.xyz_, r2.zxyy, r3.wwww, r3.xyzz
              +       retain_prev r8._
/*   10.1 */       exec
/*  108   */          mad r4.xyz_, r2.zyxx, r1.wwww, r4.xyzz
              +       retain_prev r8._
                label L22
/*   11.0 */       cjmp !b131, L25
/*   11.1 */       exec
/*  109   */          add r2.xyz_, r8.yzww, -c3.xyzz
              +       retain_prev r8._
/*  110   */          dp3_sat r1.___w, r1.zxyy, -c3.zxyy
              +       retain_prev r8._
/*  111   */          mad r3.xyz_, r1.wwww, c4.xzyy, r3.xyzz
              +       retain_prev r8._
/*  112   */          dp3 r1.___w, r2.zxyy, r2.zxyy
              +       retain_prev r8._
/*  113   */          max r8._, r8, r8
              +       rsq r1.___w, r_abs[1].w
/*  114   */          mul r2.xyz_, r2.xyzz, r1.wwww
              +       retain_prev r8._
/*   12.0 */       exec
/*  115   */          dp3_sat r1.___w, r1.zxyy, r2.zxyy
              +       retain_prev r8._
/*  116   */          max r8._, r8, r8
              +       log r1.___w, r1.w
/*  117   */          mul r1.___w, r8.xxxx, r1.wwww
              +       retain_prev r8._
/*  118   */          max r8._, r8, r8
              +       exp r1.___w, r1.w
/*  119   */          mad r4.xyz_, r1.wwww, c4.xyzz, r4.xyzz
              +       retain_prev r8._
                label L25
/*   12.1 */       alloc colors
/*   13.0 */       exec
/*  120   */          min r9.___w, c25.xxxx, c252.xxxx
              +       subsc r2.__z_, c255.z, r0.x
/*  121   */          sge r13._yz_, -r7.yyzz, c253.xxxx
              +       subsc r2.___w, c255.z, r0.y
/*  122   */          dp3 r2._y__, r1.zxyy, r8.wyzz
              +       maxs r0.__z_, r9.ww
/*  123   */          dp3 r9.___w, -r8.yzww, r1.xyzz
              +       maxs r0.___w, c253.xx
/*  124   */          add r9.___w, r9.wwww, r9.wwww
              +       rcp r13.___w, c27.y
/*  125   */          mad r8._yzw, -r1.xxyz, r9.wwww, -r8.yyzw
              +       retain_prev r8._
/*   13.1 */       exec
/*  126   */          add r12, -c24, c255.zzzz
              +       mulsc r13.x___, c252.w, r8.x
/*  127   */          add r1.xyz_, -r13.xyzz, c255.zzzz
              +       maxs r2.x___, r0.zw
/*  128   */          mul r15.xyz_, r2.yzww, r13.wyzz
              +       subsc r9.___w, c255.z, r2.x
/*  129   */          mad r2.__zw, r1.yyyz, r0.xxxy, r15.yyyz
              +       retain_prev r8._
/*  130   */          cube r8, r8.wwyz, r8.zyww
              +       mulsc r2._y__, c250.z, r9.w
/*  131   */          max r7.___w, r8.wwww, r8.wwww
              +       rcp r9.___w, r_abs[8].z
/*   14.0 */       exec
/*  132   */          mad r7._yz_, r8.yyxx, r9.wwww, c252.zzzz
              +       retain_prev r8._
/*  133   */          add r8.xy_w, r2.zwyy, r2.zwxx
              +       retain_prev r8._
/*  134   */          min r8.__z_, r8.wwww, c255.zzzz
              +       mulsc r9.___w, c253.z, r1.x
/*  135   */          setTexLOD r9.w
/*  136   */          tfetch2D r13._xyz, r0.xy, tf0
/*  137   */          tfetchCube r16.xyz_, r7.yzw, tf10, UseComputedLOD=false, UseRegisterLOD=true
/*   14.1 */       exec
/*  138   */          tfetch3D r7.___x, r8.xyz, tf8
/*  139   */          tfetch2D r1.yzxw, r0.xy, tf11
/*  140   */          tfetch2D r0.yzxw, r0.xy, tf1
/*  141   */          serialize
                      max oC0._, r8, r8
              +       maxs oC0.___w, c13.xx
/*  142   */          dp3 r13.x___, r0.yzxx, c16.zxyy
              +       maxs r8._, -c27.zz
/*  143   */          mul r5.___w, r1.wwww, c27.xxxx
              +       adds_prev r14.___w, c255.z
/*   15.0 */       exec
/*  144   */          dp3 r6.___w, r0.yzxx, c15.zxyy
              +       maxs r8._y__, r1.zz
/*  145   */          mad r7._yz_, r7.wwww, c254.zzww, c255.yyxx
              +       retain_prev r8._
/*  146   */          add r14.xyz_, c23.xyzz, c253.wwww
              +       maxs r8.__z_, r5.xx
/*  147   */          max r8.___w, r5.zzzz, r5.zzzz
              +       maxs r8.x___, r5.yy
/*  148   */          mul r5.xyz_, r16.xyzz, c14.xxxx
              +       subsc r16.x___, -c0.x, -r8.z
/*  149   */          add r6.xyz_, r4.xyzz, r6.xyzz
              +       subsc r16._y__, -c0.y, -r8.x
/*   15.1 */       exec
/*  150   */          add r9._yzw, r11.xxyz, r9.xxyz
              +       maxs r8.__z_, r0.zz
/*  151   */          mul r11, r0.wzxy, c15.wxyz
              +       mulsc r9.x___, c16.x, r8.z
/*  152   */          add r4.xyz_, r9.ywzz, r3.xyzz
              +       mulsc r9._y__, c16.z, r0.y
/*  153   */          mad r5.xyz_, r6.xyzz, c255.wwww, r5.xyzz
              +       retain_prev r8._
/*  154   */          mul r3.xyz_, r11.xxxx, r14.xyzz
              +       mulsc r6.x___, c16.y, r0.x
/*  155   */          mad r0._yzw, r9.yyyy, c22.xxzy, -r10.xxyz
              +       retain_prev r8._
/*   16.0 */       exec
/*  156   */          mul r14.xyz_, r11.wwww, c21.xyzz
              +       subsc r16.__z_, -c0.z, -r8.w
/*  157   */          dp3 r8.x___, r16.zxyy, r16.zxyy
              +       mulsc r0.x___, c26.x, r8.y
/*  158   */          add r9._yzw, -r7.yyzw, c255.zzzz
              +       sqrt r3.___w, r_abs[8].x
/*  159   */          mad r8.xyz_, r11.zzzz, c19.xyzz, r14.xyzz
              +       retain_prev r8._
/*  160   */          mad r0._yzw, r6.xxxx, c20.xxyz, r0.yywz
              +       retain_prev r8._
/*  161   */          mad r6.xyz_, r9.xxxx, c18.xzyy, r0.ywzz
              +       retain_prev r8._
/*   16.1 */       exec
/*  162   */          mad r14.xyz_, r11.yyyy, c17.xyzz, r8.xyzz
              +       retain_prev r8._
/*  163   */          add r8, r3.wxzy, c254.yxxx
              +       maxs r8._, r_abs[15].xx
/*  164   */          mul r11.xyz_, r8.ywzz, r13.yzww
              +       adds_prev_sat r11.___w, -c27.z
/*  165   */          add r3, r14.xzyw, -r11.xzyw
              +       mulsc r0._y__, c26.y, r1.x
/*  166   */          mad r3.xyz_, r3.xyzz, r6.wwww, r11.xzyy
              +       retain_prev r8._
/*  167   */          mul r9.x___, r5.wwww, r_abs[3].wwww
              +       mulsc r0.__z_, c26.z, r1.y
/*   17.0 */       exec
/*  168   */          mul r8._y__, r9.xxxx, c26.wwww
              +       maxs r8.x___, r8.xx
/*  169   */          mul r0.xyz_, r0.xzyy, r8.yyyy
              +       mulsc_sat r8.__z_, c251.y, r8.x
/*  170   */          add r8.x__w, -r8.zyyy, c255.wzzz
              +       retain_prev r8._
/*  171   */          add r13._y__, r8.xxxx, -r8.zzzz
              +       muls r6.___w, r8.zz
/*  172   */          mul r6, r6.xzyw, r13.xxxy
              +       maxs r9.x___, r7.xx
/*  173   */          mad r1.xy__, r6.wwww, r9.yzzz, r7.yzzz
              +       retain_prev r8._
/*   17.1 */       exec
/*  174   */          mad r1.__z_, r6.wwww, r9.wwww, r7.wwww
              +       retain_prev r8._
/*  175   */          add r6.xyz_, r6.xzyy, r10.xyzz
              +       maxs r9._y__, c29.xx
/*  176   */          mul r6.xyz_, r6.xyzz, r4.wwww
              +       rcp r8.x___, r12.x
/*  177   */          cndeq r1.xyz_, r2.xxxx, c255.zzzz, r1.xyzz
              +       retain_prev r8._
/*  178   */          mul r2.xyz_, r6.xyzz, r5.xzyy
              +       rcp r8._y__, r12.z
/*  179   */          mad r2.xyz_, r4.xzyy, r3.xzyy, r2.xzyy
              +       retain_prev r8._
/*   18.0 */       exece
/*  180   */          mul r1.xyz_, r2.xyzz, r1.xyzz
              +       rcp r8.__z_, r12.y
/*  181   */          mad r0.xyz_, r1.xyzz, r8.wwww, r0.xzyy
              +       retain_prev r8._
/*  182   */          mul_sat r8._yzw, r0.xxzy, r8.xxyz
              +       maxs r8.x___, r9.xy
/*  183   */          mad r8._yzw, r8.yywz, r12.wwww, -c28.xxyz
              +       retain_prev r8._
/*  184   */          mad oC0.xyz_, r8.yzww, r8.xxxx, c28.xyzz
/*   18.1 */       cnop
