/*    0.0 */       exec
/*   19   */          tfetch2D r8.xy__, r0.xy, tf2, FetchValidOnly=false
/*   20   */          tfetch2D r10, r0.xy, tf3, FetchValidOnly=false
/*   21   */          serialize
                      sgt r6.xyz_, -r_abs[8].xxxx, c253.xxxx
              +       retain_prev r8._
/*   22   */          mad r9.___w, r10.wwww, c253.wwww, c254.xxxx
              +       retain_prev r8._
/*   23   */          mad r8._y_w, r8.yyxx, c251.xxxx, c253.zzzz
              +       retain_prev r8._
/*   24   */          dp2add r8.x___, r8.wyyy, r8.wyyy, c253.xxxx
              +       retain_prev r8._
/*    0.1 */       exec
/*   25   */          add r8.x___, -r8.xxxx, c254.xxxx
              +       sgts r11.__z_, -r_abs[8].x
/*   26   */          dp3 r1.___w, r4.zxyy, r4.zxyy
              +       sqrt r8.x___, r_abs[8].x
/*   27   */          mul r1.xyz_, r8.xxxx, r1.xyzz
              +       sgts r11._y__, -r_abs[8].x
/*   28   */          mad r8.xyz_, r8.yyyy, r2.xzyy, r1.xzyy
              +       retain_prev r8._
/*   29   */          mad r8._yzw, r8.wwww, r3.xxzy, r8.xxyz
              +       retain_prev r8._
/*   30   */          dp3 r8.x___, r8.zyww, r8.zyww
              +       rsq r1.x___, r_abs[1].w
/*    1.0 */       exec
/*   31   */          mul r4.xyz_, r1.xxxx, r4.xyzz
              +       rsq r8.x___, r_abs[8].x
/*   32   */          mul r12.xyz_, r8.ywzz, r8.xxxx
              +       sgts r11.x___, -r_abs[8].x
/*    1.1 */       cjmp !b128, L8
/*    2.0 */       exec
/*   33   */          add r1.xyz_, -r5.xyzz, c10.xyzz
              +       retain_prev r8._
/*   34   */          dp3 r8.x___, r1.zxyy, r1.zxyy
              +       retain_prev r8._
/*   35   */          max r8._, r8, r8
              +       sqrt r8.x___, r_abs[8].x
/*   36   */          max r8._y__, r8.xxxx, c255.wwww
              +       rcp r8.x___, c10.w
/*   37   */          mul_sat r8.x___, r8.yyyy, r8.xxxx
              +       rcp r8._y__, r8.y
/*   38   */          mad r8.x___, r8.xxxx, c251.zzzz, c252.wwww
              +       retain_prev r8._
/*    2.1 */       exec
/*   39   */          mul r1.xyz_, r1.zyxx, r8.yyyy
              +       retain_prev r8._
/*   40   */          dp3_sat r8._y__, r12.zxyy, r1.xzyy
              +       retain_prev r8._
/*   41   */          add r1.xyz_, r4.xyzz, r1.zyxx
              +       retain_prev r8._
/*   42   */          mad r8.__z_, r8.xxxx, c251.wwww, c252.xxxx
              +       retain_prev r8._
/*   43   */          dp3 r8.x___, r1.zxyy, r1.zxyy
              +       cos r8.__z_, r8.z
/*   44   */          mul r8.___w, r8.zzzz, r8.zzzz
              +       rsq r8.x___, r_abs[8].x
/*    3.0 */       exec
/*   45   */          mul r2.xyz_, r1.xyzz, r8.xxxx
              +       retain_prev r8._
/*   46   */          mul r1.xyz_, r8.zwww, c12.xzyy
              +       retain_prev r8._
/*   47   */          dp3_sat r8.x___, r12.zxyy, r2.zxyy
              +       retain_prev r8._
/*   48   */          mul r1.___w, r1.xxxx, r8.zzzz
              +       log r8.x___, r8.x
/*   49   */          mul r8.x___, r9.wwww, r8.xxxx
              +       retain_prev r8._
/*   50   */          mul r11.xyz_, r1.wzyy, r8.yyyy
              +       exp r8.x___, r8.x
/*    3.1 */       exec
/*   51   */          mul r6.xyz_, r1.wzyy, r8.xxxx
              +       retain_prev r8._
                label L8
