/*    0.0 */       exec
/*   18   */          tfetch2D r9.xzyw, r0.xy, tf3, FetchValidOnly=false
/*   19   */          serialize
                      sgt r8.xyz_, -r_abs[5].xxxx, c253.xxxx
              +       retain_prev r5._
/*   20   */          dp3 r5._y__, r2.zxyy, r2.zxyy
              +       sgts r11.__z_, -r_abs[5].x
/*   21   */          mad r5.x___, r9.wwww, c253.wwww, c255.zzzz
              +       retain_prev r5._
/*   22   */          dp3 r6.___w, r1.zxyy, r1.zxyy
              +       rsq r5._y__, r_abs[5].y
/*   23   */          mul r5._yzw, r5.yyyy, r2.xxyz
              +       rsq r6.___w, r_abs[6].w
/*    0.1 */       exec
/*   24   */          mul r10.xyz_, r6.wwww, r1.xyzz
              +       sgts r11._y__, -r_abs[5].x
/*   25   */          mul r7.xyz_, r6.wwww, -c3.zyxx
              +       sgts r11.x___, -r_abs[5].x
/*    1.0 */       cjmp !b128, L7
/*    1.1 */       exec
/*   26   */          add r8.xyz_, -r3.xyzz, c10.xyzz
              +       retain_prev r5._
/*   27   */          dp3 r6.___w, r8.zxyy, r8.zxyy
              +       retain_prev r5._
/*   28   */          max r5._, r5, r5
              +       sqrt r6.___w, r_abs[6].w
/*   29   */          max r4.___w, r6.wwww, c253.yyyy
              +       rcp r6.___w, c10.w
/*   30   */          mul_sat r6.___w, r4.wwww, r6.wwww
              +       rcp r4.___w, r4.w
/*   31   */          mad r6.___w, r6.wwww, c251.zzzz, c250.yyyy
              +       retain_prev r5._
/*    2.0 */       exec
/*   32   */          mul r8.xyz_, r8.zyxx, r4.wwww
              +       retain_prev r5._
/*   33   */          dp3_sat r4.___w, r10.zxyy, r8.xzyy
              +       retain_prev r5._
/*   34   */          add r8.xyz_, r5.yzww, r8.zyxx
              +       retain_prev r5._
/*   35   */          mad r7.___w, r6.wwww, c251.wwww, c251.xxxx
              +       retain_prev r5._
/*   36   */          dp3 r6.___w, r8.zxyy, r8.zxyy
              +       cos r11.x___, r7.w
/*   37   */          mul r11._y__, r11.xxxx, r11.xxxx
              +       rsq r6.___w, r_abs[6].w
/*    2.1 */       exec
/*   38   */          mul r12.xyz_, r8.xyzz, r6.wwww
              +       retain_prev r5._
/*   39   */          mul r8.xyz_, r11.xyyy, c12.xzyy
              +       retain_prev r5._
/*   40   */          dp3_sat r6.___w, r10.zxyy, r12.zxyy
              +       retain_prev r5._
/*   41   */          mul r8.___w, r8.xxxx, r11.xxxx
              +       log r6.___w, r6.w
/*   42   */          mul r6.___w, r5.xxxx, r6.wwww
              +       retain_prev r5._
/*   43   */          mul r11.xyz_, r8.wzyy, r4.wwww
              +       exp r6.___w, r6.w
/*    3.0 */       exec
/*   44   */          mul r8.xyz_, r8.wzyy, r6.wwww
              +       retain_prev r5._
                label L7
/*    3.1 */       exec
/*   45   */          add r12.xyz_, -r3.zyxx, c1.zyxx
              +       retain_prev r5._
/*   46   */          dp3 r6.___w, r12.xzyy, r12.xzyy
              +       retain_prev r5._
/*   47   */          max r5._, r5, r5
              +       sqrt r6.___w, r_abs[6].w
/*   48   */          max r2.x___, r6.wwww, c253.yyyy
              +       rcp r6.___w, c1.w
/*   49   */          mul_sat r6.___w, r2.xxxx, r6.wwww
              +       rcp r2.x___, r2.x
