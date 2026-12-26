/*    0.0 */       exec
/*   30   */          max r8._, r8, r8
              +       maxs r8.x___, c254.zz
/*   31   */          setTexLOD r8.x
/*   32   */          tfetch2D r18, r0.xy, tf1, FetchValidOnly=false
/*   33   */          tfetch2D r14.xy__, r0.xy, tf4, FetchValidOnly=false
/*   34   */          tfetch2D r14.__xy, r0.xy, tf12, FetchValidOnly=false
/*   35   */          tfetch2D r6.xy__, r0.xy, tf9, FetchValidOnly=false
/*    0.1 */       exec
/*   36   */          tfetch2D r8.__xy, r0.xy, tf2, FetchValidOnly=false
/*   37   */          tfetch2D r20, r0.xy, tf3, FetchValidOnly=false, UseRegisterLOD=true
/*   38   */          tfetch2D r17, r0.xy, tf5, FetchValidOnly=false
/*   39   */          tfetch2D r19, r0.xy, tf11, FetchValidOnly=false
/*   40   */          tfetch2D r15, r0.xy, tf14, FetchValidOnly=false
/*   41   */          serialize
                      dp3 r1.___w, r4.zxyy, r4.zxyy
              +       retain_prev r8._
/*    1.0 */       exec
/*   42   */          add r7._yzw, -r5.zzyx, c0.zzyx
              +       retain_prev r8._
/*   43   */          add r13.xyz_, -r5.xyzz, c1.xyzz
              +       retain_prev r8._
/*   44   */          dp3 r8.x___, r7.ywzz, r7.ywzz
              +       retain_prev r8._
/*   45   */          dp3 r8._y__, r13.zxyy, r13.zxyy
              +       rcp r9.___w, c1.w
/*   46   */          dp3_sat r12._y__, r15.zxyy, c254.yyyy
              +       rsq r1.___w, r_abs[1].w
/*   47   */          add r6.___w, -r12.yyyy, c254.yyyy
              +       sqrt r2.___w, r_abs[8].y
/*    1.1 */       exec
/*   48   */          mul r3.___w, r1.wwww, r4.zzzz
              +       sqrt r8.x___, r_abs[8].x
/*   49   */          mul_sat r10.__z_, r9.wwww, r2.wwww
              +       retain_prev r8._
/*   50   */          add r7._yzw, r5.xxyz, -c13.xxyz
              +       retain_prev r8._
/*   51   */          dp4 r4.__z_, r19.wzxy, c50.wzxy
              +       retain_prev r8._
/*   52   */          dp4_sat r4.___w, r17.wzxy, c45.wzxy
              +       retain_prev r8._
/*   53   */          dp4 r16.x___, r19.wzxy, c27.wzxy
              +       retain_prev r8._
/*    2.0 */       exec
/*   54   */          dp4 r16.___w, r15.wzxy, c28.wzxy
              +       retain_prev r8._
/*   55   */          dp4 r11.x___, r15.wzxy, c254.yyyy
              +       retain_prev r8._
/*   56   */          dp4 r11.___w, r19.wzxy, c254.yyyy
              +       retain_prev r8._
/*   57   */          dp4 r12.___w, r20.wzxy, c40.wzxy
              +       retain_prev r8._
/*   58   */          add r11._yz_, r6.yyxx, -r8.wwzz
              +       retain_prev r8._
/*   59   */          dp4 r13.___w, r20.wzxy, c39.wzxy
              +       retain_prev r8._
/*    2.1 */       exec
/*   60   */          dp3 r9.___w, r7.wyzz, r7.wyzz
              +       retain_prev r8._
/*   61   */          dp4 r12.x___, r19.wzxy, c30.wzxy
              +       retain_prev r8._
/*   62   */          dp4 r12.__z_, r19.wzxy, c33.wzxy
              +       retain_prev r8._
/*   63   */          dp4 r6.x___, r15.wzxy, c31.wzxy
              +       retain_prev r8._
/*   64   */          dp4 r6._y__, r15.wzxy, c34.wzxy
              +       retain_prev r8._
/*   65   */          add r19, r14.yxwz, c251.yyyy
              +       retain_prev r8._
/*    3.0 */       exec
/*   66   */          mul r10.xy__, r1.wwww, r4.yxxx
              +       retain_prev r8._
/*   67   */          add r6.x_z_, r12.xzzz, r6.xyyy
              +       rsq r9.___w, r_abs[9].w
/*   68   */          mul r7._yzw, r7.yywz, r9.wwww
              +       rsq r12.x___, r_abs[8].y
/*   69   */          mul r14, r13.zyxw, r12.xxxy
              +       retain_prev r8._
/*   70   */          add r12._yz_, r10.xxyy, r14.yyzz
              +       addsc r9.___w, c32.w, r6.x
/*   71   */          dp3 r8._y__, r14.xzyy, r7.zyww
              +       maxs r8._, r3.ww
/*    3.1 */       exec
/*   72   */          min r9.___w, r9.wwww, c254.yyyy
              +       adds_prev r12.x___, r14.x
