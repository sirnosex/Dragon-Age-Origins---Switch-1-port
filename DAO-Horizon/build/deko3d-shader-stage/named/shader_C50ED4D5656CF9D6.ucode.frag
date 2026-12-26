/*    0.0 */       exec
/*   19   */          tfetch2D r8._xy_, r0.xy, tf2
/*   20   */          tfetch2D r6, r0.xy, tf3, FetchValidOnly=false
/*   21   */          serialize
                      sgt r10.xyz_, -r_abs[8].xxxx, c250.xxxx
              +       retain_prev r8._
/*   22   */          mad r8.x___, r6.wwww, c254.wwww, c253.xxxx
              +       retain_prev r8._
/*   23   */          mad r8._y_w, r8.zzyy, c251.xxxx, c254.zzzz
              +       retain_prev r8._
/*   24   */          dp2add r8.__z_, r8.wyyy, r8.wyyy, c250.xxxx
              +       retain_prev r8._
/*    0.1 */       exec
/*   25   */          add r1.___w, -r8.zzzz, c253.xxxx
              +       sgts r7.___w, -r_abs[8].x
/*   26   */          dp3 r8.__z_, r4.zxyy, r4.zxyy
              +       sqrt r1.___w, r_abs[1].w
/*   27   */          mul r1.xyz_, r1.wwww, r1.xyzz
              +       sgts r7.__z_, -r_abs[8].x
/*   28   */          mad r1.xyz_, r8.yyyy, r2.xzyy, r1.xzyy
              +       retain_prev r8._
/*   29   */          mad r1.xyz_, r8.wwww, r3.xzyy, r1.xyzz
              +       retain_prev r8._
/*   30   */          dp3 r8._y__, r1.yxzz, r1.yxzz
              +       rsq r8.__z_, r_abs[8].z
/*    1.0 */       exec
/*   31   */          mul r4.xyz_, r8.zzzz, r4.xyzz
              +       rsq r8._y__, r_abs[8].y
/*   32   */          mul r11.xyz_, r1.xzyy, r8.yyyy
              +       sgts r7._y__, -r_abs[8].x
/*    1.1 */       cjmp !b128, L8
/*    2.0 */       exec
/*   33   */          add r1.xyz_, -r5.xyzz, c10.xyzz
              +       retain_prev r8._
/*   34   */          dp3 r8._y__, r1.zxyy, r1.zxyy
              +       retain_prev r8._
/*   35   */          max r8._, r8, r8
              +       sqrt r8._y__, r_abs[8].y
/*   36   */          max r8.__z_, r8.yyyy, c255.wwww
              +       rcp r8._y__, c10.w
/*   37   */          mul_sat r8._y__, r8.zzzz, r8.yyyy
              +       rcp r8.__z_, r8.z
/*   38   */          mad r8._y__, r8.yyyy, c251.yyyy, c251.wwww
              +       retain_prev r8._
/*    2.1 */       exec
/*   39   */          mul r1.xyz_, r1.zyxx, r8.zzzz
              +       retain_prev r8._
/*   40   */          dp3_sat r8.__z_, r11.zxyy, r1.xzyy
              +       retain_prev r8._
/*   41   */          add r1.xyz_, r4.xyzz, r1.zyxx
              +       retain_prev r8._
/*   42   */          mad r8.___w, r8.yyyy, c251.zzzz, c250.yyyy
              +       retain_prev r8._
/*   43   */          dp3 r8._y__, r1.zxyy, r1.zxyy
              +       cos r2.x___, r8.w
/*   44   */          mul r2._y__, r2.xxxx, r2.xxxx
              +       rsq r8._y__, r_abs[8].y
/*    3.0 */       exec
/*   45   */          mul r3.xyz_, r1.xyzz, r8.yyyy
              +       retain_prev r8._
/*   46   */          mul r1.xyz_, r2.xyyy, c12.xzyy
              +       retain_prev r8._
/*   47   */          dp3_sat r8._y__, r11.zxyy, r3.zxyy
              +       retain_prev r8._
/*   48   */          mul r1.___w, r1.xxxx, r2.xxxx
              +       log r8._y__, r8.y
/*   49   */          mul r8._y__, r8.xxxx, r8.yyyy
              +       retain_prev r8._
/*   50   */          mul r7._yzw, r1.wwzy, r8.zzzz
              +       exp r8._y__, r8.y
