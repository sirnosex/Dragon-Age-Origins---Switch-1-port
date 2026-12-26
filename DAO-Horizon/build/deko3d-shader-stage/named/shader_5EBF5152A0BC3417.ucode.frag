/*    0.0 */       alloc colors
/*    0.1 */       exec
/*   17   */          max r8.xy__, r0.xyyy, r0.xyyy
              +       retain_prev r8._
/*   18   */          min_sat r8.__z_, c23.xxxx, c253.wwww
              +       maxs r8.___w, c251.ww
/*   19   */          setTexLOD r8.w
/*   20   */          tfetch2D r19.xy__, r0.xy, tf4, FetchValidOnly=false
/*   21   */          tfetch2D r19.__xy, r0.xy, tf12, FetchValidOnly=false
/*   22   */          tfetch3D r6.__x_, r8.xyz, tf8, FetchValidOnly=false
/*    1.0 */       exec
/*   23   */          tfetch2D r16, r0.xy, tf1, FetchValidOnly=false
/*   24   */          tfetch2D r6.xy__, r0.xy, tf9, FetchValidOnly=false
/*   25   */          tfetch2D r15.xy__, r0.xy, tf2, FetchValidOnly=false
/*   26   */          tfetch2D r13, r0.xy, tf3, FetchValidOnly=false, UseRegisterLOD=true
/*   27   */          tfetch2D r18, r0.xy, tf14, FetchValidOnly=false
/*   28   */          tfetch2D r17, r0.xy, tf11, FetchValidOnly=false
/*    1.1 */       exec
/*   29   */          serialize
                      dp3 r10.__z_, r4.zxyy, r4.zxyy
              +       retain_prev r8._
/*   30   */          add r12.xyz_, -r5.zyxx, c1.zyxx
              +       retain_prev r8._
/*   31   */          add r10.xy_w, r5.xyzz, -c0.xyzz
              +       retain_prev r8._
/*   32   */          add r14._yzw, -r5.zzyx, c6.zzyx
              +       retain_prev r8._
/*   33   */          add r11.xyz_, -r5.xyzz, c8.xyzz
              +       retain_prev r8._
/*   34   */          dp4 r27.___w, r17.wzxy, c254.xxxx
              +       maxs r8._, c21.xx
/*    2.0 */       exec
/*   35   */          dp4 r25.x___, r17.wzxy, c47.wzxy
              +       adds_prev r8._y__, c251.w
/*   36   */          dp4 r25.___w, r18.wzxy, c48.wzxy
              +       maxs r8._, c21.yy
/*   37   */          dp4 r11.___w, r13.wzxy, c37.wzxy
              +       adds_prev r8.__z_, c251.w
/*   38   */          dp3 r7.___w, r11.zxyy, r11.zxyy
              +       maxs r8._, c21.zz
/*   39   */          dp4 r14.x___, r13.wzxy, c36.wzxy
              +       adds_prev r2.___w, c251.w
/*   40   */          dp3_sat r8.___w, r18.zxyy, c254.xxxx
              +       maxs r8._, r6.xx
/*    2.1 */       exec
/*   41   */          dp3 r1.___w, r14.ywzz, r14.ywzz
              +       adds_prev r15.__z_, -r15.x
/*   42   */          dp3 r8.x___, r10.wxyy, r10.wxyy
              +       maxs r8._, r6.yy
/*   43   */          dp3 r3.___w, r12.xzyy, r12.xzyy
              +       adds_prev r15.___w, -r15.y
/*   44   */          dp4 r13.x___, r17.wzxy, c27.wzxy
              +       maxs r8._, r8.yy
/*   45   */          dp4 r13._y__, r17.wzxy, c30.wzxy
              +       muls_prev r10.x___, r16.w
/*   46   */          dp4 r8._y__, r18.wzxy, c28.wzxy
              +       maxs r8._, r8.zz
/*    3.0 */       exec
/*   47   */          dp4 r8.__z_, r18.wzxy, c31.wzxy
              +       muls_prev r10._y__, r16.w
/*   48   */          mad r6.xy__, r6.zzzz, c251.xyyy, c253.yxxx
              +       retain_prev r8._