/*   73   */          mad r8.__zw, r11.yyyz, r9.wwww, r8.wwwz
              +       retain_prev r8._
/*   74   */          dp3 r9.___w, r12.xzyy, r12.xzyy
              +       addsc_sat r10.___w, c255.x, r8.y
/*   75   */          mul r13.x__w, r10.zwww, c255.yzzz
              +       rsq r6._y__, r_abs[9].w
/*   76   */          mul r12, r12, r6.yyyw
              +       retain_prev r8._
/*   77   */          add_sat r6._y__, r14.wwww, r12.wwww
              +       retain_prev r8._
/*    4.0 */       exec
/*   78   */          dp2add r11._y__, r19.zxxx, r6.zyyy, r8.zzzz
              +       retain_prev r8._
/*   79   */          dp2add r11.__z_, r19.wyyy, r6.zyyy, r8.wwww
              +       retain_prev r8._
/*   80   */          add r11.xyz_, r11.zxyy, r11.zwyy
              +       retain_prev r8._
/*   81   */          add r4.xy__, r11.zxxx, c254.zzzz
              +       retain_prev r8._
/*   82   */          mul r16._yz_, r4.xxyy, r4.xxyy
              +       retain_prev r8._
/*   83   */          add r8._yz_, r16.xxzz, r16.wwyy
              +       retain_prev r8._
/*    4.1 */       exec
/*   84   */          max r1.___w, r0.wwww, c252.yyyy
              +       subsc r8.___w, c254.y, r8.z
/*   85   */          add r11.x___, r13.xxxx, c255.xxxx
              +       sqrt r8.___w, r_abs[8].w
/*   86   */          mul r1.xyz_, r8.wwww, r1.xyzz
              +       maxs r8._, c42.ww
/*   87   */          mad r1.xyz_, r4.xxxx, r2.xzyy, r1.xzyy
              +       retain_prev r8._
/*   88   */          mad r1.xyz_, r4.yyyy, r3.xzyy, r1.xyzz
              +       retain_prev r8._
/*   89   */          dp3 r8.___w, r1.yxzz, r1.yxzz
              +       adds_prev r9.___w, c254.y
/*    5.0 */       exec
/*   90   */          add_sat r2.x___, r11.yyyy, r18.xxxx
              +       rsq r8.___w, r_abs[8].w
/*   91   */          dp4 r12.___w, r15.wzxy, c51.wzxy
              +       maxs r8._, r1.yy
/*   92   */          mul r10.__zw, r1.zzzx, r8.wwww
              +       muls_prev r11.___w, r8.w
/*   93   */          mul r1.x___, r11.wwww, r14.xxxx
              +       subsc_sat r8.x___, c252.z, r8.x
/*   94   */          dp2add r8.___w, r10.wzzz, r14.zyyy, c252.wwww
              +       retain_prev r8._
/*   95   */          min r1.___w, r1.wwww, c254.yyyy
              +       maxs r8._, r8.ww
/*    5.1 */       exec
/*   96   */          mul r14, r10.xywz, r12.yzzy
              +       adds_prev_sat r1._y__, r1.x
/*   97   */          add r2._yz_, r14.yyzz, r14.xxww
              +       rcp r9.___w, r9.w
/*   98   */          mad r4._y__, r11.wwww, r12.xxxx, r2.zzzz
              +       retain_prev r8._
/*   99   */          mad_sat r2._y__, r3.wwww, r12.xxxx, r2.yyyy
              +       retain_prev r8._
/*  100   */          add r2.x_z_, -r2.yxxx, c254.yyyy
              +       maxs r8._, r8.ww
/*  101   */          mul r8.___w, r_abs[2].xxxx, r_abs[2].xxxx
              +       adds_prev r4.x___, r1.x
/*    6.0 */       exec
/*  102   */          mul r8.___w, r8.wwww, r8.wwww
              +       addsc r1.x___, c42.w, r4.x
/*  103   */          mul r8.___w, r8.wwww, c43.xxxx
              +       maxs r8._, r1.xx
/*  104   */          mul r1.__z_, r8.wwww, r8.xxxx
              +       muls_prev_sat r1.x___, r9.w
/*  105   */          mul r2.xy_w, r1.xyzz, r1.xyww
              +       retain_prev r8._
/*  106   */          mad r3.xy__, -r1.xyyy, c252.xxxx, c251.xxxx
              +       retain_prev r8._
/*  107   */          mul r2.xy__, r2.xyyy, r3.xyyy
              +       maxs r8._, c42.yy
/*    6.1 */       exec
/*  108   */          add r11._y__, r2.xxxx, -r2.yyyy
              +       muls_prev r8.___w, c255.x
/*  109   */          mul r3.xy__, r11.xyyy, c255.wxxx
              +       maxs r8._, r8.ww
/*  110   */          mul_sat r12.xy__, r3.yyyy, c42.zxxx
              +       muls_prev_sat r12.__z_, r11.y
/*  111   */          add r12, r4.zxxx, r12.wyxz
              +       retain_prev r8._