/*   50   */          mad r6.___w, r6.wwww, c251.zzzz, c250.yyyy
              +       retain_prev r5._
/*    4.0 */       exec
/*   51   */          mul r12.xyz_, r12.xyzz, r2.xxxx
              +       retain_prev r5._
/*   52   */          dp3_sat r2.x___, r10.zxyy, r12.xzyy
              +       retain_prev r5._
/*   53   */          add r12.xyz_, r5.wzyy, r12.xyzz
              +       retain_prev r5._
/*   54   */          mad r2._y__, r6.wwww, c251.wwww, c251.xxxx
              +       retain_prev r5._
/*   55   */          dp3 r6.___w, r12.xzyy, r12.xzyy
              +       cos r2._y__, r2.y
/*   56   */          mul r2.__z_, r2.yyyy, r2.yyyy
              +       rsq r6.___w, r_abs[6].w
/*    4.1 */       exec
/*   57   */          mul r13.xyz_, r12.xyzz, r6.wwww
              +       retain_prev r5._
/*   58   */          mul r12.xyz_, r2.yzzz, c2.xzyy
              +       retain_prev r5._
/*   59   */          dp3_sat r6.___w, r10.zxyy, r13.xzyy
              +       retain_prev r5._
/*   60   */          mul r12.___w, r12.xxxx, r2.yyyy
              +       log r6.___w, r6.w
/*   61   */          mul r6.___w, r5.xxxx, r6.wwww
              +       retain_prev r5._
/*   62   */          mul r2.xyz_, r12.wyzz, r2.xxxx
              +       exp r6.___w, r6.w
/*    5.0 */       exec
/*   63   */          mul r12.xyz_, r12.wzyy, r6.wwww
              +       retain_prev r5._
/*    5.1 */       cjmp !b129, L16
/*    6.0 */       exec
/*   64   */          add r13.xyz_, -r3.xyzz, c6.xyzz
              +       retain_prev r5._
/*   65   */          dp3 r6.___w, r13.zxyy, r13.zxyy
              +       retain_prev r5._
/*   66   */          max r5._, r5, r5
              +       sqrt r6.___w, r_abs[6].w
/*   67   */          max r4.___w, r6.wwww, c253.yyyy
              +       rcp r6.___w, c6.w
/*   68   */          mul_sat r6.___w, r4.wwww, r6.wwww
              +       rcp r4.___w, r4.w
/*   69   */          mad r6.___w, r6.wwww, c251.zzzz, c250.yyyy
              +       retain_prev r5._
/*    6.1 */       exec
/*   70   */          mul r14.xyz_, r13.zyxx, r4.wwww
              +       retain_prev r5._
/*   71   */          add r13.xyz_, r5.yzww, r14.zyxx
              +       retain_prev r5._
/*   72   */          mad r4.___w, r6.wwww, c251.wwww, c251.xxxx
              +       retain_prev r5._
/*   73   */          dp3 r6.___w, r13.zxyy, r13.zxyy
              +       cos r15.x___, r4.w
/*   74   */          mul r15._y__, r15.xxxx, r15.xxxx
              +       rsq r6.___w, r_abs[6].w
/*   75   */          mul r16.xyz_, r13.xyzz, r6.wwww
              +       retain_prev r5._
/*    7.0 */       exec
/*   76   */          mul r13.xy_w, r15.yyxx, c7.zyxx
              +       retain_prev r5._
/*   77   */          dp3_sat r6.___w, r10.zxyy, r16.zxyy
              +       retain_prev r5._
/*   78   */          mul r13.__z_, r13.wwww, r15.xxxx
              +       log r6.___w, r6.w
/*   79   */          mul r6.___w, r5.xxxx, r6.wwww
              +       retain_prev r5._
/*   80   */          dp3_sat r4.___w, r10.zxyy, r14.xzyy
              +       exp r6.___w, r6.w
/*   81   */          mad r2.xyz_, r13.zxyy, r4.wwww, r2.xyzz
              +       retain_prev r5._
/*    7.1 */       exec
/*   82   */          mad r12.xyz_, r13.zyxx, r6.wwww, r12.xyzz
              +       retain_prev r5._
                label L16
