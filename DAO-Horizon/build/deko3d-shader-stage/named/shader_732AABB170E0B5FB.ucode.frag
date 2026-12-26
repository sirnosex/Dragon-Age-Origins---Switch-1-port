/*    0.0 */       exec
/*   18   */          tfetch2D r8, r0.xy, tf3, FetchValidOnly=false
/*   19   */          serialize
                      sgt r13.xyz_, -r_abs[5].xxxx, c252.xxxx
              +       retain_prev r5._
/*   20   */          dp3 r5._y__, r2.zxyy, r2.zxyy
              +       sgts r11.__z_, -r_abs[5].x
/*   21   */          mad r6.___w, r8.wwww, c253.zzzz, c254.zzzz
              +       retain_prev r5._
/*   22   */          dp3 r5.x___, r1.zxyy, r1.zxyy
              +       rsq r5._y__, r_abs[5].y
/*   23   */          mul r10.xyz_, r5.yyyy, r2.xyzz
              +       rsq r5.x___, r_abs[5].x
/*    0.1 */       exec
/*   24   */          mul r9.xyz_, r5.xxxx, r1.xyzz
              +       sgts r11._y__, -r_abs[5].x
/*   25   */          mul r5.xyz_, r5.xxxx, -c3.zyxx
              +       sgts r11.x___, -r_abs[5].x
/*    1.0 */       cjmp !b128, L7
/*    1.1 */       exec
/*   26   */          add r7.xyz_, -r3.xyzz, c10.xyzz
              +       retain_prev r5._
/*   27   */          dp3 r5.___w, r7.zxyy, r7.zxyy
              +       retain_prev r5._
/*   28   */          max r5._, r5, r5
              +       sqrt r5.___w, r_abs[5].w
/*   29   */          max r4.___w, r5.wwww, c255.wwww
              +       rcp r5.___w, c10.w
/*   30   */          mul_sat r5.___w, r4.wwww, r5.wwww
              +       rcp r4.___w, r4.w
/*   31   */          mad r5.___w, r5.wwww, c251.yyyy, c252.zzzz
              +       retain_prev r5._
/*    2.0 */       exec
/*   32   */          mul r7.xyz_, r7.zyxx, r4.wwww
              +       retain_prev r5._
/*   33   */          dp3_sat r4.___w, r9.zxyy, r7.xzyy
              +       retain_prev r5._
/*   34   */          add r7.xyz_, r10.xyzz, r7.zyxx
              +       retain_prev r5._
/*   35   */          mad r7.___w, r5.wwww, c251.zzzz, c253.xxxx
              +       retain_prev r5._
/*   36   */          dp3 r5.___w, r7.zxyy, r7.zxyy
              +       cos r11.x___, r7.w
/*   37   */          mul r11._y__, r11.xxxx, r11.xxxx
              +       rsq r5.___w, r_abs[5].w
/*    2.1 */       exec
/*   38   */          mul r12.xyz_, r7.xyzz, r5.wwww
              +       retain_prev r5._
/*   39   */          mul r7.xyz_, r11.xyyy, c12.xzyy
              +       retain_prev r5._
/*   40   */          dp3_sat r5.___w, r9.zxyy, r12.zxyy
              +       retain_prev r5._
/*   41   */          mul r7.___w, r7.xxxx, r11.xxxx
              +       log r5.___w, r5.w
/*   42   */          mul r5.___w, r6.wwww, r5.wwww
              +       retain_prev r5._
/*   43   */          mul r11.xyz_, r7.wzyy, r4.wwww
              +       exp r5.___w, r5.w
/*    3.0 */       exec
/*   44   */          mul r13.xyz_, r7.wzyy, r5.wwww
              +       retain_prev r5._
                label L7
/*    3.1 */       exec
/*   45   */          add r7.xyz_, -r3.zyxx, c1.zyxx
              +       retain_prev r5._
/*   46   */          dp3 r5.___w, r7.xzyy, r7.xzyy
              +       retain_prev r5._
/*   47   */          max r5._, r5, r5
              +       sqrt r5.___w, r_abs[5].w
/*   48   */          max r2.x___, r5.wwww, c255.wwww
              +       rcp r5.___w, c1.w