/*   49   */          dp4 r6.___w, r18.wzxy, c254.xxxx
              +       rsq r10.__z_, r_abs[10].z
/*   50   */          mul r21.xyz_, r10.zzzz, r4.zyxx
              +       maxs r8._, r2.ww
/*   51   */          add r23, r19, c255.xxxx
              +       muls_prev r10.__z_, r16.w
/*   52   */          add r4.x_z_, r13.xyyy, r8.yzzz
              +       rsq r8._y__, r_abs[3].w
/*    3.1 */       exec
/*   53   */          mul r13.xyz_, r12.xyzz, r8.yyyy
              +       sqrt r10.___w, r_abs[8].x
/*   54   */          add r10, r10, c254.xxxy
              +       addsc r2.___w, c29.w, r4.x
/*   55   */          add r12.xyz_, r21.xyzz, r13.xyzz
              +       maxs r8.x___, r10.ww
/*   56   */          dp3 r8._y__, r12.xzyy, r12.xzyy
              +       mulsc_sat r8.__z_, c250.z, r8.x
/*   57   */          min r2.___w, r2.wwww, c254.xxxx
              +       rsq r8.x___, r_abs[1].w
/*   58   */          mad r19._yz_, r15.zzww, r2.wwww, r15.xxyy
              +       retain_prev r8._
/*    4.0 */       exec
/*   59   */          mul r19.x___, r8.zzzz, r8.zzzz
              +       rsq r8._y__, r_abs[8].y
/*   60   */          mul r12.xyz_, r12.xyzz, r8.yyyy
              +       retain_prev r8._
/*   61   */          mul r20, r14, r8.wxxx
              +       retain_prev r8._
/*   62   */          dp3_sat r22.__z_, r21.xzyy, r12.xzyy
              +       subsc r24._y__, c252.x, r8.z
/*   63   */          add r15.xyz_, r21.xyzz, r20.yzww
              +       subsc r24.__z_, c252.y, r8.w
/*   64   */          dp3 r2.___w, r15.xzyy, r15.xzyy
              +       rsq r24.x___, r_abs[7].w
/*    4.1 */       exec
/*   65   */          mul r11, r11, r24.xxxz
              +       maxs r8._y__, r6.xx
/*   66   */          add r14.xyz_, r21.zyxx, r11.xyzz
              +       rsq r2.___w, r_abs[2].w
/*   67   */          mul r15.xyz_, r15.xyzz, r2.wwww
              +       maxs r8._, r20.xx
/*   68   */          dp3 r2.___w, r14.zxyy, r14.zxyy
              +       adds_prev_sat r4._y__, r11.w
/*   69   */          dp2add r25._y__, r23.zxxx, r4.zyyy, r19.yyyy
              +       retain_prev r8._
/*   70   */          dp2add r25.__z_, r23.wyyy, r4.zyyy, r19.zzzz
              +       retain_prev r8._
/*    5.0 */       exec
/*   71   */          dp3_sat r22.x___, r21.xzyy, r15.xzyy
              +       rsq r2.___w, r_abs[2].w
/*   72   */          mul r14.xyz_, r14.xyzz, r2.wwww
              +       subsc r23.x___, c254.x, r8.y
/*   73   */          dp3_sat r22._y__, r21.xzyy, r14.zxyy
              +       subsc r23._y__, c254.x, r6.y
/*   74   */          add r19._yzw, r25.xxyz, r25.wwyz
              +       maxs r8._, r24.yy
/*   75   */          mad r2.___w, r16.xxxx, c49.xxxx, r19.yyyy
              +       retain_prev r8._
/*   76   */          add r19._yz_, r19.zzww, c251.wwww
              +       adds_prev r19.___w, -r8.z
/*    5.1 */       exec
/*   77   */          mul r8.xyz_, r19.xyzz, r19.wyzz
              +       subsc r23.__z_, c254.x, r6.z
/*   78   */          mul r27.xyz_, r8.xxxx, r23.xyzz
              +       adds r22.___w, r8.yz