/*    4.0 */       exec
/*   52   */          add r1.xyz_, -r5.zyxx, c1.zyxx
              +       retain_prev r8._
/*   53   */          dp3 r8.x___, r1.xzyy, r1.xzyy
              +       retain_prev r8._
/*   54   */          max r8._, r8, r8
              +       sqrt r8.x___, r_abs[8].x
/*   55   */          max r8._y__, r8.xxxx, c255.wwww
              +       rcp r8.x___, c1.w
/*   56   */          mul_sat r8.x___, r8.yyyy, r8.xxxx
              +       rcp r8._y__, r8.y
/*   57   */          mad r8.x___, r8.xxxx, c251.zzzz, c252.wwww
              +       retain_prev r8._
/*    4.1 */       exec
/*   58   */          mul r1.xyz_, r1.xyzz, r8.yyyy
              +       retain_prev r8._
/*   59   */          dp3_sat r8._y__, r12.zxyy, r1.xzyy
              +       retain_prev r8._
/*   60   */          add r1.xyz_, r4.zyxx, r1.xyzz
              +       retain_prev r8._
/*   61   */          mad r8.__z_, r8.xxxx, c251.wwww, c252.xxxx
              +       retain_prev r8._
/*   62   */          dp3 r8.x___, r1.xzyy, r1.xzyy
              +       cos r8.__z_, r8.z
/*   63   */          mul r8.___w, r8.zzzz, r8.zzzz
              +       rsq r8.x___, r_abs[8].x
/*    5.0 */       exec
/*   64   */          mul r2.xyz_, r1.xyzz, r8.xxxx
              +       retain_prev r8._
/*   65   */          mul r1.xyz_, r8.zwww, c2.xzyy
              +       retain_prev r8._
/*   66   */          dp3_sat r8.x___, r12.zxyy, r2.xzyy
              +       retain_prev r8._
/*   67   */          mul r1.___w, r1.xxxx, r8.zzzz
              +       log r8.x___, r8.x
/*   68   */          mul r8.x___, r9.wwww, r8.xxxx
              +       retain_prev r8._
/*   69   */          mul r13.xyz_, r1.wzyy, r8.yyyy
              +       exp r8.x___, r8.x
/*    5.1 */       exec
/*   70   */          mul r3.xyz_, r1.wzyy, r8.xxxx
              +       retain_prev r8._
/*    6.0 */       cjmp !b129, L17
/*    6.1 */       exec
/*   71   */          add r1.xyz_, -r5.xyzz, c6.xyzz
              +       retain_prev r8._
/*   72   */          dp3 r8.x___, r1.zxyy, r1.zxyy
              +       retain_prev r8._
/*   73   */          max r8._, r8, r8
              +       sqrt r8.x___, r_abs[8].x
/*   74   */          max r8._y__, r8.xxxx, c255.wwww
              +       rcp r8.x___, c6.w
/*   75   */          mul_sat r8.x___, r8.yyyy, r8.xxxx
              +       rcp r8._y__, r8.y
/*   76   */          mad r8.x___, r8.xxxx, c251.zzzz, c252.wwww
              +       retain_prev r8._
/*    7.0 */       exec
/*   77   */          mul r8._yzw, r1.zzyx, r8.yyyy
              +       retain_prev r8._
/*   78   */          add r1.xyz_, r4.xyzz, r8.wzyy
              +       retain_prev r8._
/*   79   */          mad r1.___w, r8.xxxx, c251.wwww, c252.xxxx
              +       retain_prev r8._
/*   80   */          dp3 r8.x___, r1.zxyy, r1.zxyy
              +       cos r2.x___, r1.w
/*   81   */          mul r2._y__, r2.xxxx, r2.xxxx
              +       rsq r8.x___, r_abs[8].x
/*   82   */          mul r14.xyz_, r1.xyzz, r8.xxxx
              +       retain_prev r8._
/*    7.1 */       exec
/*   83   */          mul r1.xy_w, r2.yyxx, c7.zyxx
              +       retain_prev r8._
/*   84   */          dp3_sat r8.x___, r12.zxyy, r14.zxyy
              +       retain_prev r8._
/*   85   */          mul r1.__z_, r1.wwww, r2.xxxx
              +       log r8.x___, r8.x