/*    8.0 */       cjmp !b130, L21
/*    8.1 */       exec
/*   83   */          add r13.xyz_, -r3.xyzz, c8.xyzz
              +       retain_prev r5._
/*   84   */          dp3 r6.___w, r13.zxyy, r13.zxyy
              +       retain_prev r5._
/*   85   */          max r5._, r5, r5
              +       sqrt r6.___w, r_abs[6].w
/*   86   */          max r4.___w, r6.wwww, c253.yyyy
              +       rcp r6.___w, c8.w
/*   87   */          mul_sat r6.___w, r4.wwww, r6.wwww
              +       rcp r4.___w, r4.w
/*   88   */          mad r6.___w, r6.wwww, c251.zzzz, c250.yyyy
              +       retain_prev r5._
/*    9.0 */       exec
/*   89   */          mul r14.xyz_, r13.zyxx, r4.wwww
              +       retain_prev r5._
/*   90   */          add r13.xyz_, r5.yzww, r14.zyxx
              +       retain_prev r5._
/*   91   */          mad r4.___w, r6.wwww, c251.wwww, c251.xxxx
              +       retain_prev r5._
/*   92   */          dp3 r6.___w, r13.zxyy, r13.zxyy
              +       cos r15.x___, r4.w
/*   93   */          mul r15._y__, r15.xxxx, r15.xxxx
              +       rsq r6.___w, r_abs[6].w
/*   94   */          mul r16.xyz_, r13.xyzz, r6.wwww
              +       retain_prev r5._
/*    9.1 */       exec
/*   95   */          mul r13.xy_w, r15.yyxx, c9.zyxx
              +       retain_prev r5._
/*   96   */          dp3_sat r6.___w, r10.zxyy, r16.zxyy
              +       retain_prev r5._
/*   97   */          mul r13.__z_, r13.wwww, r15.xxxx
              +       log r6.___w, r6.w
/*   98   */          mul r6.___w, r5.xxxx, r6.wwww
              +       retain_prev r5._
/*   99   */          dp3_sat r4.___w, r10.zxyy, r14.xzyy
              +       exp r6.___w, r6.w
/*  100   */          mad r2.xyz_, r13.zxyy, r4.wwww, r2.xyzz
              +       retain_prev r5._
/*   10.0 */       exec
/*  101   */          mad r12.xyz_, r13.zyxx, r6.wwww, r12.xyzz
              +       retain_prev r5._
                label L21
/*   10.1 */       cjmp !b131, L24
/*   11.0 */       exec
/*  102   */          add r13.xyz_, r5.yzww, -c3.xyzz
              +       retain_prev r5._
/*  103   */          dp3_sat r6.___w, r7.xzyy, r1.zxyy
              +       retain_prev r5._
/*  104   */          mad r2.xyz_, r6.wwww, c4.xzyy, r2.xyzz
              +       retain_prev r5._
/*  105   */          dp3 r6.___w, r13.zxyy, r13.zxyy
              +       retain_prev r5._
/*  106   */          max r5._, r5, r5
              +       rsq r6.___w, r_abs[6].w
/*  107   */          mul r1.xyz_, r13.xyzz, r6.wwww
              +       retain_prev r5._
/*   11.1 */       exec
/*  108   */          dp3_sat r6.___w, r10.zxyy, r1.zxyy
              +       retain_prev r5._
/*  109   */          max r5._, r5, r5
              +       log r6.___w, r6.w
/*  110   */          mul r6.___w, r5.xxxx, r6.wwww
              +       retain_prev r5._
/*  111   */          max r5._, r5, r5
              +       exp r6.___w, r6.w
/*  112   */          mad r12.xyz_, r6.wwww, c4.xyzz, r12.xyzz
              +       retain_prev r5._
                label L24
/*   12.0 */       alloc colors
/*   12.1 */       exec
/*  113   */          min r6.___w, c25.xxxx, c252.xxxx
              +       subsc r7.__z_, c255.z, r0.x