/*  112   */          mad r8.___w, r18.xxxx, c52.xxxx, r12.xxxx
              +       retain_prev r8._
/*  113   */          mad_sat r4.__z_, r2.zzzz, c52.yyyy, r8.wwww
              +       retain_prev r8._
/*    7.0 */       exec
/*  114   */          tfetch2D r14.___x, r4.yz, tf15
/*  115   */          tfetch2D r16, r0.xy, tf13
/*  116   */          tfetch2D r15, r0.xy, tf0
/*  117   */          serialize
                      add r11.xyz_, c24.zyxx, c254.zzzz
              +       retain_prev r8._
/*  118   */          mad r11.xyz_, r11.zyxx, r18.wwww, c254.yyyy
              +       retain_prev r8._
/*  119   */          mul r17, r17.wxyz, c45.wxyz
              +       retain_prev r8._
/*    7.1 */       exec
/*  120   */          mul r14.xyz_, r17.xxxx, c49.xyzz
              +       retain_prev r8._
/*  121   */          mad r14.xyz_, r17.wwww, c48.zxyy, r14.zxyy
              +       retain_prev r8._
/*  122   */          mul r0.___w, r8.xxxx, r1.wwww
              +       retain_prev r8._
/*  123   */          add r19.xyz_, c23.zyxx, c254.zzzz
              +       retain_prev r8._
/*  124   */          dp3_sat r8.___w, r18.zxyy, c15.zxyy
              +       retain_prev r8._
/*  125   */          mul r1.xy_w, r18.yzxx, c15.yzxx
              +       retain_prev r8._
/*    8.0 */       exec
/*  126   */          mul r13.xyz_, r19.xyzz, r18.wwww
              +       retain_prev r8._
/*  127   */          add r16, r16, -r15
              +       retain_prev r8._
/*  128   */          mad r14.xyz_, r17.zzzz, c47.zyxx, r14.xzyy
              +       retain_prev r8._
/*  129   */          mad r14.xyz_, r17.yyyy, c46.zxyy, r14.xzyy
              +       retain_prev r8._
/*  130   */          max r8.x___, r13.wwww, c251.zzzz
              +       retain_prev r8._
/*  131   */          min r13.___w, r8.xxxx, c254.yyyy
              +       retain_prev r8._
/*    8.1 */       exec
/*  132   */          add r13, r13.xzyw, c254.yyyz
              +       retain_prev r8._
/*  133   */          add r8.x___, r8.yyyy, c29.wwww
              +       maxs r8._, r13.ww
/*  134   */          min r8.x___, r8.xxxx, c254.yyyy
              +       muls_prev r3.__z_, r0.z
/*  135   */          mad r15, r16, r8.xxxx, r15
              +       retain_prev r8._
/*  136   */          mad r8._y__, -r15.wwww, r6.yyyy, r15.wwww
              +       retain_prev r8._
/*  137   */          mul r13.xyz_, r15.zyxx, r13.xzyy
              +       mulsc r5.___w, c44.x, r8.y
/*    9.0 */       exec
/*  138   */          add r8.xy__, r3.xzzz, c254.xyyy
              +       sgts r1.__z_, r4.x
/*  139   */          mul r13.___w, r5.wwww, r8.yyyy
              +       cos r8.x___, r8.x
/*  140   */          mul r12.xyz_, r12.yzww, r8.yyyy
              +       muls r12.___w, r_abs[8].xx
/*  141   */          mad r2.xyz_, r13.zxyy, r14.yxzz, -r13.zxyy
              +       retain_prev r8._
/*  142   */          mad r2.___w, r13.wwww, r14.wwww, r2.wwww
              +       retain_prev r8._
/*  143   */          mul r12, r12, r1.zzzz
              +       retain_prev r8._
/*    9.1 */       exec
/*  144   */          mul r3.xyz_, r12.wwww, c2.zyxx
              +       retain_prev r8._
/*  145   */          mul r2, r2.xzyw, r4.wwwx
              +       retain_prev r8._
/*  146   */          mul r12.xyz_, r12.xzyy, r3.zyxx
              +       retain_prev r8._
/*  147   */          add r8.xyz_, r13.zxyy, r2.xzyy
              +       maxs r8._, r2.ww
/*  148   */          add r2.xyz_, -r8.yzxx, c41.zyxx
              +       muls_prev r1.__z_, r1.z
/*  149   */          mul r3.xyz_, r1.zzzz, r3.zyxx
              +       retain_prev r8._
/*   10.0 */       exec
/*  150   */          mad r8.xyz_, r2.xyzz, r6.yyyy, r8.yzxx
              +       retain_prev r8._
/*  151   */          mad r2.xyz_, r1.yyyy, c21.xzyy, -r8.zxyy
              +       retain_prev r8._
/*  152   */          mad r1.xyz_, r1.xxxx, c19.zyxx, r2.yzxx
              +       retain_prev r8._
/*  153   */          mad r1.xyz_, r1.wwww, c17.zxyy, r1.xzyy
              +       retain_prev r8._
/*  154   */          mad r6.xyz_, r1.yzxx, r8.wwww, r8.zyxx
              +       retain_prev r8._