/*   86   */          mul r8.x___, r9.wwww, r8.xxxx
              +       retain_prev r8._
/*   87   */          dp3_sat r8._y__, r12.zxyy, r8.ywzz
              +       exp r8.x___, r8.x
/*   88   */          mad r13.xyz_, r1.zyxx, r8.yyyy, r13.xyzz
              +       retain_prev r8._
/*    8.0 */       exec
/*   89   */          mad r3.xyz_, r1.zyxx, r8.xxxx, r3.xyzz
              +       retain_prev r8._
                label L17
/*    8.1 */       cjmp !b130, L22
/*    9.0 */       exec
/*   90   */          add r1.xyz_, -r5.xyzz, c8.xyzz
              +       retain_prev r8._
/*   91   */          dp3 r8.x___, r1.zxyy, r1.zxyy
              +       retain_prev r8._
/*   92   */          max r8._, r8, r8
              +       sqrt r8.x___, r_abs[8].x
/*   93   */          max r8._y__, r8.xxxx, c255.wwww
              +       rcp r8.x___, c8.w
/*   94   */          mul_sat r8.x___, r8.yyyy, r8.xxxx
              +       rcp r8._y__, r8.y
/*   95   */          mad r8.x___, r8.xxxx, c251.zzzz, c252.wwww
              +       retain_prev r8._
/*    9.1 */       exec
/*   96   */          mul r8._yzw, r1.zzyx, r8.yyyy
              +       retain_prev r8._
/*   97   */          add r1.xyz_, r4.xyzz, r8.wzyy
              +       retain_prev r8._
/*   98   */          mad r1.___w, r8.xxxx, c251.wwww, c252.xxxx
              +       retain_prev r8._
/*   99   */          dp3 r8.x___, r1.zxyy, r1.zxyy
              +       cos r2.x___, r1.w
/*  100   */          mul r2._y__, r2.xxxx, r2.xxxx
              +       rsq r8.x___, r_abs[8].x
/*  101   */          mul r14.xyz_, r1.xyzz, r8.xxxx
              +       retain_prev r8._
/*   10.0 */       exec
/*  102   */          mul r1.xy_w, r2.yyxx, c9.zyxx
              +       retain_prev r8._
/*  103   */          dp3_sat r8.x___, r12.zxyy, r14.zxyy
              +       retain_prev r8._
/*  104   */          mul r1.__z_, r1.wwww, r2.xxxx
              +       log r8.x___, r8.x
/*  105   */          mul r8.x___, r9.wwww, r8.xxxx
              +       retain_prev r8._
/*  106   */          dp3_sat r8._y__, r12.zxyy, r8.ywzz
              +       exp r8.x___, r8.x
/*  107   */          mad r13.xyz_, r1.zyxx, r8.yyyy, r13.xyzz
              +       retain_prev r8._
/*   10.1 */       exec
/*  108   */          mad r3.xyz_, r1.zyxx, r8.xxxx, r3.xyzz
              +       retain_prev r8._
                label L22
/*   11.0 */       cjmp !b131, L25
/*   11.1 */       exec
/*  109   */          add r8._yzw, r4.xxyz, -c3.xxyz
              +       retain_prev r8._
/*  110   */          dp3_sat r8.x___, r12.zxyy, -c3.zxyy
              +       retain_prev r8._
/*  111   */          mad r13.xyz_, r8.xxxx, c4.xyzz, r13.xyzz
              +       retain_prev r8._
/*  112   */          dp3 r8.x___, r8.wyzz, r8.wyzz
              +       retain_prev r8._
/*  113   */          max r8._, r8, r8
              +       rsq r8.x___, r_abs[8].x
/*  114   */          mul r8.xyz_, r8.yzww, r8.xxxx
              +       retain_prev r8._
/*   12.0 */       exec
/*  115   */          dp3_sat r8.x___, r12.zxyy, r8.zxyy
              +       retain_prev r8._
/*  116   */          max r8._, r8, r8
              +       log r8.x___, r8.x
/*  117   */          mul r8.x___, r9.wwww, r8.xxxx
              +       retain_prev r8._
/*  118   */          max r8._, r8, r8
              +       exp r8.x___, r8.x