/*   49   */          mul_sat r5.___w, r2.xxxx, r5.wwww
              +       rcp r2.x___, r2.x
/*   50   */          mad r5.___w, r5.wwww, c251.yyyy, c252.zzzz
              +       retain_prev r5._
/*    4.0 */       exec
/*   51   */          mul r7.xyz_, r7.xyzz, r2.xxxx
              +       retain_prev r5._
/*   52   */          dp3_sat r2.x___, r9.zxyy, r7.xzyy
              +       retain_prev r5._
/*   53   */          add r7.xyz_, r10.zyxx, r7.xyzz
              +       retain_prev r5._
/*   54   */          mad r2._y__, r5.wwww, c251.zzzz, c253.xxxx
              +       retain_prev r5._
/*   55   */          dp3 r5.___w, r7.xzyy, r7.xzyy
              +       cos r2._y__, r2.y
/*   56   */          mul r2.__z_, r2.yyyy, r2.yyyy
              +       rsq r5.___w, r_abs[5].w
/*    4.1 */       exec
/*   57   */          mul r12.xyz_, r7.xyzz, r5.wwww
              +       retain_prev r5._
/*   58   */          mul r7.xyz_, r2.yzzz, c2.xzyy
              +       retain_prev r5._
/*   59   */          dp3_sat r5.___w, r9.zxyy, r12.xzyy
              +       retain_prev r5._
/*   60   */          mul r7.___w, r7.xxxx, r2.yyyy
              +       log r5.___w, r5.w
/*   61   */          mul r5.___w, r6.wwww, r5.wwww
              +       retain_prev r5._
/*   62   */          mul r2.xyz_, r7.wzyy, r2.xxxx
              +       exp r5.___w, r5.w
/*    5.0 */       exec
/*   63   */          mul r12.xyz_, r7.wzyy, r5.wwww
              +       retain_prev r5._
/*    5.1 */       cjmp !b129, L16
/*    6.0 */       exec
/*   64   */          add r7.xyz_, -r3.xyzz, c6.xyzz
              +       retain_prev r5._
/*   65   */          dp3 r5.___w, r7.zxyy, r7.zxyy
              +       retain_prev r5._
/*   66   */          max r5._, r5, r5
              +       sqrt r5.___w, r_abs[5].w
/*   67   */          max r4.___w, r5.wwww, c255.wwww
              +       rcp r5.___w, c6.w
/*   68   */          mul_sat r5.___w, r4.wwww, r5.wwww
              +       rcp r4.___w, r4.w
/*   69   */          mad r5.___w, r5.wwww, c251.yyyy, c252.zzzz
              +       retain_prev r5._
/*    6.1 */       exec
/*   70   */          mul r14.xyz_, r7.zyxx, r4.wwww
              +       retain_prev r5._
/*   71   */          add r7.xyz_, r10.xyzz, r14.zyxx
              +       retain_prev r5._
/*   72   */          mad r4.___w, r5.wwww, c251.zzzz, c253.xxxx
              +       retain_prev r5._
/*   73   */          dp3 r5.___w, r7.zxyy, r7.zxyy
              +       cos r15.x___, r4.w
/*   74   */          mul r15._y__, r15.xxxx, r15.xxxx
              +       rsq r5.___w, r_abs[5].w
/*   75   */          mul r16.xyz_, r7.xyzz, r5.wwww
              +       retain_prev r5._
/*    7.0 */       exec
/*   76   */          mul r7.xy_w, r15.yyxx, c7.zyxx
              +       retain_prev r5._
/*   77   */          dp3_sat r5.___w, r9.zxyy, r16.zxyy
              +       retain_prev r5._
/*   78   */          mul r7.__z_, r7.wwww, r15.xxxx
              +       log r5.___w, r5.w
/*   79   */          mul r5.___w, r6.wwww, r5.wwww
              +       retain_prev r5._
/*   80   */          dp3_sat r4.___w, r9.zxyy, r14.xzyy
              +       exp r5.___w, r5.w
/*   81   */          mad r2.xyz_, r7.zyxx, r4.wwww, r2.xyzz
              +       retain_prev r5._