/*  114   */          sge r13._yz_, -r4.yyzz, c253.xxxx
              +       subsc r7.___w, c255.z, r0.y
/*  115   */          dp3 r7._y__, r10.zxyy, r5.wyzz
              +       maxs r0.__z_, r6.ww
/*  116   */          dp3 r6.___w, -r5.yzww, r10.xyzz
              +       maxs r0.___w, c253.xx
/*  117   */          add r6.___w, r6.wwww, r6.wwww
              +       rcp r13.___w, c27.y
/*  118   */          mad r5._yzw, -r10.xxyz, r6.wwww, -r5.yyzw
              +       retain_prev r5._
/*   13.0 */       exec
/*  119   */          add r10, -c24, c255.zzzz
              +       mulsc r13.x___, c252.z, r5.x
/*  120   */          add r1.xyz_, -r13.xyzz, c255.zzzz
              +       maxs r7.x___, r0.zw
/*  121   */          mul r16.xyz_, r7.yzww, r13.wyzz
              +       subsc r6.___w, c255.z, r7.x
/*  122   */          mad r7.__zw, r1.yyyz, r0.xxxy, r16.yyyz
              +       retain_prev r5._
/*  123   */          cube r5, r5.wwyz, r5.zyww
              +       mulsc r7._y__, c250.x, r6.w
/*  124   */          max r4.___w, r5.wwww, r5.wwww
              +       rcp r6.___w, r_abs[5].z
/*   13.1 */       exec
/*  125   */          mad r4._yz_, r5.yyxx, r6.wwww, c252.yyyy
              +       retain_prev r5._
/*  126   */          add r5.xy_w, r7.zwyy, r7.zwxx
              +       retain_prev r5._
/*  127   */          min r5.__z_, r5.wwww, c255.zzzz
              +       mulsc r6.___w, c253.z, r1.x
/*  128   */          setTexLOD r6.w
/*  129   */          tfetch2D r14._xyz, r0.xy, tf0
/*  130   */          tfetchCube r4._xyz, r4.yzw, tf10, UseComputedLOD=false, UseRegisterLOD=true
/*   14.0 */       exec
/*  131   */          tfetch3D r13.__x_, r5.xyz, tf8
/*  132   */          tfetch2D r1.yzxw, r0.xy, tf11
/*  133   */          tfetch2D r0.yzxw, r0.xy, tf1
/*  134   */          serialize
                      max oC0._, r5, r5
              +       maxs oC0.___w, c13.xx
/*  135   */          dp3 r14.x___, r0.yzxx, c16.zxyy
              +       maxs r5._, -c27.zz
/*  136   */          mul r8.___w, r1.wwww, c27.xxxx
              +       adds_prev r15.___w, c255.z
/*   14.1 */       exec
/*  137   */          dp3 r9.___w, r0.yzxx, c15.zxyy
              +       maxs r5.___w, r1.zz
/*  138   */          mad r13.xy__, r13.zzzz, c254.zwww, c255.yxxx
              +       retain_prev r5._
/*  139   */          add r17.xyz_, c23.xyzz, c251.yyyy
              +       maxs r5._y__, r3.xx
/*  140   */          max r5.x___, r3.zzzz, r3.zzzz
              +       maxs r5.__z_, r3.yy
/*  141   */          mul r3.xyz_, r4.yzww, c14.xxxx
              +       subsc r15.x___, -c0.x, -r5.y
/*  142   */          add r8.xyz_, r12.xyzz, r8.xyzz
              +       subsc r15._y__, -c0.y, -r5.z
/*   15.0 */       exec
/*  143   */          add r6._yzw, r11.xxyz, r6.xxyz
              +       maxs r5._y__, r0.zz
/*  144   */          mul r11, r0.wzxy, c15.wxyz
              +       mulsc r6.x___, c16.x, r5.y
/*  145   */          add r4._yzw, r6.yywz, r2.xxyz
              +       mulsc r6._y__, c16.z, r0.y
/*  146   */          mad r2.xyz_, r8.xyzz, c255.wwww, r3.xyzz
              +       retain_prev r5._
/*  147   */          mul r3.xyz_, r11.xxxx, r17.xyzz
              +       mulsc r8.x___, c16.y, r0.x