/*  119   */          mad r3.xyz_, r8.xxxx, c4.xyzz, r3.xyzz
              +       retain_prev r8._
                label L25
/*   12.1 */       alloc colors
/*   13.0 */       exec
/*  120   */          add r8.xy__, -r0.xyyy, c254.xxxx
              +       retain_prev r8._
/*  121   */          min r8.__z_, c26.xxxx, c250.xxxx
              +       sges r0.__z_, -r7.y
/*  122   */          max r2._y__, r8.zzzz, c253.xxxx
              +       sges r0.___w, -r7.z
/*  123   */          mul r8._yz_, r8.xxyy, r0.zzww
              +       subsc r8.x___, c254.x, r2.y
/*  124   */          add r0.__zw, -r0.zzzw, c254.xxxx
              +       mulsc r2.x___, c250.y, r8.x
/*  125   */          mad r2.__zw, r0.zzzw, r0.xxxy, r8.yyyz
              +       retain_prev r8._
/*   13.1 */       exec
/*  126   */          add r8.xy_w, r2.zwxx, r2.zwyy
              +       retain_prev r8._
/*  127   */          min r8.__z_, r8.wwww, c254.xxxx
              +       retain_prev r8._
/*  128   */          tfetch2D r15._xyz, r0.xy, tf0, FetchValidOnly=false
/*  129   */          tfetch3D r0.__x_, r8.xyz, tf8, FetchValidOnly=false
/*  130   */          tfetch2D r14, r0.xy, tf1, FetchValidOnly=false
/*  131   */          tfetch2D r1.yzxw, r0.xy, tf11, FetchValidOnly=false
/*   14.0 */       exec
/*  132   */          serialize
                      dp4 r7._y__, r14.wzxy, c16.wzxy
              +       retain_prev r8._
/*  133   */          mul r0.xy__, r0.zzzz, c254.zwww
              +       maxs r8._y__, r5.xx
/*  134   */          add r16.x___, -c28.zzzz, c254.xxxx
              +       maxs r8.__z_, r5.yy
/*  135   */          dp3 r17.___w, r12.zxyy, r4.zxyy
              +       maxs r8.x___, r5.zz
/*  136   */          mul r18, r14, c15
              +       subsc r17.x___, -c0.x, -r8.y
/*  137   */          dp3 r8.___w, -r4.xyzz, r12.xyzz
              +       subsc r17._y__, -c0.y, -r8.z
/*   14.1 */       exec
/*  138   */          mul r5, r14, c16
              +       subsc r17.__z_, -c0.z, -r8.x
/*  139   */          mad r16._yzw, r5.wwww, c24.xxyz, -r10.xxyz
              +       retain_prev r8._
/*  140   */          dp3 r0.___w, r17.zxyy, r17.zxyy
              +       adds r8.x___, r8.ww
/*  141   */          mul r17.xyz_, r18.wwww, c23.xyzz
              +       rcp r7.__z_, c28.y
/*  142   */          mad r8.xyz_, -r12.xyzz, r8.xxxx, -r4.xyzz
              +       retain_prev r8._
/*  143   */          mad r12.xyz_, r18.zzzz, c21.xzyy, r17.xzyy
              +       retain_prev r8._
/*   15.0 */       exec
/*  144   */          mad r4.xyz_, r5.zzzz, c22.xzyy, r16.ywzz
              +       retain_prev r8._
/*  145   */          mad r4.xyz_, r5.yyyy, c20.xyzz, r4.xzyy
              +       retain_prev r8._
/*  146   */          mad r12.xyz_, r18.yyyy, c19.xyzz, r12.xzyy
              +       retain_prev r8._
/*  147   */          cube r8, r8.zzxy, r8.yxzz
              +       sqrt r0.___w, r_abs[0].w
/*  148   */          mad r16._yzw, r18.xxxx, c17.xxzy, r12.xxzy
              +       retain_prev r8._
/*  149   */          mad r17.xyz_, r5.xxxx, c18.xyzz, r4.xyzz
              +       retain_prev r8._
/*   15.1 */       exec
/*  150   */          add r0.xy_w, r0.xyww, c255.xyzz
              +       rcp r3.___w, r_abs[8].z
/*  151   */          mad r5.xy__, r8.yxxx, r3.wwww, c252.yyyy
              +       retain_prev r8._