/*    7.1 */       exec
/*   82   */          mad r12.xyz_, r7.zyxx, r5.wwww, r12.xyzz
              +       retain_prev r5._
                label L16
/*    8.0 */       cjmp !b130, L21
/*    8.1 */       exec
/*   83   */          add r7.xyz_, -r3.xyzz, c8.xyzz
              +       retain_prev r5._
/*   84   */          dp3 r5.___w, r7.zxyy, r7.zxyy
              +       retain_prev r5._
/*   85   */          max r5._, r5, r5
              +       sqrt r5.___w, r_abs[5].w
/*   86   */          max r4.___w, r5.wwww, c255.wwww
              +       rcp r5.___w, c8.w
/*   87   */          mul_sat r5.___w, r4.wwww, r5.wwww
              +       rcp r4.___w, r4.w
/*   88   */          mad r5.___w, r5.wwww, c251.yyyy, c252.zzzz
              +       retain_prev r5._
/*    9.0 */       exec
/*   89   */          mul r14.xyz_, r7.zyxx, r4.wwww
              +       retain_prev r5._
/*   90   */          add r7.xyz_, r10.xyzz, r14.zyxx
              +       retain_prev r5._
/*   91   */          mad r4.___w, r5.wwww, c251.zzzz, c253.xxxx
              +       retain_prev r5._
/*   92   */          dp3 r5.___w, r7.zxyy, r7.zxyy
              +       cos r15.x___, r4.w
/*   93   */          mul r15._y__, r15.xxxx, r15.xxxx
              +       rsq r5.___w, r_abs[5].w
/*   94   */          mul r16.xyz_, r7.xyzz, r5.wwww
              +       retain_prev r5._
/*    9.1 */       exec
/*   95   */          mul r7.xy_w, r15.yyxx, c9.zyxx
              +       retain_prev r5._
/*   96   */          dp3_sat r5.___w, r9.zxyy, r16.zxyy
              +       retain_prev r5._
/*   97   */          mul r7.__z_, r7.wwww, r15.xxxx
              +       log r5.___w, r5.w
/*   98   */          mul r5.___w, r6.wwww, r5.wwww
              +       retain_prev r5._
/*   99   */          dp3_sat r4.___w, r9.zxyy, r14.xzyy
              +       exp r5.___w, r5.w
/*  100   */          mad r2.xyz_, r7.zyxx, r4.wwww, r2.xyzz
              +       retain_prev r5._
/*   10.0 */       exec
/*  101   */          mad r12.xyz_, r7.zyxx, r5.wwww, r12.xyzz
              +       retain_prev r5._
                label L21
/*   10.1 */       cjmp !b131, L24
/*   11.0 */       exec
/*  102   */          add r7.xyz_, r10.xyzz, -c3.xyzz
              +       retain_prev r5._
/*  103   */          dp3_sat r5.x___, r5.xzyy, r1.zxyy
              +       retain_prev r5._
/*  104   */          mad r2.xyz_, r5.xxxx, c4.xyzz, r2.xyzz
              +       retain_prev r5._
/*  105   */          dp3 r5.x___, r7.zxyy, r7.zxyy
              +       retain_prev r5._
/*  106   */          max r5._, r5, r5
              +       rsq r5.x___, r_abs[5].x
/*  107   */          mul r5.xyz_, r7.xyzz, r5.xxxx
              +       retain_prev r5._
/*   11.1 */       exec
/*  108   */          dp3_sat r5.x___, r9.zxyy, r5.zxyy
              +       retain_prev r5._
/*  109   */          max r5._, r5, r5
              +       log r5.x___, r5.x
/*  110   */          mul r5.x___, r6.wwww, r5.xxxx
              +       retain_prev r5._
/*  111   */          max r5._, r5, r5
              +       exp r5.x___, r5.x
/*  112   */          mad r12.xyz_, r5.xxxx, c4.xyzz, r12.xyzz
              +       retain_prev r5._
                label L24
/*   12.0 */       alloc colors
/*   12.1 */       exec
/*  113   */          add r5.xy__, -r0.xyyy, c254.zzzz
              +       retain_prev r5._