/*  148   */          mad r0._yzw, r6.yyyy, c22.xxzy, -r9.xxyz
              +       retain_prev r5._
/*   15.1 */       exec
/*  149   */          mul r12.xyz_, r11.wwww, c21.xyzz
              +       subsc r15.__z_, -c0.z, -r5.x
/*  150   */          dp3 r5.x___, r15.zxyy, r15.zxyy
              +       mulsc r0.x___, c26.x, r5.w
/*  151   */          add r6._yzw, -r13.xxyz, c255.zzzz
              +       sqrt r3.___w, r_abs[5].x
/*  152   */          mad r5.xyz_, r11.zzzz, c19.xyzz, r12.xyzz
              +       retain_prev r5._
/*  153   */          mad r0._yzw, r8.xxxx, c20.xxyz, r0.yywz
              +       retain_prev r5._
/*  154   */          mad r8.xyz_, r6.xxxx, c18.xzyy, r0.ywzz
              +       retain_prev r5._
/*   16.0 */       exec
/*  155   */          mad r15.xyz_, r11.yyyy, c17.xyzz, r5.xyzz
              +       retain_prev r5._
/*  156   */          add r5, r3.wxzy, c254.yxxx
              +       maxs r5._, r_abs[16].xx
/*  157   */          mul r11.xyz_, r5.ywzz, r14.yzww
              +       adds_prev_sat r11.___w, -c27.z
/*  158   */          add r3, r15.xzyw, -r11.xzyw
              +       mulsc r0._y__, c26.y, r1.x
/*  159   */          mad r3.xyz_, r3.xyzz, r9.wwww, r11.xzyy
              +       retain_prev r5._
/*  160   */          mul r6.x___, r8.wwww, r_abs[3].wwww
              +       mulsc r0.__z_, c26.z, r1.y
/*   16.1 */       exec
/*  161   */          mul r5._y__, r6.xxxx, c26.wwww
              +       maxs r5.x___, r5.xx
/*  162   */          mul r0.xyz_, r0.xzyy, r5.yyyy
              +       mulsc_sat r5.__z_, c252.w, r5.x
/*  163   */          add r5.x__w, -r5.zyyy, c255.wzzz
              +       retain_prev r5._
/*  164   */          add r14._y__, r5.xxxx, -r5.zzzz
              +       muls r8.___w, r5.zz
/*  165   */          mul r8, r8.xzyw, r14.xxxy
              +       maxs r6.x___, r4.xx
/*  166   */          mad r1.xy__, r8.wwww, r6.yzzz, r13.xyyy
              +       retain_prev r5._
/*   17.0 */       exec
/*  167   */          mad r1.__z_, r8.wwww, r6.wwww, r13.zzzz
              +       retain_prev r5._
/*  168   */          add r8.xyz_, r8.xzyy, r9.xyzz
              +       maxs r6._y__, c29.xx
/*  169   */          mul r8.xyz_, r8.xyzz, r2.wwww
              +       rcp r5.x___, r10.x
/*  170   */          cndeq r1.xyz_, r7.xxxx, c255.zzzz, r1.xyzz
              +       retain_prev r5._
/*  171   */          mul r2.xyz_, r8.xyzz, r2.xzyy
              +       rcp r5._y__, r10.z
/*  172   */          mad r2.xyz_, r4.ywzz, r3.xzyy, r2.xzyy
              +       retain_prev r5._
/*   17.1 */       exece
/*  173   */          mul r1.xyz_, r2.xyzz, r1.xyzz
              +       rcp r5.__z_, r10.y
/*  174   */          mad r0.xyz_, r1.xyzz, r5.wwww, r0.xzyy
              +       retain_prev r5._
/*  175   */          mul_sat r5._yzw, r0.xxzy, r5.xxyz
              +       maxs r5.x___, r6.xy
/*  176   */          mad r5._yzw, r5.yywz, r10.wwww, -c28.xxyz
              +       retain_prev r5._
/*  177   */          mad oC0.xyz_, r5.yzww, r5.xxxx, c28.xyzz