/*   10.1 */       cjmp !b129, L29
/*   11.0 */       exec
/*  155   */          add r1.xyz_, -r5.zyxx, c6.zyxx
              +       rcp r8.___w, c6.w
/*  156   */          dp3 r8.__z_, r1.xzyy, r1.xzyy
              +       retain_prev r8._
/*  157   */          max r8._, r8, r8
              +       rsq r8.x___, r_abs[8].z
/*  158   */          mul r14._yzw, r1.xxyz, r8.xxxx
              +       retain_prev r8._
/*  159   */          add r1.x___, r3.wwww, r14.yyyy
              +       retain_prev r8._
/*  160   */          add r1._yz_, r10.xxyy, r14.zzww
              +       retain_prev r8._
/*   11.1 */       exec
/*  161   */          dp3 r8.x___, r1.xzyy, r1.xzyy
              +       retain_prev r8._
/*  162   */          max r8._, r8, r8
              +       rsq r8.x___, r_abs[8].x
/*  163   */          mul r14.x___, r1.zzzz, r8.xxxx
              +       retain_prev r8._
/*  164   */          mul r8.xy__, r1.xyyy, r8.xxxx
              +       retain_prev r8._
/*  165   */          mul r1, r10.zyww, r14.zxxw
              +       retain_prev r8._
/*  166   */          mad r1._yz_, r10.zzxx, r8.yyyy, r1.zzyy
              +       retain_prev r8._
/*   12.0 */       exec
/*  167   */          mad r4._y__, r11.wwww, r8.xxxx, r1.yyyy
              +       retain_prev r8._
/*  168   */          tfetch2D r4.x___, r4.yz, tf15
/*  169   */          serialize
                      mul r4._y__, c42.xxxx, c255.xxxx
              +       sqrt r8.__z_, r_abs[8].z
/*  170   */          mul_sat r8.__z_, r8.wwww, r8.zzzz
              +       retain_prev r8._
/*  171   */          mad r13._y__, r8.zzzz, c255.yyyy, c255.xxxx
              +       retain_prev r8._
/*  172   */          mul r8._y__, r11.wwww, r14.yyyy
              +       retain_prev r8._
/*   12.1 */       exec
/*  173   */          add r1.___w, r1.wwww, r1.xxxx
              +       maxs r8._, r3.ww
/*  174   */          add r1.x___, r1.wwww, r8.yyyy
              +       muls_prev r8.x___, r8.x
/*  175   */          add_sat r2.x_z_, r1.zwww, r8.xyyy
              +       addsc r8.x___, c42.w, r1.x
/*  176   */          mul_sat r2._y__, r8.xxxx, r9.wwww
              +       subsc r8.x___, c254.y, r2.x
/*  177   */          dp3 r8._y__, r14.ywzz, r7.zyww
              +       muls r2.___w, r_abs[8].xx
/*  178   */          mad r8.x_z_, -r2.yzzz, c252.xxxx, c251.xxxx
              +       retain_prev r8._
/*   13.0 */       exec
/*  179   */          mul r1._yzw, r2.yyzw, r2.yyzw
              +       retain_prev r8._
/*  180   */          mul r8.x_z_, r1.yzzz, r8.xzzz
              +       retain_prev r8._
/*  181   */          add r13.x___, r8.xxxx, -r8.zzzz
              +       addsc_sat r13.__z_, c255.x, r8.y
/*  182   */          mul r8.x_zw, r13.xzzy, c255.xzzw
              +       mulsc r1._y__, c43.x, r1.w
/*  183   */          max r8._y__, r8.zzzz, c251.zzzz
              +       maxs r8._, r1.yy
/*  184   */          min r8._y__, r8.yyyy, c254.yyyy
              +       muls_prev r2.___w, r0.w
/*   13.1 */       exec
/*  185   */          add r8._y__, r8.yyyy, -c254.yyyy
              +       maxs r8._, r4.yy
/*  186   */          mul r8._y__, r8.yyyy, r0.zzzz
              +       muls_prev_sat r2.x___, r13.x
/*  187   */          add r1._yz_, r8.wwyy, c254.xxyy
              +       mulsc_sat r2._y__, c42.z, r8.x
/*  188   */          mul r2.__z_, r5.wwww, r1.zzzz
              +       cos r1.___w, r1.y
/*  189   */          mul r1._y__, r2.zzzz, r4.xxxx
              +       mulsc_sat r2.__z_, c42.y, r8.x
/*  190   */          add r2, r1.xxxy, r2.xzyw
              +       retain_prev r8._
/*   14.0 */       exec
/*  191   */          mul r8.x___, r2.wwww, r1.xxxx
              +       sgts r8.___w, r1.x
/*  192   */          mul r1.xyz_, r2.xyzz, r1.zzzz
              +       muls r1.___w, r_abs[1].ww
/*  193   */          mul r1, r1.zyxw, r8.wwww
              +       maxs r8._, r8.xx
/*  194   */          mul r8.xyz_, r1.wwww, c7.zyxx
              +       muls_prev r8.___w, r8.w