/*  114   */          min r5.__z_, c26.xxxx, c251.xxxx
              +       sges r0.__z_, -r4.y
/*  115   */          max r7.x___, r5.zzzz, c252.xxxx
              +       sges r0.___w, -r4.z
/*  116   */          mul r5._yz_, r5.xxyy, r0.zzww
              +       subsc r5.x___, c254.z, r7.x
/*  117   */          add r0.__zw, -r0.zzzw, c254.zzzz
              +       mulsc r7._y__, c251.w, r5.x
/*  118   */          mad r7.__zw, r0.zzzw, r0.xxxy, r5.yyyz
              +       retain_prev r5._
/*   13.0 */       exec
/*  119   */          add r5.xy_w, r7.zwyy, r7.zwxx
              +       retain_prev r5._
/*  120   */          min r5.__z_, r5.wwww, c254.zzzz
              +       retain_prev r5._
/*  121   */          tfetch2D r16._xyz, r0.xy, tf0, FetchValidOnly=false
/*  122   */          tfetch3D r0.___x, r5.xyz, tf8, FetchValidOnly=false
/*  123   */          tfetch2D r15, r0.xy, tf1, FetchValidOnly=false
/*  124   */          tfetch2D r1.yzxw, r0.xy, tf11, FetchValidOnly=false
/*   13.1 */       exec
/*  125   */          serialize
                      dp4 r4._y__, r15.wzxy, c16.wzxy
              +       retain_prev r5._
/*  126   */          mul r0.xy__, r0.wwww, c254.xyyy
              +       maxs r5._y__, r3.xx
/*  127   */          add r14.x___, -c28.zzzz, c254.zzzz
              +       maxs r5.__z_, r3.yy
/*  128   */          dp3 r17.___w, r9.zxyy, r10.zxyy
              +       maxs r5.x___, r3.zz
/*  129   */          mul r18, r15, c15
              +       subsc r17.x___, -c0.x, -r5.y
/*  130   */          dp3 r5.___w, -r10.xyzz, r9.xyzz
              +       subsc r17._y__, -c0.y, -r5.z
/*   14.0 */       exec
/*  131   */          mul r3, r15.yzwx, c16.yzwx
              +       subsc r17.__z_, -c0.z, -r5.x
/*  132   */          mad r14._yzw, r3.zzzz, c24.xxyz, -r8.xxyz
              +       retain_prev r5._
/*  133   */          dp3 r0.__z_, r17.zxyy, r17.zxyy
              +       adds r5.x___, r5.ww
/*  134   */          mul r17.xyz_, r18.wwww, c23.xyzz
              +       rcp r4.__z_, c28.y
/*  135   */          mad r5.xyz_, -r9.xyzz, r5.xxxx, -r10.xyzz
              +       retain_prev r5._
/*  136   */          mad r9.xyz_, r18.zzzz, c21.xzyy, r17.xzyy
              +       retain_prev r5._
/*   14.1 */       exec
/*  137   */          mad r10.xyz_, r3.yyyy, c22.xzyy, r14.ywzz
              +       retain_prev r5._
/*  138   */          mad r3.xyz_, r3.xxxx, c20.xyzz, r10.xzyy
              +       retain_prev r5._
/*  139   */          mad r9.xyz_, r18.yyyy, c19.xyzz, r9.xzyy
              +       retain_prev r5._
/*  140   */          cube r5, r5.zzxy, r5.yxzz
              +       sqrt r0.__z_, r_abs[0].z
/*  141   */          mad r14._yzw, r18.xxxx, c17.xxzy, r9.xxzy
              +       retain_prev r5._
/*  142   */          mad r17.xyz_, r3.wwww, c18.xyzz, r3.xyzz
              +       retain_prev r5._
/*   15.0 */       exec
/*  143   */          add r0.xyz_, r0.yxzz, c255.yxzz
              +       rcp r3.x___, r_abs[5].z
/*  144   */          mad r3.xy__, r5.yxxx, r3.xxxx, c253.wwww
              +       retain_prev r5._
/*  145   */          mul r10, r17.xzyw, r4.yyyz
              +       retain_prev r5._