/*    3.1 */       exec
/*   51   */          mul r10.xyz_, r1.wzyy, r8.yyyy
              +       retain_prev r8._
                label L8
/*    4.0 */       exec
/*   52   */          add r1.xyz_, -r5.zyxx, c1.zyxx
              +       retain_prev r8._
/*   53   */          dp3 r8._y__, r1.xzyy, r1.xzyy
              +       retain_prev r8._
/*   54   */          max r8._, r8, r8
              +       sqrt r8._y__, r_abs[8].y
/*   55   */          max r8.__z_, r8.yyyy, c255.wwww
              +       rcp r8._y__, c1.w
/*   56   */          mul_sat r8._y__, r8.zzzz, r8.yyyy
              +       rcp r8.__z_, r8.z
/*   57   */          mad r8._y__, r8.yyyy, c251.yyyy, c251.wwww
              +       retain_prev r8._
/*    4.1 */       exec
/*   58   */          mul r1.xyz_, r1.xyzz, r8.zzzz
              +       retain_prev r8._
/*   59   */          dp3_sat r8.__z_, r11.zxyy, r1.xzyy
              +       retain_prev r8._
/*   60   */          add r1.xyz_, r4.zyxx, r1.xyzz
              +       retain_prev r8._
/*   61   */          mad r8.___w, r8.yyyy, c251.zzzz, c250.yyyy
              +       retain_prev r8._
/*   62   */          dp3 r8._y__, r1.xzyy, r1.xzyy
              +       cos r2.x___, r8.w
/*   63   */          mul r2._y__, r2.xxxx, r2.xxxx
              +       rsq r8._y__, r_abs[8].y
/*    5.0 */       exec
/*   64   */          mul r3.xyz_, r1.xyzz, r8.yyyy
              +       retain_prev r8._
/*   65   */          mul r1.xyz_, r2.xyyy, c2.xzyy
              +       retain_prev r8._
/*   66   */          dp3_sat r8._y__, r11.zxyy, r3.xzyy
              +       retain_prev r8._
/*   67   */          mul r1.___w, r1.xxxx, r2.xxxx
              +       log r8._y__, r8.y
/*   68   */          mul r8._y__, r8.xxxx, r8.yyyy
              +       retain_prev r8._
/*   69   */          mul r2.xyz_, r1.wzyy, r8.zzzz
              +       exp r8._y__, r8.y
/*    5.1 */       exec
/*   70   */          mul r3.xyz_, r1.wzyy, r8.yyyy
              +       retain_prev r8._
/*    6.0 */       cjmp !b129, L17
/*    6.1 */       exec
/*   71   */          add r1.xyz_, -r5.xyzz, c6.xyzz
              +       retain_prev r8._
/*   72   */          dp3 r8._y__, r1.zxyy, r1.zxyy
              +       retain_prev r8._
/*   73   */          max r8._, r8, r8
              +       sqrt r8._y__, r_abs[8].y
/*   74   */          max r8.__z_, r8.yyyy, c255.wwww
              +       rcp r8._y__, c6.w
/*   75   */          mul_sat r8._y__, r8.zzzz, r8.yyyy
              +       rcp r8.__z_, r8.z
/*   76   */          mad r8._y__, r8.yyyy, c251.yyyy, c251.wwww
              +       retain_prev r8._
/*    7.0 */       exec
/*   77   */          mul r12.xyz_, r1.zyxx, r8.zzzz
              +       retain_prev r8._
/*   78   */          add r1.xyz_, r4.xyzz, r12.zyxx
              +       retain_prev r8._
/*   79   */          mad r8.__z_, r8.yyyy, c251.zzzz, c250.yyyy
              +       retain_prev r8._
/*   80   */          dp3 r8._y__, r1.zxyy, r1.zxyy
              +       cos r8.__z_, r8.z
/*   81   */          mul r8.___w, r8.zzzz, r8.zzzz
              +       rsq r8._y__, r_abs[8].y
/*   82   */          mul r13.xyz_, r1.xyzz, r8.yyyy
              +       retain_prev r8._
/*    7.1 */       exec
/*   83   */          mul r1.xy_w, r8.wwzz, c7.zyxx
              +       retain_prev r8._
/*   84   */          dp3_sat r8._y__, r11.zxyy, r13.zxyy
              +       retain_prev r8._