/*   79   */          add r23, -r22.wzxy, c254.xxxx
              +       retain_prev r8._
/*   80   */          add r26.xy_w, r6.xyww, r27.xyww
              +       sqrt r8.x___, r_abs[23].x
/*   81   */          mul r8.xyz_, r8.xxxx, r1.zxyy
              +       retain_prev r8._
/*   82   */          mad r8.xyz_, r19.zzzz, r2.zyxx, r8.xzyy
              +       retain_prev r8._
/*    6.0 */       exec
/*   83   */          mad r8._yzw, r19.yyyy, r3.zzyx, r8.xxyz
              +       retain_prev r8._
/*   84   */          dp3 r8.x___, r8.ywzz, r8.ywzz
              +       retain_prev r8._
/*   85   */          add_sat r25.___w, r26.wwww, r16.xxxx
              +       rsq r8.x___, r_abs[8].x
/*   86   */          mul r22.xyz_, r8.yzww, r8.xxxx
              +       retain_prev r8._
/*   87   */          dp3 r1.x___, r22.xzyy, r15.xzyy
              +       retain_prev r8._
/*   88   */          dp3 r1.__z_, r22.xzyy, r14.zxyy
              +       retain_prev r8._
/*    6.1 */       exec
/*   89   */          dp3_sat r25.x___, r22.xzyy, r13.xzyy
              +       maxs r8._, r0.xx
/*   90   */          dp3_sat r25._y__, r22.xzyy, r20.ywzz
              +       muls_prev r8.x___, c254.z
/*   91   */          dp3_sat r25.__z_, r22.xzyy, r11.zxyy
              +       maxs r8._, r0.yy
/*   92   */          add r14, -r25.wxyz, c252.yxxx
              +       muls_prev r8._y__, c254.z
/*   93   */          mad_sat r8.___w, r14.xxxx, c49.yyyy, r2.wwww
              +       retain_prev r8._
/*   94   */          dp3 r8.__z_, r22.xzyy, r12.xzyy
              +       maxs r1._y__, r8.ww
/*    7.0 */       exec
/*   95   */          tfetch2D r15.x___, r1.zy, tf15
/*   96   */          tfetch2D r15._x__, r8.zw, tf15
/*   97   */          tfetch2D r15.__x_, r1.xy, tf15
/*   98   */          tfetch2D r24, r0.xy, tf13
/*   99   */          tfetch2D r19, r0.xy, tf0
/*  100   */          tfetch2D r2, r0.xy, tf5
/*    7.1 */       exec
/*  101   */          tfetch2D r12, r8.xy, tf10
/*  102   */          serialize
                      mul r1.xy__, c39.xyyy, c254.zzzz
              +       retain_prev r8._
/*  103   */          add r3.xyz_, -r5.xyzz, c0.xyzz
              +       retain_prev r8._
/*  104   */          add r5.xyz_, r5.xyzz, -c10.xyzz
              +       rcp r28.x___, c1.w
/*  105   */          max oC0._, r8, r8
              +       maxs oC0.___w, c11.xx
/*  106   */          dp4 r13.___w, r17.wzxy, c24.wzxy
              +       rcp r28._y__, c8.w
/*    8.0 */       exec
/*  107   */          mul r17, r2, c42
              +       rcp r28.__z_, c6.w
/*  108   */          dp3 r8._y__, r5.zxyy, r5.zxyy
              +       sqrt r8.x___, r_abs[3].w
/*  109   */          dp3 r8.__z_, r3.zxyy, r3.zxyy
              +       rsq r8._y__, r_abs[8].y
/*  110   */          mul r3.xyz_, r17.wwww, c46.xyzz
              +       sqrt r8.___w, r_abs[8].z
/*  111   */          mad r3._yzw, r17.zzzz, c45.xxzy, r3.xxzy
              +       retain_prev r8._
/*  112   */          mul r5.xyz_, r5.xyzz, r8.yyyy
              +       sqrt r8._y__, r_abs[7].w
/*    8.1 */       exec
/*  113   */          dp3 r3.x___, r13.xzyy, r5.zxyy
              +       sqrt r8.__z_, r_abs[1].w