/*  195   */          mad r12.xyz_, r1.zyxx, r8.zyxx, r12.xyzz
              +       retain_prev r8._
/*  196   */          mad r3.xyz_, r8.wwww, r8.zyxx, r3.xyzz
              +       retain_prev r8._
                label L29
/*   14.1 */       cjmp !b130, L37
/*   15.0 */       exec
/*  197   */          add r8._yzw, -r5.zzyx, c8.zzyx
              +       rcp r2._y__, c8.w
/*  198   */          dp3 r2.___w, r8.ywzz, r8.ywzz
              +       retain_prev r8._
/*  199   */          max r8._, r8, r8
              +       rsq r8.x___, r_abs[2].w
/*  200   */          mul r13._yzw, r8.yyzw, r8.xxxx
              +       retain_prev r8._
/*  201   */          add r8._y__, r3.wwww, r13.yyyy
              +       retain_prev r8._
/*  202   */          add r8.__zw, r10.xxxy, r13.zzzw
              +       retain_prev r8._
/*   15.1 */       exec
/*  203   */          dp3 r8.x___, r8.ywzz, r8.ywzz
              +       retain_prev r8._
/*  204   */          max r8._, r8, r8
              +       rsq r8.x___, r_abs[8].x
/*  205   */          mul r13.x___, r8.wwww, r8.xxxx
              +       retain_prev r8._
/*  206   */          mul r8.xy__, r8.zyyy, r8.xxxx
              +       retain_prev r8._
/*  207   */          mul r1, r10.zyww, r13.zxwx
              +       retain_prev r8._
/*  208   */          mad r2.x_z_, r10.zxxx, r8.xxxx, r1.wyyy
              +       retain_prev r8._
/*   16.0 */       exec
/*  209   */          mad r4._y__, r11.wwww, r8.yyyy, r2.xxxx
              +       retain_prev r8._
/*  210   */          tfetch2D r8.__x_, r4.yz, tf15
/*  211   */          serialize
                      mul r8.___w, c42.xxxx, c255.xxxx
              +       sqrt r2.___w, r_abs[2].w
/*  212   */          mul_sat r2._y__, r2.yyyy, r2.wwww
              +       retain_prev r8._
/*  213   */          mad r2._y__, r2.yyyy, c255.yyyy, c255.xxxx
              +       retain_prev r8._
/*  214   */          mul r1._y__, r11.wwww, r13.yyyy
              +       retain_prev r8._
/*   16.1 */       exec
/*  215   */          add r2.___w, r1.zzzz, r1.xxxx
              +       maxs r8._, r3.ww
/*  216   */          add r8.x___, r2.wwww, r1.yyyy
              +       muls_prev r1.x___, r8.y
/*  217   */          add_sat r1.x_z_, r2.zwww, r1.xyyy
              +       addsc r8._y__, c42.w, r8.x
/*  218   */          mul_sat r1._y__, r8.yyyy, r9.wwww
              +       subsc r1.___w, c254.y, r1.x
/*  219   */          dp3 r8._y__, r13.ywzz, r7.zyww
              +       muls r1.___w, r_abs[1].ww
/*  220   */          mad r2.x_z_, -r1.yzzz, c252.xxxx, c251.xxxx
              +       retain_prev r8._
/*   17.0 */       exec
/*  221   */          mul r1.xyz_, r1.ywzz, r1.ywzz
              +       retain_prev r8._
/*  222   */          mul r1.x_z_, r1.xzzz, r2.xzzz
              +       retain_prev r8._
/*  223   */          add r2.x___, r1.xxxx, -r1.zzzz
              +       addsc_sat r2.__z_, c255.x, r8.y
/*  224   */          mul r1.x_zw, r2.xzzy, c255.xzzw
              +       mulsc r1._y__, c43.x, r1.y
/*  225   */          max r8._y__, r1.zzzz, c251.zzzz
              +       maxs r8._, r1.yy
/*  226   */          min r8._y__, r8.yyyy, c254.yyyy
              +       muls_prev r13.___w, r0.w
/*   17.1 */       exec
/*  227   */          add r8._y__, r8.yyyy, -c254.yyyy
              +       maxs r8._, r8.ww
/*  228   */          mul r1._y__, r8.yyyy, r0.zzzz
              +       muls_prev_sat r13.x___, r2.x
/*  229   */          add r2.xy__, r1.wyyy, c254.xyyy
              +       mulsc_sat r13._y__, c42.z, r1.x
/*  230   */          mul r8._y__, r5.wwww, r2.yyyy
              +       cos r2.x___, r2.x
/*  231   */          mul r8._y__, r8.yyyy, r8.zzzz
              +       mulsc_sat r13.__z_, c42.y, r1.x
/*  232   */          add r1, r8.xxxy, r13.xzyw
              +       retain_prev r8._
/*   18.0 */       exec
/*  233   */          mul r8.__z_, r1.wwww, r8.xxxx
              +       sgts r8.___w, r8.x