/*   85   */          mul r1.__z_, r1.wwww, r8.zzzz
              +       log r8._y__, r8.y
/*   86   */          mul r8._y__, r8.xxxx, r8.yyyy
              +       retain_prev r8._
/*   87   */          dp3_sat r8.__z_, r11.zxyy, r12.xzyy
              +       exp r8._y__, r8.y
/*   88   */          mad r2.xyz_, r1.zyxx, r8.zzzz, r2.xyzz
              +       retain_prev r8._
/*    8.0 */       exec
/*   89   */          mad r3.xyz_, r1.zyxx, r8.yyyy, r3.xyzz
              +       retain_prev r8._
                label L17
/*    8.1 */       cjmp !b130, L22
/*    9.0 */       exec
/*   90   */          add r1.xyz_, -r5.xyzz, c8.xyzz
              +       retain_prev r8._
/*   91   */          dp3 r8._y__, r1.zxyy, r1.zxyy
              +       retain_prev r8._
/*   92   */          max r8._, r8, r8
              +       sqrt r8._y__, r_abs[8].y
/*   93   */          max r8.__z_, r8.yyyy, c255.wwww
              +       rcp r8._y__, c8.w
/*   94   */          mul_sat r8._y__, r8.zzzz, r8.yyyy
              +       rcp r8.__z_, r8.z
/*   95   */          mad r8._y__, r8.yyyy, c251.yyyy, c251.wwww
              +       retain_prev r8._
/*    9.1 */       exec
/*   96   */          mul r12.xyz_, r1.zyxx, r8.zzzz
              +       retain_prev r8._
/*   97   */          add r1.xyz_, r4.xyzz, r12.zyxx
              +       retain_prev r8._
/*   98   */          mad r8.__z_, r8.yyyy, c251.zzzz, c250.yyyy
              +       retain_prev r8._
/*   99   */          dp3 r8._y__, r1.zxyy, r1.zxyy
              +       cos r8.__z_, r8.z
/*  100   */          mul r8.___w, r8.zzzz, r8.zzzz
              +       rsq r8._y__, r_abs[8].y
/*  101   */          mul r13.xyz_, r1.xyzz, r8.yyyy
              +       retain_prev r8._
/*   10.0 */       exec
/*  102   */          mul r1.xy_w, r8.wwzz, c9.zyxx
              +       retain_prev r8._
/*  103   */          dp3_sat r8._y__, r11.zxyy, r13.zxyy
              +       retain_prev r8._
/*  104   */          mul r1.__z_, r1.wwww, r8.zzzz
              +       log r8._y__, r8.y
/*  105   */          mul r8._y__, r8.xxxx, r8.yyyy
              +       retain_prev r8._
/*  106   */          dp3_sat r8.__z_, r11.zxyy, r12.xzyy
              +       exp r8._y__, r8.y
/*  107   */          mad r2.xyz_, r1.zyxx, r8.zzzz, r2.xyzz
              +       retain_prev r8._
/*   10.1 */       exec
/*  108   */          mad r3.xyz_, r1.zyxx, r8.yyyy, r3.xyzz
              +       retain_prev r8._
                label L22
/*   11.0 */       cjmp !b131, L25
/*   11.1 */       exec
/*  109   */          add r1.xyz_, r4.xyzz, -c3.xyzz
              +       retain_prev r8._
/*  110   */          dp3_sat r8._y__, r11.zxyy, -c3.zxyy
              +       retain_prev r8._
/*  111   */          mad r2.xyz_, r8.yyyy, c4.xyzz, r2.xyzz
              +       retain_prev r8._
/*  112   */          dp3 r8._y__, r1.zxyy, r1.zxyy
              +       retain_prev r8._
/*  113   */          max r8._, r8, r8
              +       rsq r8._y__, r_abs[8].y
/*  114   */          mul r8._yzw, r1.xxyz, r8.yyyy
              +       retain_prev r8._
/*   12.0 */       exec
/*  115   */          dp3_sat r8._y__, r11.zxyy, r8.wyzz
              +       retain_prev r8._
/*  116   */          max r8._, r8, r8
              +       log r8._y__, r8.y
/*  117   */          mul r8._y__, r8.xxxx, r8.yyyy
              +       retain_prev r8._
/*  118   */          max r8._, r8, r8
              +       exp r8._y__, r8.y