/*  114   */          mul_sat r8.xyz_, r28.zxyy, r8.zxyy
              +       retain_prev r8._
/*  115   */          mad r3._yzw, r17.yyyy, c44.xxyz, r3.yywz
              +       retain_prev r8._
/*  116   */          mad r17.xyz_, r17.xxxx, c43.xzyy, r3.ywzz
              +       retain_prev r8._
/*  117   */          mad r11.___w, r8.yyyy, c250.wwww, c254.zzzz
              +       retain_prev r8._
/*  118   */          mad r8.xy__, r8.xzzz, c250.wwww, c254.zzzz
              +       retain_prev r8._
/*    9.0 */       exec
/*  119   */          dp3 r3._y__, r20.ywzz, r5.zxyy
              +       retain_prev r8._
/*  120   */          dp3 r3.__z_, r11.zxyy, r5.zxyy
              +       maxs r1.__z_, c23.xx
/*  121   */          add_sat r3.xyz_, r3.xyzz, c254.zzzz
              +       maxs r1.___w, c253.ww
/*  122   */          mul r3._yzw, r3.xxyz, c250.yyyy
              +       mins r3.x___, r1.zw
/*  123   */          max r5, r3, c253.zwww
              +       retain_prev r8._
/*  124   */          add r26.__z_, r27.zzzz, r6.zzzz
              +       retain_prev r8._
/*    9.1 */       exec
/*  125   */          cndeq r3.xyz_, r5.xxxx, c254.xxxx, r26.xyzz
              +       retain_prev r8._
/*  126   */          dp3 r13.x___, r22.xzyy, r13.xzyy
              +       retain_prev r8._
/*  127   */          dp3 r13._y__, r22.xzyy, r20.ywzz
              +       maxs r8._, c39.ww
/*  128   */          dp3 r13.__z_, r22.xzyy, r11.zxyy
              +       adds_prev r8.__z_, c254.x
/*  129   */          add r11.xyz_, r13.xyzz, c39.wwww
              +       muls r20.x___, r25.xx
/*  130   */          add r6.xyz_, r14.yzww, -r25.xyzz
              +       rcp r8.__z_, r8.z
/*   10.0 */       exec
/*  131   */          mul_sat r11.xyz_, r11.xyzz, r8.zzzz
              +       muls r20._y__, r25.yy
/*  132   */          mul r14.xyz_, r11.xyzz, r11.xyzz
              +       muls r20.__z_, r25.zz
/*  133   */          mul r6.xyz_, r20.xyzz, r6.xyzz
              +       retain_prev r8._
/*  134   */          mad r11.xyz_, -r11.xyzz, c250.xxxx, c252.xxxx
              +       retain_prev r8._
/*  135   */          mad r11.xyz_, r14.xyzz, r11.xyzz, -r6.xyzz
              +       retain_prev r8._
/*  136   */          mul_sat r20.xyz_, r1.yxxx, r11.xzyy
              +       retain_prev r8._
/*   10.1 */       exec
/*  137   */          max r1.x___, r0.wwww, c252.wwww
              +       retain_prev r8._
/*  138   */          add r14.xyz_, c20.xyzz, c251.wwww
              +       retain_prev r8._
/*  139   */          add r6, r24, -r19
              +       retain_prev r8._
/*  140   */          dp4 r1._y__, r18.wzxy, c25.wzxy
              +       retain_prev r8._
/*  141   */          mul r14.xyz_, r14.xyzz, r16.wwww
              +       mulsc r14.___w, c254.w, r8.x
/*  142   */          add r18, r14.xzyw, c252.yyyz
              +       retain_prev r8._
/*   11.0 */       exec
/*  143   */          min r5.xyz_, r5.yzww, c254.xxxx
              +       retain_prev r8._
/*  144   */          add r5.xyz_, r5.xyzz, c251.wwww
              +       retain_prev r8._
/*  145   */          mul r0._yzw, r5.xxyz, r0.zzzz
              +       mulsc r0.x___, c254.w, r8.y
/*  146   */          add r14, r0, c252.zyyy
              +       retain_prev r8._