/*  152   */          mul r17, r17.xzyw, r7.yyyz
              +       retain_prev r8._
/*  153   */          add_sat r15.x___, r_abs[17].wwww, -c28.zzzz
              +       maxs r8._y__, r1.ww
/*  154   */          add r16, r16.xywz, -r15
              +       mulsc r3.___w, c28.x, r8.y
/*  155   */          mul r3.___w, r3.wwww, r_abs[16].xxxx
              +       mulsc r12.__z_, c252.z, r9.w
/*   16.0 */       exec
/*  156   */          mul r12.x___, r3.wwww, c27.wwww
              +       mulsc_sat r12._y__, c251.y, r0.w
/*  157   */          add r4.xyz_, -r12.zxyy, c254.xxyy
              +       retain_prev r8._
/*  158   */          mul r9.___w, r4.xxxx, c253.yyyy
              +       maxs r5.__z_, r8.ww
/*  159   */          setTexLOD r9.w
/*  160   */          tfetchCube r7._xyz, r5.xyz, tf10, UseComputedLOD=false, UseRegisterLOD=true
/*  161   */          serialize
                      max r8.x___, r7.xxxx, c30.xxxx
              +       retain_prev r8._
/*   16.1 */       exec
/*  162   */          max oC0._, r8, r8
              +       maxs oC0.___w, c13.xx
/*  163   */          add r5, -c25, c254.xxxx
              +       maxs r8._y__, r1.zz
/*  164   */          dp4 r8.__z_, r14.wzxy, c15.wzxy
              +       mulsc r14.x___, c27.x, r8.y
/*  165   */          mul r7.xyz_, r7.yzww, c14.xxxx
              +       mulsc r14._y__, c27.y, r1.x
/*  166   */          add r3.xyz_, r3.xyzz, r6.xyzz
              +       mulsc r14.__z_, c27.z, r1.y
/*  167   */          mad r1.xyz_, r3.xyzz, c254.yyyy, r7.xyzz
              +       retain_prev r8._
/*   17.0 */       exec
/*  168   */          add r9.xyz_, r11.xyzz, r9.xyzz
              +       muls r11.___w, r12.yy
/*  169   */          add r7.xyz_, r9.xyzz, r13.xyzz
              +       maxs r8._y__, r0.xx
/*  170   */          add r9.xyz_, r17.xzyy, r10.xyzz
              +       subsc r6.x___, c254.x, r8.y
/*  171   */          mul r11.xyz_, r9.xzyy, r4.wwww
              +       subsc r6._y__, c254.x, r0.y
/*  172   */          mad r3.xyz_, r16.yzww, r8.zzzz, r15.yzww
              +       retain_prev r8._
/*  173   */          mul r9.xyz_, r14.xyzz, r12.xxxx
              +       subsc r6.__z_, c254.x, r0.z
/*   17.1 */       exec
/*  174   */          add r1.___w, r4.zzzz, -r12.yyyy
              +       rcp r8._y__, r5.x
/*  175   */          mul r1, r11, r1.xzyw
              +       rcp r8.__z_, r5.z
/*  176   */          mad r1.xyz_, r7.xzyy, r3.xzyy, r1.xyzz
              +       retain_prev r8._
/*  177   */          mad r3.xy__, r1.wwww, r6.xyyy, r0.xyyy
              +       retain_prev r8._
/*  178   */          mad r3.__z_, r1.wwww, r6.zzzz, r0.zzzz
              +       retain_prev r8._
/*  179   */          cndeq r0.xyz_, r2.yyyy, c254.xxxx, r3.xyzz
              +       retain_prev r8._
/*   18.0 */       exece
/*  180   */          mul r0.xyz_, r1.xzyy, r0.xyzz
              +       rcp r8.___w, r5.y
/*  181   */          mad r9.xyz_, r0.xyzz, r4.yyyy, r9.xyzz
              +       retain_prev r8._
/*  182   */          mul_sat r8._yzw, r9.xxzy, r8.yyzw
              +       retain_prev r8._
/*  183   */          mad r8._yzw, r8.yywz, r5.wwww, -c29.xxyz
              +       retain_prev r8._
/*  184   */          mad oC0.xyz_, r8.yzww, r8.xxxx, c29.xyzz
/*   18.1 */       cnop