/*  119   */          mad r3.xyz_, r8.yyyy, c4.xyzz, r3.xyzz
              +       retain_prev r8._
                label L25
/*   12.1 */       alloc colors
/*   13.0 */       exec
/*  120   */          max r8._y__, r0.xxxx, r0.xxxx
              +       adds r8.__z_, r0.yy
/*  121   */          tfetch2D r16, r8.yz, tf6, FetchValidOnly=false
/*  122   */          serialize
                      min r8._y__, c26.xxxx, c252.xxxx
              +       mulsc r13._y__, c252.z, r8.x
/*  123   */          max r13.x___, r8.yyyy, c250.xxxx
              +       adds r12.x___, r0.xx
/*  124   */          dp3 r8.x___, -r4.xyzz, r11.xyzz
              +       maxs r9.___w, r16.ww
/*  125   */          add r1.xy__, -r13.xyyy, c253.xxxx
              +       adds r8.x___, r8.xx
/*   13.1 */       exec
/*  126   */          mad r8.xyz_, -r11.xyzz, r8.xxxx, -r4.xyzz
              +       retain_prev r8._
/*  127   */          cube r8, r8.zzxy, r8.yxzz
              +       subsc r1.__z_, c253.x, r9.w
/*  128   */          mul r14.xyz_, r1.yxzz, c254.xyzz
              +       rcp r9.___w, r_abs[8].z
/*  129   */          mad r1.xy__, r8.yxxx, r9.wwww, c252.yyyy
              +       retain_prev r8._
/*  130   */          add r9.___w, r14.yyyy, r13.xxxx
              +       adds r12._y__, r0.yy
/*  131   */          min r12.__z_, r9.wwww, c253.xxxx
              +       maxs r1.__z_, r8.ww
/*   14.0 */       exec
/*  132   */          setTexLOD r14.x
/*  133   */          tfetch2D r15.xyz_, r0.xy, tf4
/*  134   */          tfetch2D r17._xyz, r0.xy, tf0
/*  135   */          tfetchCube r1._xyz, r1.xyz, tf10, UseComputedLOD=false, UseRegisterLOD=true
/*  136   */          tfetch3D r1.x___, r12.xyz, tf8
/*  137   */          tfetch2D r20, r0.xy, tf1
/*   14.1 */       exec
/*  138   */          tfetch2D r0.yzxw, r0.xy, tf11
/*  139   */          serialize
                      add r12, -c25, c253.xxxx
              +       maxs r8._, -c28.zz
/*  140   */          max oC0.___w, c13.xxxx, c13.xxxx
/*  141   */          mul r9.___w, r0.wwww, c28.xxxx
              +       adds_prev r18.x___, c253.x
/*  142   */          dp4 r2.___w, r20.wzxy, c15.wzxy
              +       maxs r8._y__, r0.zz
/*  143   */          dp3 r11.___w, r11.zxyy, r4.zxyy
              +       mulsc r19.x___, c253.z, r1.x
/*   15.0 */       exec
/*  144   */          max r8._, r8, r8
              +       maxs r8.x___, r5.yy
/*  145   */          max r8.___w, r5.zzzz, r5.zzzz
              +       maxs r8.__z_, r5.xx
/*  146   */          dp4 r5.x___, r20.wzxy, c16.wzxy
              +       subsc r5._y__, -c0.x, -r8.z
/*  147   */          add r9.xyz_, r7.yzww, r9.xyzz
              +       subsc r5.__z_, -c0.y, -r8.x
/*  148   */          add r7._yzw, r3.xxyz, r10.xxyz
              +       mulsc r4.x___, c14.x, r1.y
/*  149   */          mul r10, r20, c15
              +       mulsc r4._y__, c14.x, r1.z
/*   15.1 */       exec
/*  150   */          mul r3, r20, c16
              +       mulsc r4.__z_, c14.x, r1.w
/*  151   */          mad r4.xyz_, r7.yzww, c253.yyyy, r4.xyzz
              +       retain_prev r8._
/*  152   */          add r2.xyz_, r9.xyzz, r2.xyzz
              +       subsc r5.___w, -c0.z, -r8.w
/*  153   */          mad r8.x_zw, r3.wwww, c24.xyyz, -r6.xyyz
              +       retain_prev r8._
/*  154   */          dp3 r1._y__, r5.wyzz, r5.wyzz
              +       mulsc r19._y__, c253.w, r1.x