/*  234   */          mul r1.xyz_, r1.xyzz, r2.yyyy
              +       muls r1.___w, r_abs[2].xx
/*  235   */          mul r1, r1.zyxw, r8.wwww
              +       maxs r8._, r8.zz
/*  236   */          mul r8.xyz_, r1.wwww, c9.zyxx
              +       muls_prev r8.___w, r8.w
/*  237   */          mad r12.xyz_, r1.zyxx, r8.zyxx, r12.xyzz
              +       retain_prev r8._
/*  238   */          mad r3.xyz_, r8.wwww, r8.zyxx, r3.xyzz
              +       retain_prev r8._
                label L37
/*   18.1 */       cjmp !b131, L45
/*   19.0 */       exec
/*  239   */          dp3 r8.x___, -c3.zxyy, -c3.zxyy
              +       retain_prev r8._
/*  240   */          max r8._, r8, r8
              +       rsq r8.x___, r_abs[8].x
/*  241   */          mul r14._yzw, r8.xxxx, -c3.zzyx
              +       retain_prev r8._
/*  242   */          add r8._y__, r3.wwww, r14.yyyy
              +       retain_prev r8._
/*  243   */          add r8.__zw, r10.yyyx, r14.wwwz
              +       retain_prev r8._
/*  244   */          dp3 r8.x___, r8.yzww, r8.yzww
              +       retain_prev r8._
/*   19.1 */       exec
/*  245   */          max r8._, r8, r8
              +       rsq r8.x___, r_abs[8].x
/*  246   */          mul r14.x___, r8.zzzz, r8.xxxx
              +       retain_prev r8._
/*  247   */          mul r8.x__w, r8.wyyy, r8.xxxx
              +       retain_prev r8._
/*  248   */          mul r1, r10.ywwz, r14.xxwz
              +       retain_prev r8._
/*  249   */          mad r8.xy__, r10.xzzz, r8.xxxx, r1.xyyy
              +       retain_prev r8._
/*  250   */          mad r4._y__, r11.wwww, r8.wwww, r8.yyyy
              +       retain_prev r8._
/*   20.0 */       exec
/*  251   */          tfetch2D r13.___x, r4.yz, tf15
/*  252   */          serialize
                      dp3 r8._y__, r14.ywzz, r7.zyww
              +       retain_prev r8._
/*  253   */          max r8._, r8, r8
              +       addsc_sat r8.__z_, c255.x, r8.y
/*  254   */          mul r8.__z_, r8.zzzz, c255.zzzz
              +       maxs r8._, c42.xx
/*  255   */          max r8.__z_, r8.zzzz, c251.zzzz
              +       muls_prev r2.___w, c255.x
/*  256   */          min r8.__z_, r8.zzzz, c254.yyyy
              +       maxs r8._, r11.ww
/*   20.1 */       exec
/*  257   */          add r8.__z_, r8.zzzz, -c254.yyyy
              +       muls_prev r8._y__, r14.y
/*  258   */          mad r2.x___, r8.zzzz, r0.zzzz, c254.yyyy
              +       retain_prev r8._
/*  259   */          mul r13.__z_, r5.wwww, r2.xxxx
              +       adds r8.__z_, r1.zw
/*  260   */          mad_sat r8.x___, r3.wwww, r8.wwww, r8.xxxx
              +       retain_prev r8._
/*  261   */          add r1.x___, r8.zzzz, r8.yyyy
              +       maxs r8._, r8.zz
/*  262   */          sgt r8.___w, r1.xxxx, c252.wwww
              +       adds_prev_sat r13._y__, r8.y
/*   21.0 */       exec
/*  263   */          add r8.x___, -r8.xxxx, c254.yyyy
              +       addsc r8._y__, c42.w, r1.x
/*  264   */          mul_sat r13.x___, r8.yyyy, r9.wwww
              +       muls r8.x___, r_abs[8].xx
/*  265   */          mul r1._yzw, r13.xxyz, r13.xxyw
              +       muls r8._y__, r8.xx
/*  266   */          mad r8.x_z_, -r13.xyyy, c252.xxxx, c251.xxxx
              +       retain_prev r8._
/*  267   */          mul r2._yz_, r1.yyzz, r8.xxzz
              +       mulsc r8.x___, c43.x, r8.y
/*  268   */          add r2._y__, r2.yyyy, -r2.zzzz
              +       maxs r8._, r8.xx
/*   21.1 */       exec
/*  269   */          mul r2.__z_, r2.yyyy, c255.xxxx
              +       muls_prev r13.___w, r0.w
/*  270   */          mul r8.xyz_, r8.wwww, c4.zyxx
              +       maxs r8._, r2.ww
/*  271   */          mul_sat r13._yz_, r2.zzzz, c42.zzyy
              +       muls_prev_sat r13.x___, r2.y
/*  272   */          add r13, r1.xxxw, r13.xzyw
              +       retain_prev r8._
/*  273   */          mul r2._yzw, r13.xxyz, c4.xxyz
              +       maxs r8._, r13.ww
/*  274   */          mul r2.xyz_, r2.yzww, r2.xxxx
              +       muls_prev r2.___w, r1.x