/*  146   */          add_sat r16.x___, r_abs[10].wwww, -c28.zzzz
              +       maxs r5._y__, r1.ww
/*  147   */          add r17, r14.xywz, -r16
              +       mulsc r3.__z_, c28.x, r5.y
/*  148   */          mul r3.__z_, r3.zzzz, r_abs[17].xxxx
              +       mulsc r14.__z_, c252.y, r6.w
/*   15.1 */       exec
/*  149   */          mul r14.x___, r3.zzzz, c27.wwww
              +       mulsc_sat r14._y__, c252.w, r0.z
/*  150   */          add r4._yzw, -r14.zzxy, c254.zzzw
              +       retain_prev r5._
/*  151   */          mul r6.___w, r4.yyyy, c253.yyyy
              +       maxs r3.__z_, r5.ww
/*  152   */          setTexLOD r6.w
/*  153   */          tfetchCube r9.xyz_, r3.xyz, tf10, UseComputedLOD=false, UseRegisterLOD=true
/*  154   */          serialize
                      max r5.__z_, r4.xxxx, c30.xxxx
              +       retain_prev r5._
/*   16.0 */       exec
/*  155   */          max oC0._, r5, r5
              +       maxs oC0.___w, c13.xx
/*  156   */          add r3, -c25, c254.zzzz
              +       maxs r5._y__, r1.zz
/*  157   */          dp4 r5.___w, r15.wzxy, c15.wzxy
              +       mulsc r15.x___, c27.x, r5.y
/*  158   */          mul r9.xyz_, r9.xyzz, c14.xxxx
              +       mulsc r15._y__, c27.y, r1.x
/*  159   */          add r12.xyz_, r12.xyzz, r13.xyzz
              +       mulsc r15.__z_, c27.z, r1.y
/*  160   */          mad r1.xyz_, r12.xyzz, c254.wwww, r9.xyzz
              +       retain_prev r5._
/*   16.1 */       exec
/*  161   */          add r6.xyz_, r11.xyzz, r6.xyzz
              +       muls r10.___w, r14.yy
/*  162   */          add r9.xyz_, r6.xyzz, r2.xyzz
              +       maxs r5.x___, r0.yy
/*  163   */          add r6.xyz_, r10.xzyy, r8.xyzz
              +       subsc r8.x___, c254.z, r5.x
/*  164   */          mul r10.xyz_, r6.xzyy, r2.wwww
              +       subsc r8._y__, c254.z, r0.x
/*  165   */          mad r2.xyz_, r17.yzww, r5.wwww, r16.yzww
              +       retain_prev r5._
/*  166   */          mul r6.xyz_, r15.xyzz, r14.xxxx
              +       subsc r8.__z_, c254.z, r0.w
/*   17.0 */       exec
/*  167   */          add r1.___w, r4.wwww, -r14.yyyy
              +       rcp r5.x___, r3.x
/*  168   */          mul r1, r10, r1.xzyw
              +       rcp r5._y__, r3.z
/*  169   */          mad r1.xyz_, r9.xzyy, r2.xzyy, r1.xyzz
              +       retain_prev r5._
/*  170   */          mad r2.xy__, r1.wwww, r8.xyyy, r0.yxxx
              +       retain_prev r5._
/*  171   */          mad r2.__z_, r1.wwww, r8.zzzz, r0.wwww
              +       retain_prev r5._
/*  172   */          cndeq r0.xyz_, r7.xxxx, c254.zzzz, r2.xyzz
              +       retain_prev r5._
/*   17.1 */       exece
/*  173   */          mul r0.xyz_, r1.xzyy, r0.xyzz
              +       rcp r5.___w, r3.y
/*  174   */          mad r6.xyz_, r0.xyzz, r4.zzzz, r6.xyzz
              +       retain_prev r5._
/*  175   */          mul_sat r5.xy_w, r6.xzyy, r5.xyww
              +       retain_prev r5._
/*  176   */          mad r5.xy_w, r5.xwyy, r3.wwww, -c29.xyzz
              +       retain_prev r5._
/*  177   */          mad oC0.xyz_, r5.xyww, r5.zzzz, c29.xyzz