/*  155   */          mul r9.xyz_, r10.wwww, c23.xyzz
              +       sqrt r19.__z_, r_abs[1].y
/*   16.0 */       exec
/*  156   */          mad r9.xyz_, r10.zzzz, c21.xzyy, r9.xzyy
              +       retain_prev r8._
/*  157   */          mad r8.x_zw, r3.zzzz, c22.xzzy, r8.xwwz
              +       retain_prev r8._
/*  158   */          mad r8.x_zw, r3.yyyy, c20.xyyz, r8.xwwz
              +       retain_prev r8._
/*  159   */          mad r9.xyz_, r10.yyyy, c19.xyzz, r9.xzyy
              +       retain_prev r8._
/*  160   */          mad r18._yzw, r10.xxxx, c17.xxzy, r9.xxzy
              +       retain_prev r8._
/*  161   */          mad r11.xyz_, r3.xxxx, c18.xyzz, r8.xzww
              +       retain_prev r8._
/*   16.1 */       exec
/*  162   */          add r1._yzw, r19.zzxy, c255.zzxy
              +       rcp r5._y__, c28.y
/*  163   */          mul r10, r11.xzyw, r5.xxxy
              +       mulsc r5.x___, c27.x, r8.y
/*  164   */          add r3.xyz_, -r1.zwxx, c253.xxxx
              +       maxs r8._, r_abs[10].ww
/*  165   */          add r6.xyz_, r10.xzyy, r6.xyzz
              +       adds_prev_sat r17.x___, -c28.z
/*  166   */          add r8, r18.xywz, -r17
              +       mulsc r5._y__, c27.y, r0.x
/*  167   */          mad r8._yzw, r8.yyzw, r2.wwww, r17.yyzw
              +       retain_prev r8._
/*   17.0 */       exec
/*  168   */          mul r8.x___, r9.wwww, r_abs[8].xxxx
              +       mulsc r5.__z_, c27.z, r0.y
/*  169   */          add r9.xyz_, r8.yzww, -r16.xyzz
              +       mulsc r8._y__, c27.w, r8.x
/*  170   */          mul r0.xyz_, r5.xyzz, r8.yyyy
              +       mulsc_sat r8.__z_, c252.w, r1.y
/*  171   */          mad r9.xyz_, r9.xyzz, r16.wwww, r16.xyzz
              +       retain_prev r8._
/*  172   */          mad r2.xyz_, r2.xyzz, r9.xyzz, r15.xyzz
              +       retain_prev r8._
/*  173   */          add r8.x__w, -r8.zyyy, c253.yxxx
              +       maxs r9.x___, r7.xx
/*   17.1 */       exec
/*  174   */          add r6.___w, r8.xxxx, -r8.zzzz
              +       muls r14.___w, r8.zz
/*  175   */          mul r5, r14.zzzw, r6.xzyw
              +       maxs r9._y__, c30.xx
/*  176   */          mad r3.xy__, r5.wwww, r3.xyyy, r1.zwww
              +       retain_prev r8._
/*  177   */          mad r3.__z_, r5.wwww, r3.zzzz, r1.xxxx
              +       retain_prev r8._
/*  178   */          add r1.xyz_, r6.xzyy, r5.xyzz
              +       rcp r8.x___, r12.x
/*  179   */          mul r1.xyz_, r1.xyzz, r4.wwww
              +       rcp r8._y__, r12.z
/*   18.0 */       exec
/*  180   */          mad r2.xyz_, r1.xyzz, r4.xzyy, r2.xzyy
              +       retain_prev r8._
/*  181   */          cndeq r1.xyz_, r13.xxxx, c253.xxxx, r3.xyzz
              +       retain_prev r8._
/*  182   */          mul r1.xyz_, r2.xzyy, r1.xyzz
              +       rcp r8.__z_, r12.y
/*  183   */          mad r0.xyz_, r1.xyzz, r8.wwww, r0.xyzz
              +       retain_prev r8._
/*  184   */          mul_sat r8._yzw, r0.xxzy, r8.xxyz
              +       maxs r8.x___, r9.xy
/*  185   */          mad r8._yzw, r8.yywz, r12.wwww, -c29.xxyz
              +       retain_prev r8._
/*   18.1 */       exece
/*  186   */          mad oC0.xyz_, r8.yzww, r8.xxxx, c29.xyzz