/*  147   */          mul r8.xyz_, r_abs[23].yzww, r_abs[23].yzww
              +       retain_prev r8._
/*  148   */          mul r8.xyz_, r8.xyzz, r8.xyzz
              +       retain_prev r8._
/*   11.1 */       exec
/*  149   */          mul r5.xyz_, r8.xyzz, c40.xxxx
              +       retain_prev r8._
/*  150   */          dp3 r5.___w, r22.xzyy, r21.xzyy
              +       retain_prev r8._
/*  151   */          mul r11, r11.xywz, c254.zzwz
              +       retain_prev r8._
/*  152   */          mul_sat r1.__zw, r11.wwww, c39.yyyz
              +       retain_prev r8._
/*  153   */          add r0.x_zw, r13.wzzz, r1.yzzw
              +       retain_prev r8._
/*  154   */          add r21.x___, r13.yyyy, r20.zzzz
              +       addsc r1._y__, c26.w, r0.x
/*   12.0 */       exec
/*  155   */          min r8._yz_, r1.yyxx, c254.xxxx
              +       subsc_sat r1._y__, c251.z, r8.w
/*  156   */          mul r1.x___, r1.yyyy, r8.zzzz
              +       maxs r8.x___, r11.zz
/*  157   */          mad r19, r6, r8.yyyy, r19
              +       retain_prev r8._
/*  158   */          mad r8._y__, -r19.wwww, r4.yyyy, r19.wwww
              +       retain_prev r8._
/*  159   */          mul r1.xyz_, r5.yzxx, r1.xxyy
              +       addsc r0._y__, c252.z, r8.x
/*  160   */          mul r1.___w, r1.zzzz, r8.zzzz
              +       mulsc r8.x___, c41.x, r8.y
/*   12.1 */       exec
/*  161   */          mul r5.xyz_, r8.xxxx, r14.yzww
              +       rcp r15.___w, c33.y
/*  162   */          mul r8, r5.wzxy, r15.wxyz
              +       cos r6.__z_, r18.w
/*  163   */          add r15.xyz_, r8.ywzz, r1.yxww
              +       cos r6._y__, r14.x
/*  164   */          mul r11.___w, r15.xxxx, r13.zzzz
              +       cos r6.x___, r0.y
/*  165   */          max r8.__z_, r7.xxxx, c35.xxxx
              +       retain_prev r8._
/*  166   */          add r1, -c22, c254.xxxx
              +       retain_prev r8._
/*   13.0 */       exec
/*  167   */          dp3_sat r8.___w, r16.zxyy, c12.zxyy
              +       retain_prev r8._
/*  168   */          mul r5.xy_w, r16.yzxx, c12.yzxx
              +       retain_prev r8._
/*  169   */          mul r16.xyz_, r12.xyzz, c32.xyzz
              +       retain_prev r8._
/*  170   */          dp4_sat r2.___w, r2.wzxy, c42.wzxy
              +       retain_prev r8._
/*  171   */          sgt r2.xyz_, r13.xyzz, c253.zzzz
              +       retain_prev r8._
/*  172   */          mul_sat r7, r11.xxyy, c39.xzyz
              +       maxs r8._, -c33.zz
/*   13.1 */       exec
/*  173   */          add r21._yz_, r13.yyyy, r7.zzww
              +       adds_prev r17.___w, c254.x
/*  174   */          add r7.x_z_, r13.xxxx, r7.xyyy
              +       maxs r8._, r13.xx
/*  175   */          mul r6.xyz_, r_abs[6].xyzz, r_abs[6].xyzz
              +       adds_prev r7._y__, r20.x
/*  176   */          mul r11.xyz_, r7.xyzz, r14.yyyy
              +       maxs r8._, r13.zz
/*  177   */          mul r14.xyz_, r21.xyzz, r14.zzzz
              +       adds_prev r0._y__, r20.y
/*  178   */          mul r0.xyz_, r0.yzww, r14.wwww
              +       maxs r8._y__, r12.ww
/*   14.0 */       exec
/*  179   */          mul r12.xyz_, r0.xzyy, r2.zzzz
              +       maxs r8._, r_abs[8].xx