/*   22.0 */       exec
/*  275   */          mul r1, r2.zyxw, r8.wwww
              +       retain_prev r8._
/*  276   */          add r12.xyz_, r1.zyxx, r12.xyzz
              +       retain_prev r8._
/*  277   */          mad r3.xyz_, r1.wwww, r8.zyxx, r3.xyzz
              +       retain_prev r8._
                label L45
/*   22.1 */       cjmp !b128, L53
/*   23.0 */       exec
/*  278   */          add r1.xyz_, -r5.zyxx, c10.zyxx
              +       rcp r2._y__, c10.w
/*  279   */          dp3 r8.x___, r1.xzyy, r1.xzyy
              +       retain_prev r8._
/*  280   */          max r8._, r8, r8
              +       rsq r8._y__, r_abs[8].x
/*  281   */          mul r14._yzw, r1.xxyz, r8.yyyy
              +       retain_prev r8._
/*  282   */          add r1.x___, r3.wwww, r14.yyyy
              +       retain_prev r8._
/*  283   */          add r1._yz_, r10.xxyy, r14.zzww
              +       retain_prev r8._
/*   23.1 */       exec
/*  284   */          dp3 r8._y__, r1.xzyy, r1.xzyy
              +       retain_prev r8._
/*  285   */          max r8._, r8, r8
              +       rsq r8._y__, r_abs[8].y
/*  286   */          mul r14.x___, r1.zzzz, r8.yyyy
              +       retain_prev r8._
/*  287   */          mul r1.xy__, r1.xyyy, r8.yyyy
              +       retain_prev r8._
/*  288   */          mul r13, r10.ywzw, r14.xxzw
              +       retain_prev r8._
/*  289   */          mad r13.xy__, r10.zxxx, r1.yyyy, r13.yxxx
              +       retain_prev r8._
/*   24.0 */       exec
/*  290   */          mad r4._y__, r11.wwww, r1.xxxx, r13.xxxx
              +       retain_prev r8._
/*  291   */          tfetch2D r8.___x, r4.yz, tf15
/*  292   */          serialize
                      mul r8.__z_, c42.xxxx, c255.xxxx
              +       sqrt r2.x___, r_abs[8].x
/*  293   */          mul r1._y__, r11.wwww, r14.yyyy
              +       retain_prev r8._
/*  294   */          dp3 r8._y__, r14.ywzz, r7.zyww
              +       retain_prev r8._
/*  295   */          add r13.__z_, r13.wwww, r13.zzzz
              +       maxs r8._, r3.ww
/*   24.1 */       exec
/*  296   */          add r8.x___, r13.zzzz, r1.yyyy
              +       muls_prev r1.x___, r1.x
/*  297   */          add_sat r1.x_z_, r13.yzzz, r1.xyyy
              +       addsc r1._y__, c42.w, r8.x
/*  298   */          mul_sat r1._y__, r1.yyyy, r9.wwww
              +       subsc r1.___w, c254.y, r1.x
/*  299   */          mul r1.___w, r_abs[1].wwww, r_abs[1].wwww
              +       maxs r8._, r2.yy
/*  300   */          mad r2._yz_, -r1.yyzz, c252.xxxx, c251.xxxx
              +       retain_prev r8._
/*  301   */          mul r1.xyz_, r1.ywzz, r1.ywzz
              +       muls_prev_sat r2.x___, r2.x
/*   25.0 */       exec
/*  302   */          mul r2.__zw, r1.xxxz, r2.yyyz
              +       addsc_sat r2._y__, c255.x, r8.y
/*  303   */          add r2.__z_, r2.zzzz, -r2.wwww
              +       mulsc r8._y__, c43.x, r1.y
/*  304   */          mul r1.x_zw, r2.zxxy, c255.xyyz
              +       maxs r8._, r8.yy
/*  305   */          max r8._y__, r1.wwww, c251.zzzz
              +       muls_prev r4.___w, r0.w
/*  306   */          min r1._y__, r8.yyyy, c254.yyyy
              +       maxs r8._, r8.zz
/*  307   */          add r8._yz_, r1.zzyy, c254.wwzz
              +       muls_prev_sat r4.x___, r2.z
/*   25.1 */       exec
/*  308   */          mul r2._y__, r8.zzzz, r0.zzzz
              +       mulsc r2.x___, c255.w, r8.y
/*  309   */          add r2.xy__, r2.xyyy, c254.xyyy
              +       mulsc_sat r4._y__, c42.z, r1.x
/*  310   */          mul r8._y__, r5.wwww, r2.yyyy
              +       cos r2.x___, r2.x
/*  311   */          mul r8._y__, r8.yyyy, r8.wwww
              +       mulsc_sat r4.__z_, c42.y, r1.x
/*  312   */          add r1, r8.xxxy, r4.xzyw
              +       retain_prev r8._
/*  313   */          mul r8.__z_, r1.wwww, r8.xxxx
              +       sgts r8.___w, r8.x