/*  180   */          mul r7.xyz_, r19.xyzz, r18.xzyy
              +       adds_prev_sat r7.___w, -c33.z
/*  181   */          mul r17.xyz_, r7.xyzz, r17.xzyy
              +       maxs r8._, r15.yy
/*  182   */          add r0, r17.xzyw, -r7.xzyw
              +       muls_prev r14.___w, r13.y
/*  183   */          mul r14, r14, r2.yyyy
              +       mulsc r8.x___, c33.x, r8.y
/*  184   */          mul r11, r11.xzyw, r2.xxxz
              +       maxs r8._, r15.zz
/*   14.1 */       exec
/*  185   */          mad r0.xyz_, r0.yxzz, r2.wwww, r7.zxyy
              +       retain_prev r8._
/*  186   */          mul r8.x___, r8.xxxx, r_abs[0].wwww
              +       muls_prev r6.___w, r13.x
/*  187   */          mul r2, r6, r2.xzyx
              +       mulsc r8._y__, c32.w, r8.x
/*  188   */          mul r6.xyz_, r2.xxxx, c2.xyzz
              +       subsc r15.x___, c38.x, r0.y
/*  189   */          mul r13.xyz_, r2.zzzz, c7.xyzz
              +       subsc r15._y__, c38.y, r0.z
/*  190   */          mul r7.xyz_, r2.yyyy, c9.xyzz
              +       subsc r15.__z_, c38.z, r0.x
/*   15.0 */       exec
/*  191   */          mul r2.xyz_, r16.xzyy, r8.yyyy
              +       subsc r0.___w, c254.x, r8.y
/*  192   */          mad r12.xyz_, r12.xzyy, r7.xyzz, r9.xyzz
              +       retain_prev r8._
/*  193   */          mad r0.xyz_, r15.xyzz, r4.yyyy, r0.yzxx
              +       retain_prev r8._
/*  194   */          mul r9.xyz_, r11.wwww, r7.xzyy
              +       rcp r8.x___, r1.x
/*  195   */          mad r9.xyz_, r14.wwww, r13.xzyy, r9.xyzz
              +       retain_prev r8._
/*  196   */          mad r7.xyz_, r5.yyyy, c18.xzyy, -r0.xzyy
              +       retain_prev r8._
/*   15.1 */       exec
/*  197   */          mad r4.xyz_, r14.xzyy, r13.xzyy, r12.xzyy
              +       retain_prev r8._
/*  198   */          mad r4.xyz_, r11.xzyy, r6.xyzz, r4.xzyy
              +       retain_prev r8._
/*  199   */          mad r5.xyz_, r5.xxxx, c16.xyzz, r7.xzyy
              +       retain_prev r8._
/*  200   */          mad r9.xyz_, r2.wwww, r6.xyzz, r9.xzyy
              +       retain_prev r8._
/*  201   */          mul r9.xyz_, r9.xyzz, r10.xyzz
              +       rcp r8._y__, r1.z
/*  202   */          mad r5.xyz_, r5.wwww, c14.xzyy, r5.xzyy
              +       retain_prev r8._
/*   16.0 */       exec
/*  203   */          mad r0.xyz_, r5.xyzz, r8.wwww, r0.xzyy
              +       retain_prev r8._
/*  204   */          mad r9.xyz_, r4.xzyy, r0.xyzz, r9.xzyy
              +       retain_prev r8._
/*  205   */          mul r9.xyz_, r9.xzyy, r3.xyzz
              +       rcp r8.___w, r1.y
/*  206   */          mad r9.xyz_, r9.xyzz, r0.wwww, r2.xzyy
              +       retain_prev r8._
/*  207   */          mul_sat r8.xy_w, r9.xzyy, r8.xyww
              +       retain_prev r8._
/*  208   */          mad r8.xy_w, r8.xwyy, r1.wwww, -c34.xyzz
              +       retain_prev r8._
/*   16.1 */       exece
/*  209   */          mad oC0.xyz_, r8.xyww, r8.zzzz, c34.xyzz