/*   26.0 */       exec
/*  314   */          mul r1.xyz_, r1.xyzz, r2.yyyy
              +       muls r1.___w, r_abs[2].xx
/*  315   */          mul r1, r1.zyxw, r8.wwww
              +       maxs r8._, r8.zz
/*  316   */          mul r8.xyz_, r1.wwww, c12.zyxx
              +       muls_prev r8.___w, r8.w
/*  317   */          mad r12.xyz_, r1.zyxx, r8.zyxx, r12.xyzz
              +       retain_prev r8._
/*  318   */          mad r3.xyz_, r8.wwww, r8.zyxx, r3.xyzz
              +       retain_prev r8._
                label L53
/*   26.1 */       alloc colors
/*   27.0 */       exec
/*  319   */          min r2.___w, c26.xxxx, c251.zzzz
              +       maxs r8.__z_, r5.yy
/*  320   */          mul r4.___w, r10.zzzz, r10.xxxx
              +       maxs_sat r0.__z_, r2.ww
/*  321   */          mul r8.xy__, r0.xyyy, c255.xxxx
              +       retain_prev r8._
/*  322   */          tfetch2D r1, r8.xy, tf10
/*  323   */          tfetch3D r4.__x_, r0.xyz, tf8
/*  324   */          serialize
                      max oC0._, r8, r8
              +       maxs oC0.___w, c14.xx
/*   27.1 */       exec
/*  325   */          mad r4.xy__, r4.zzzz, c253.zwww, c253.yxxx
              +       retain_prev r8._
/*  326   */          max r8.x___, r5.zzzz, r5.zzzz
              +       maxs r8._y__, r5.xx
/*  327   */          add r0, -c25, c254.yyyy
              +       subsc r5.x___, -c0.x, -r8.y
/*  328   */          add r2.xyz_, r12.xyzz, r9.xyzz
              +       subsc r5._y__, -c0.y, -r8.z
/*  329   */          mul r9, r11.wxyz, r3.wxyz
              +       subsc r5.__z_, -c0.z, -r8.x
/*  330   */          mad r2.xyz_, r2.xyzz, r6.xyzz, r9.yzww
              +       retain_prev r8._
/*   28.0 */       exec
/*  331   */          dp3 r8.x___, r5.zxyy, r5.zxyy
              +       retain_prev r8._
/*  332   */          mul r8.__z_, r1.wwww, c36.xxxx
              +       sqrt r8._y__, r_abs[8].x
/*  333   */          add r8.___w, -c36.zzzz, c254.yyyy
              +       subsc r8.x___, -c251.x, -r8.y
/*  334   */          max r8._y__, r2.wwww, c252.wwww
              +       mulsc_sat r8.x___, c251.w, r8.x
/*  335   */          add r3.xyz_, -r4.xyzz, c254.yyyy
              +       muls r2.___w, r8.xx
/*  336   */          mad r8.x___, -r8.xxxx, c252.xxxx, c251.xxxx
              +       retain_prev r8._
/*   28.1 */       exec
/*  337   */          mul r8.x___, r2.wwww, r8.xxxx
              +       retain_prev r8._
/*  338   */          mul r5.xyz_, r8.xxxx, r3.xyzz
              +       maxs r8._, r10.ww
/*  339   */          add r3.xy__, r4.xyyy, r5.xyyy
              +       muls_prev r5.___w, r10.y
/*  340   */          add r3.__zw, r5.zzzw, r4.zzzw
              +       retain_prev r8._
/*  341   */          add r2.___w, r3.wwww, r9.xxxx
              +       rcp r9.___w, c36.y
/*  342   */          cndeq r9.xyz_, r8.yyyy, c254.yyyy, r3.xyzz
              +       retain_prev r8._
/*   29.0 */       exec
/*  343   */          mul r2, r2, r9
              +       retain_prev r8._
/*  344   */          add_sat r8.x___, r_abs[2].wwww, -c36.zzzz
              +       maxs r9.x___, r7.xx
/*  345   */          add r8.x___, r8.wwww, -r8.xxxx
              +       maxs r9._y__, c38.xx
/*  346   */          mul r8.x___, r8.zzzz, r_abs[8].xxxx
              +       rcp r8._y__, r0.x
/*  347   */          mul r8.x___, r8.xxxx, c35.wwww
              +       rcp r8.__z_, r0.y
/*  348   */          mul r1.xyz_, r1.xyzz, c35.xyzz
              +       subsc r9.__z_, c254.y, r8.x
/*   29.1 */       exece
/*  349   */          mul r1.xyz_, r1.xyzz, r8.xxxx
              +       rcp r8.___w, r0.z
/*  350   */          mad r1.xyz_, r2.xyzz, r9.zzzz, r1.xyzz
              +       retain_prev r8._
/*  351   */          mul_sat r8._yzw, r1.xxyz, r8.yyzw
              +       maxs r8.x___, r9.xy
/*  352   */          mad r8._yzw, r8.yyzw, r0.wwww, -c37.xxyz
              +       retain_prev r8._
/*  353   */          mad oC0.xyz_, r8.yzww, r8.xxxx, c37.xyzz
