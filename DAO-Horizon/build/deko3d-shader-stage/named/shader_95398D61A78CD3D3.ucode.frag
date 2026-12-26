/*    0.0 */       exec
/*   24   */          tfetch2D r11, r0.xy, tf1, FetchValidOnly=false
/*   25   */          tfetch2D r7, r0.xy, tf14, FetchValidOnly=false
/*   26   */          tfetch2D r10, r0.xy, tf11, FetchValidOnly=false
/*   27   */          serialize
                      dp3 r6.___w, r2.zxyy, r2.zxyy
              +       retain_prev r5._
/*   28   */          dp4 r8.x___, r10.wzxy, c44.wzxy
              +       maxs r5._, -r3.xx
/*   29   */          dp4 r8._y__, r10.wzxy, c26.wzxy
              +       adds_prev r9.x___, c1.x
/*    0.1 */       exec
/*   30   */          dp4 r8.__z_, r7.wzxy, c253.xxxx
              +       maxs r5._, -r3.yy
/*   31   */          dp4 r5.x___, r7.wzxy, c45.wzxy
              +       adds_prev r9._y__, c1.y
/*   32   */          dp4 r5._y__, r7.wzxy, c27.wzxy
              +       maxs r5._, -r3.zz
/*   33   */          dp4 r5.___w, r10.wzxy, c253.xxxx
              +       adds_prev r9.__z_, c1.z
/*   34   */          dp3 r5.__z_, r9.zxyy, r9.zxyy
              +       rsq r6.___w, r_abs[6].w
/*   35   */          mul r4._yzw, r6.wwww, r2.zzyx
              +       rsq r6.___w, r_abs[5].z
/*    1.0 */       exec
/*   36   */          mul r16.xyz_, r9.zyxx, r6.wwww
              +       retain_prev r5._
/*   37   */          add r2.xyz_, r8.yxzz, r5.yxww
              +       retain_prev r5._
/*   38   */          mad r5._y__, r11.xxxx, c46.xxxx, r2.yyyy
              +       retain_prev r5._
/*   39   */          add r8.xyz_, r4.yzww, r16.xyzz
              +       retain_prev r5._
/*   40   */          dp3 r5.x___, r8.xzyy, r8.xzyy
              +       retain_prev r5._
/*   41   */          add_sat r5.___w, r2.zzzz, r11.xxxx
              +       rsq r5.x___, r_abs[5].x
/*    1.1 */       exec
/*   42   */          mul r8.xyz_, r8.xyzz, r5.xxxx
              +       retain_prev r5._
/*   43   */          dp3 r9.x___, r8.xzyy, r1.zxyy
              +       retain_prev r5._
/*   44   */          dp3_sat r5.x___, r4.ywzz, r8.xzyy
              +       retain_prev r5._
/*   45   */          add r5.x__w, -r5.wxxx, c253.xxxx
              +       retain_prev r5._
/*   46   */          mad_sat r9._y__, r5.xxxx, c46.yyyy, r5.yyyy
              +       retain_prev r5._
/*   47   */          tfetch2D r15, r0.xy, tf13
/*    2.0 */       exec
/*   48   */          tfetch2D r8, r0.xy, tf0
/*   49   */          tfetch2D r18, r0.xy, tf3
/*   50   */          tfetch2D r19, r0.xy, tf5
/*   51   */          tfetch2D r5._x__, r9.xy, tf15
/*   52   */          serialize
                      max r6.___w, r0.wwww, c253.zzzz
              +       retain_prev r5._
/*   53   */          add r9.x_zw, c23.zyyx, c251.zzzz
              +       retain_prev r5._
/*    2.1 */       exec
/*   54   */          mad r10.xyz_, r9.wzxx, r11.wwww, c253.xxxx
              +       retain_prev r5._
/*   55   */          add r9.x_zw, -r3.zyyx, c0.zyyx
              +       maxs r2._y__, r6.ww
/*   56   */          mul r13, r19.xwyz, c39.xwyz
              +       maxs r2.___w, c253.xx
/*   57   */          dp3 r6.___w, r9.xwzz, r9.xwzz
              +       mins r7.___w, r2.yw
/*   58   */          dp3_sat r2._y__, r7.zxyy, c253.xxxx
              +       rcp r2.___w, c1.w
/*   59   */          mul r7.xyz_, r13.yyyy, c43.xyzz
              +       sqrt r6.___w, r_abs[6].w
/*    3.0 */       exec
/*   60   */          mad r14.xyz_, r13.wwww, c42.zxyy, r7.zxyy
              +       retain_prev r5._
/*   61   */          add_sat r13.___w, -r6.wwww, c253.wwww
              +       sqrt r5.__z_, r_abs[5].z
/*   62   */          mul r0.__z_, r13.wwww, r7.wwww
              +       retain_prev r5._
/*   63   */          add r17.xyz_, c22.zyxx, c251.zzzz
              +       retain_prev r5._
/*   64   */          dp3_sat r9.x___, r11.zxyy, c14.zxyy
              +       maxs r5._, c36.yy
/*   65   */          mul r12.xyz_, r11.xyzz, c14.xyzz
              +       muls_prev r9.___w, c253.y
/*    3.1 */       exec
/*   66   */          dp4 r7.x___, r18.wzxy, c34.wzxy
              +       maxs r5._, c36.ww
/*   67   */          dp4_sat r7._y__, r19.wzxy, c39.wzxy
              +       adds_prev r6.___w, c253.x
/*   68   */          dp4 r14.___w, r18.wzxy, c33.wzxy
              +       subsc r7.__z_, c253.x, r2.y
/*   69   */          mul r11.xyz_, r17.xyzz, r11.wwww
              +       maxs r5._, r2.ww
/*   70   */          add r15, r15, -r8
              +       muls_prev_sat r5.x___, r5.z
/*   71   */          dp3_sat r13._y__, r16.xzyy, r1.zxyy
              +       mulsc r11.___w, c251.y, r5.x
/*    4.0 */       exec
/*   72   */          mad r14.xyz_, r13.zzzz, c41.zyxx, r14.xzyy
              +       retain_prev r5._
/*   73   */          dp3 r5.__z_, r16.xzyy, r1.zxyy
              +       addsc r9.__z_, c28.w, r2.x
/*   74   */          mad r2.x_zw, r13.xxxx, c40.zxxy, r14.xzzy
              +       retain_prev r5._
/*   75   */          min r9.__z_, r9.zzzz, c253.xxxx
              +       rcp r6.___w, r6.w
/*   76   */          mad r8, r15, r9.zzzz, r8
              +       retain_prev r5._
/*   77   */          add r11, r11.xzyw, c253.xxxy
              +       addsc r5.x___, c36.w, r5.z
/*    4.1 */       exec
/*   78   */          mad r9.__z_, r11.wwww, c251.wwww, c251.xxxx
              +       retain_prev r5._
/*   79   */          mul r14.xyz_, r8.zyxx, r11.xzyy
              +       cos r9.__z_, r9.z
/*   80   */          mad r11.xyz_, r14.zxyy, r2.zxww, -r14.zxyy
              +       retain_prev r5._
/*   81   */          mad r11.xyz_, r11.xyzz, r7.yyyy, r14.zxyy
              +       retain_prev r5._
/*   82   */          mul r7._y__, r_abs[5].wwww, r_abs[5].wwww
              +       maxs r5._, r5.xx
/*   83   */          mul r5.x__w, r7.xyyy, r7.zyyy
              +       muls_prev_sat r13.x___, r6.w
/*    5.0 */       exec
/*   84   */          add r8.xyz_, -r11.yzxx, c35.zyxx
              +       mulsc r13.__z_, c37.x, r5.w
/*   85   */          mad_sat r5.___w, r14.wwww, r2.yyyy, r5.xxxx
              +       retain_prev r5._
/*   86   */          mad r7._y__, -r8.wwww, r5.wwww, r8.wwww
              +       retain_prev r5._
/*   87   */          mul r2._yzw, r13.xxyz, r13.xxyw
              +       mulsc r2.x___, c38.x, r5.y
/*   88   */          mad r7.x_z_, -r13.xyyy, c255.xxxx, c252.zzzz
              +       retain_prev r5._
/*   89   */          mul r13, r2, r7.yxzw
              +       sgts r2.x___, r5.z
/*    5.1 */       exec
/*   90   */          add r5.x___, r13.yyyy, -r13.zzzz
              +       adds r8.___w, r13.xw
/*   91   */          mul_sat r7.___w, r9.wwww, r5.xxxx
              +       mulsc r5._y__, c253.y, r5.x
/*   92   */          mul r8, r8.xzyw, r5.wwwz
              +       mulsc_sat r7.x___, c36.z, r5.y
/*   93   */          add r2._yzw, r11.yyzx, r8.xxzy
              +       mulsc_sat r7.__z_, c36.x, r5.y
/*   94   */          add r11.xyz_, r5.zzzz, r7.zxww
              +       muls r11.___w, r_abs[9].zz
/*   95   */          mad r5.xyz_, r12.zzzz, c20.xzyy, -r2.wyzz
              +       retain_prev r5._
/*    6.0 */       exec
/*   96   */          mad r5.xyz_, r12.yyyy, c18.zyxx, r5.yzxx
              +       retain_prev r5._
/*   97   */          mul r11, r11, r2.xxxx
              +       retain_prev r5._
/*   98   */          mad r5.xyz_, r12.xxxx, c16.zxyy, r5.xzyy
              +       retain_prev r5._
/*   99   */          mad r8.xyz_, r5.yzxx, r9.xxxx, r2.wzyy
              +       retain_prev r5._
/*  100   */          mul r5.xyz_, r11.wwww, c2.zyxx
              +       maxs r5._, r8.ww
/*  101   */          mul r11.xyz_, r11.xzyy, r5.zyxx
              +       muls_prev r5.___w, r2.x
/*    6.1 */       exec
/*  102   */          mul r7.x_zw, r5.wwww, r5.zyyx
              +       mulsc r5.__z_, c38.x, r7.y
/*    7.0 */       cjmp !b129, L21
/*    7.1 */       exec
/*  103   */          add r2.xyz_, -r3.zyxx, c6.zyxx
              +       retain_prev r5._
/*  104   */          dp3 r5.___w, r2.xzyy, r2.xzyy
              +       retain_prev r5._
/*  105   */          max r5._, r5, r5
              +       rsq r5.x___, r_abs[5].w
/*  106   */          mul r12.xy_w, r2.xyzz, r5.xxxx
              +       retain_prev r5._
/*  107   */          add r2.xyz_, r4.yzww, r12.xyww
              +       retain_prev r5._
/*  108   */          dp3 r5.x___, r2.xzyy, r2.xzyy
              +       retain_prev r5._
/*    8.0 */       exec
/*  109   */          max r5._, r5, r5
              +       rsq r5.x___, r_abs[5].x
/*  110   */          mul r2._yzw, r2.xxyz, r5.xxxx
              +       retain_prev r5._
/*  111   */          dp3 r9.x___, r2.ywzz, r1.zxyy
              +       retain_prev r5._
/*  112   */          tfetch2D r5.x___, r9.xy, tf15
/*  113   */          serialize
                      mul r7._y__, c36.xxxx, c253.yyyy
              +       rcp r5._y__, c6.w
/*  114   */          mul r5.x___, r5.zzzz, r5.xxxx
              +       sqrt r5.___w, r_abs[5].w
/*    8.1 */       exec
/*  115   */          mul_sat r5._y__, r5.yyyy, r5.wwww
              +       retain_prev r5._
/*  116   */          mad r5._y__, r5.yyyy, c251.yyyy, c253.yyyy
              +       retain_prev r5._
/*  117   */          dp3 r2.x___, r12.xwyy, r1.zxyy
              +       retain_prev r5._
/*  118   */          mad r5._y__, r5.yyyy, c251.wwww, c251.xxxx
              +       retain_prev r5._
/*  119   */          dp3_sat r5.___w, r4.ywzz, r2.ywzz
              +       addsc r2._y__, c36.w, r2.x
/*  120   */          add r5.___w, -r5.wwww, c253.xxxx
              +       cos r5._y__, r5.y
/*    9.0 */       exec
/*  121   */          mul r5._y_w, r_abs[5].wwyy, r_abs[5].wwyy
              +       sgts r12.__z_, r2.x
/*  122   */          mul r5.___w, r5.wwww, r12.zzzz
              +       muls r5._y__, r5.yy
/*  123   */          dp3_sat r2.__z_, r12.xwyy, r1.zxyy
              +       mulsc r9.x___, c7.z, r5.w
/*  124   */          mul_sat r2._y__, r2.yyyy, r6.wwww
              +       mulsc r5._y__, c37.x, r5.y
/*  125   */          mad r2.___w, r5.yyyy, r0.zzzz, r5.xxxx
              +       retain_prev r5._
/*  126   */          mul r13.xyz_, r2.yzww, r2.yzxx
              +       mulsc r9.__z_, c7.y, r5.w
/*    9.1 */       exec
/*  127   */          mad r12.xy__, -r2.yzzz, c255.xxxx, c252.zzzz
              +       retain_prev r5._
/*  128   */          mul r13.xyz_, r13.xyzz, r12.xyzz
              +       mulsc r9.___w, c7.x, r5.w
/*  129   */          mad r7.x_zw, r13.zzzz, r9.wzzx, r7.xzzw
              +       retain_prev r5._
/*  130   */          max r5._, r5, r5
              +       subs r5.x___, r13.xy
/*  131   */          mul_sat r13.__z_, r7.yyyy, r5.xxxx
              +       mulsc r5.x___, c253.y, r5.x
/*  132   */          mul_sat r13.xy__, r5.xxxx, c36.zyyy
              +       retain_prev r5._
/*   10.0 */       exec
/*  133   */          add r5.xy_w, r2.xxxx, r13.xyzz
              +       retain_prev r5._
/*  134   */          mul r5.xy_w, r5.xyww, r12.zzzz
              +       retain_prev r5._
/*  135   */          mad r11.xyz_, r5.wyxx, r9.wzxx, r11.xyzz
              +       retain_prev r5._
                label L21
/*   10.1 */       cjmp !b130, L28
/*   11.0 */       exec
/*  136   */          add r2.xyz_, -r3.zyxx, c8.zyxx
              +       retain_prev r5._
/*  137   */          dp3 r5.___w, r2.xzyy, r2.xzyy
              +       retain_prev r5._
/*  138   */          max r5._, r5, r5
              +       rsq r5.x___, r_abs[5].w
/*  139   */          mul r12.xy_w, r2.xyzz, r5.xxxx
              +       retain_prev r5._
/*  140   */          add r2.xyz_, r4.yzww, r12.xyww
              +       retain_prev r5._
/*  141   */          dp3 r5.x___, r2.xzyy, r2.xzyy
              +       retain_prev r5._
/*   11.1 */       exec
/*  142   */          max r5._, r5, r5
              +       rsq r5.x___, r_abs[5].x
/*  143   */          mul r2._yzw, r2.xxyz, r5.xxxx
              +       retain_prev r5._
/*  144   */          dp3 r9.x___, r2.ywzz, r1.zxyy
              +       retain_prev r5._
/*  145   */          tfetch2D r5.x___, r9.xy, tf15
/*  146   */          serialize
                      mul r7._y__, c36.xxxx, c253.yyyy
              +       rcp r5._y__, c8.w
/*  147   */          mul r5.x___, r5.zzzz, r5.xxxx
              +       sqrt r5.___w, r_abs[5].w
/*   12.0 */       exec
/*  148   */          mul_sat r5._y__, r5.yyyy, r5.wwww
              +       retain_prev r5._
/*  149   */          mad r5._y__, r5.yyyy, c251.yyyy, c253.yyyy
              +       retain_prev r5._
/*  150   */          dp3 r2.x___, r12.xwyy, r1.zxyy
              +       retain_prev r5._
/*  151   */          mad r5._y__, r5.yyyy, c251.wwww, c251.xxxx
              +       retain_prev r5._
/*  152   */          dp3_sat r5.___w, r4.ywzz, r2.ywzz
              +       addsc r2._y__, c36.w, r2.x
/*  153   */          add r5.___w, -r5.wwww, c253.xxxx
              +       cos r5._y__, r5.y
/*   12.1 */       exec
/*  154   */          mul r5._y_w, r_abs[5].wwyy, r_abs[5].wwyy
              +       sgts r12.__z_, r2.x
/*  155   */          mul r5.___w, r5.wwww, r12.zzzz
              +       muls r5._y__, r5.yy
/*  156   */          dp3_sat r2.__z_, r12.xwyy, r1.zxyy
              +       mulsc r9.x___, c9.z, r5.w
/*  157   */          mul_sat r2._y__, r2.yyyy, r6.wwww
              +       mulsc r5._y__, c37.x, r5.y
/*  158   */          mad r2.___w, r5.yyyy, r0.zzzz, r5.xxxx
              +       retain_prev r5._
/*  159   */          mul r13.xyz_, r2.yzww, r2.yzxx
              +       mulsc r9.__z_, c9.y, r5.w
/*   13.0 */       exec
/*  160   */          mad r12.xy__, -r2.yzzz, c255.xxxx, c252.zzzz
              +       retain_prev r5._
/*  161   */          mul r13.xyz_, r13.xyzz, r12.xyzz
              +       mulsc r9.___w, c9.x, r5.w
/*  162   */          mad r7.x_zw, r13.zzzz, r9.wzzx, r7.xzzw
              +       retain_prev r5._
/*  163   */          max r5._, r5, r5
              +       subs r5.x___, r13.xy
/*  164   */          mul_sat r13.__z_, r7.yyyy, r5.xxxx
              +       mulsc r5.x___, c253.y, r5.x
/*  165   */          mul_sat r13.xy__, r5.xxxx, c36.zyyy
              +       retain_prev r5._
/*   13.1 */       exec
/*  166   */          add r5.xy_w, r2.xxxx, r13.xyzz
              +       retain_prev r5._
/*  167   */          mul r5.xy_w, r5.xyww, r12.zzzz
              +       retain_prev r5._
/*  168   */          mad r11.xyz_, r5.wyxx, r9.wzxx, r11.xyzz
              +       retain_prev r5._
                label L28
/*   14.0 */       cjmp !b131, L34
/*   14.1 */       exec
/*  169   */          dp3 r5.x___, -c3.zxyy, -c3.zxyy
              +       retain_prev r5._
/*  170   */          mul r7._y__, c36.xxxx, c253.yyyy
              +       rsq r5.x___, r_abs[5].x
/*  171   */          mul r2.xy_w, r5.xxxx, -c3.zyxx
              +       retain_prev r5._
/*  172   */          add r9.x_zw, r4.yzzw, r2.xyyw
              +       retain_prev r5._
/*  173   */          dp3 r5.x___, r9.xwzz, r9.xwzz
              +       retain_prev r5._
/*  174   */          max r5._, r5, r5
              +       rsq r5.x___, r_abs[5].x
/*   15.0 */       exec
/*  175   */          mul r12.xyz_, r9.xzww, r5.xxxx
              +       retain_prev r5._
/*  176   */          dp3 r9.x___, r12.xzyy, r1.zxyy
              +       retain_prev r5._
/*  177   */          tfetch2D r5._x__, r9.xy, tf15
/*  178   */          serialize
                      dp3_sat r2.__z_, r2.xwyy, r1.zxyy
              +       retain_prev r5._
/*  179   */          dp3 r2.x___, r2.xwyy, r1.zxyy
              +       retain_prev r5._
/*  180   */          dp3_sat r5.x___, r4.ywzz, r12.xzyy
              +       retain_prev r5._
/*   15.1 */       exec
/*  181   */          add r5.x___, -r5.xxxx, c253.xxxx
              +       sgts r5.___w, r2.x
/*  182   */          mul r5.x___, r_abs[5].xxxx, r_abs[5].xxxx
              +       addsc r2._y__, c36.w, r2.x
/*  183   */          mul r5.x___, r5.xxxx, r5.xxxx
              +       maxs r5._, r2.yy
/*  184   */          mul r5.x___, r5.xxxx, c37.xxxx
              +       muls_prev_sat r2._y__, r6.w
/*  185   */          mul r5.x___, r5.xxxx, r0.zzzz
              +       mulsc r12.x___, c4.z, r5.w
/*  186   */          mad r2.___w, r5.zzzz, r5.yyyy, r5.xxxx
              +       retain_prev r5._
/*   16.0 */       exec
/*  187   */          mul r9.x_zw, r2.yzzw, r2.yzzx
              +       mulsc r12._y__, c4.y, r5.w
/*  188   */          mad r5.xy__, -r2.yzzz, c255.xxxx, c252.zzzz
              +       retain_prev r5._
/*  189   */          mul r9.x_zw, r9.xzzw, r5.xyyw
              +       mulsc r12.__z_, c4.x, r5.w
/*  190   */          mad r7.x_zw, r9.wwww, r12.zyyx, r7.xzzw
              +       retain_prev r5._
/*  191   */          max r5._, r5, r5
              +       subs r5.x___, r9.xz
/*  192   */          mul_sat r9.x___, r7.yyyy, r5.xxxx
              +       mulsc r7._y__, c253.y, r5.x
/*   16.1 */       exec
/*  193   */          mul_sat r9.__zw, r7.yyyy, c36.zzzy
              +       retain_prev r5._
/*  194   */          add r2.xyz_, r2.xxxx, r9.xwzz
              +       retain_prev r5._
/*  195   */          mul r2.xyz_, r2.xyzz, c4.xyzz
              +       retain_prev r5._
/*  196   */          mad r11.xyz_, r2.xyzz, r5.wwww, r11.xyzz
              +       retain_prev r5._
                label L34
/*   17.0 */       cjmp !b128, L41
/*   17.1 */       exec
/*  197   */          add r2.xyz_, -r3.zyxx, c10.zyxx
              +       retain_prev r5._
/*  198   */          dp3 r5.___w, r2.xzyy, r2.xzyy
              +       retain_prev r5._
/*  199   */          max r5._, r5, r5
              +       rsq r5.x___, r_abs[5].w
/*  200   */          mul r2._yzw, r2.xxyz, r5.xxxx
              +       retain_prev r5._
/*  201   */          add r9.x_zw, r4.yzzw, r2.yzzw
              +       retain_prev r5._
/*  202   */          dp3 r5.x___, r9.xwzz, r9.xwzz
              +       retain_prev r5._
/*   18.0 */       exec
/*  203   */          max r5._, r5, r5
              +       rsq r5.x___, r_abs[5].x
/*  204   */          mul r12.xyz_, r9.xzww, r5.xxxx
              +       retain_prev r5._
/*  205   */          dp3 r9.x___, r12.xzyy, r1.zxyy
              +       retain_prev r5._
/*  206   */          tfetch2D r5.x___, r9.xy, tf15
/*  207   */          serialize
                      mul r7._y__, c36.xxxx, c253.yyyy
              +       rcp r5._y__, c10.w
/*  208   */          mul r5.x___, r5.zzzz, r5.xxxx
              +       sqrt r5.__z_, r_abs[5].w
/*   18.1 */       exec
/*  209   */          mul_sat r5._y__, r5.yyyy, r5.zzzz
              +       retain_prev r5._
/*  210   */          mad r5._y__, r5.yyyy, c251.yyyy, c253.yyyy
              +       retain_prev r5._
/*  211   */          dp3 r2.x___, r2.ywzz, r1.zxyy
              +       retain_prev r5._
/*  212   */          mad r5._y__, r5.yyyy, c251.wwww, c251.xxxx
              +       retain_prev r5._
/*  213   */          dp3_sat r5.___w, r4.ywzz, r12.xzyy
              +       addsc r5.__z_, c36.w, r2.x
/*  214   */          add r5.___w, -r5.wwww, c253.xxxx
              +       cos r5._y__, r5.y
/*   19.0 */       exec
/*  215   */          mul r5._y_w, r_abs[5].wwyy, r_abs[5].wwyy
              +       sgts r12.__z_, r2.x
/*  216   */          mul r5.___w, r5.wwww, r12.zzzz
              +       muls r5._y__, r5.yy
/*  217   */          dp3_sat r2.__z_, r2.ywzz, r1.zxyy
              +       mulsc r9.x___, c12.z, r5.w
/*  218   */          mul_sat r2._y__, r5.zzzz, r6.wwww
              +       mulsc r5._y__, c37.x, r5.y
/*  219   */          mad r2.___w, r5.yyyy, r0.zzzz, r5.xxxx
              +       retain_prev r5._
/*  220   */          mul r5.xyz_, r2.yzww, r2.yzxx
              +       mulsc r9._y__, c12.y, r5.w
/*   19.1 */       exec
/*  221   */          mad r12.xy__, -r2.yzzz, c255.xxxx, c252.zzzz
              +       retain_prev r5._
/*  222   */          mul r5.xyz_, r5.xyzz, r12.xyzz
              +       mulsc r9.__z_, c12.x, r5.w
/*  223   */          mad r7.x_zw, r5.zzzz, r9.zyyx, r7.xzzw
              +       retain_prev r5._
/*  224   */          max r5._, r5, r5
              +       subs r5.x___, r5.xy
/*  225   */          mul_sat r5.___w, r7.yyyy, r5.xxxx
              +       mulsc r5.x___, c253.y, r5.x
/*  226   */          mul_sat r5._yz_, r5.xxxx, c36.zzyy
              +       retain_prev r5._
/*   20.0 */       exec
/*  227   */          add r5.xyz_, r2.xxxx, r5.yzww
              +       retain_prev r5._
/*  228   */          mul r5.xyz_, r5.xyzz, r12.zzzz
              +       retain_prev r5._
/*  229   */          mad r11.xyz_, r5.zyxx, r9.zyxx, r11.xyzz
              +       retain_prev r5._
                label L41
/*   20.1 */       alloc colors
/*   21.0 */       exec
/*  230   */          min r5.___w, c25.xxxx, c252.yyyy
              +       maxs r5.__z_, r3.yy
/*  231   */          mul r12.___w, r4.zzzz, r1.yyyy
              +       maxs_sat r0.__z_, r5.ww
/*  232   */          mul r5.xy__, r0.xyyy, c253.yyyy
              +       retain_prev r5._
/*  233   */          tfetch2D r9, r5.xy, tf10
/*  234   */          tfetch3D r12.__x_, r0.xyz, tf8
/*  235   */          serialize
                      max oC0._, r5, r5
              +       maxs oC0.___w, c13.xx
/*   21.1 */       exec
/*  236   */          mad r12.xy__, r12.zzzz, c254.zwww, c254.yxxx
              +       retain_prev r5._
/*  237   */          max r5.x___, r3.zzzz, r3.zzzz
              +       maxs r5._y__, r3.xx
/*  238   */          add r0, -c24, c253.xxxx
              +       subsc r3.x___, -c0.x, -r5.y
/*  239   */          add r2.xyz_, r11.xyzz, r6.xyzz
              +       subsc r3._y__, -c0.y, -r5.z
/*  240   */          mul r6.xyz_, r10.xyzz, r7.xzww
              +       subsc r3.__z_, -c0.z, -r5.x
/*  241   */          mad r2.xyz_, r2.xyzz, r8.xyzz, r6.xyzz
              +       retain_prev r5._
/*   22.0 */       exec
/*  242   */          dp3 r5.x___, r3.zxyy, r3.zxyy
              +       retain_prev r5._
/*  243   */          mul r5._y__, r9.wwww, c30.xxxx
              +       sqrt r5.x___, r_abs[5].x
/*  244   */          add r5.__z_, -c30.zzzz, c253.xxxx
              +       subsc r5.x___, -c252.z, -r5.x
/*  245   */          max r5.___w, r5.wwww, c252.xxxx
              +       mulsc_sat r5.x___, c252.w, r5.x
/*  246   */          add r6.xyz_, -r12.xyzz, c253.xxxx
              +       muls r6.___w, r5.xx
/*  247   */          mad r5.x___, -r5.xxxx, c255.xxxx, c252.zzzz
              +       retain_prev r5._
/*   22.1 */       exec
/*  248   */          mul r5.x___, r6.wwww, r5.xxxx
              +       retain_prev r5._
/*  249   */          mul r6.xyz_, r5.xxxx, r6.xyzz
              +       maxs r5._, r4.ww
/*  250   */          add r3.xy__, r12.xyyy, r6.xyyy
              +       muls_prev r6.___w, r1.x
/*  251   */          add r3.__zw, r6.zzzw, r12.zzzw
              +       rcp r6.___w, c30.y
/*  252   */          mad r2.___w, r4.yyyy, r1.zzzz, r3.wwww
              +       retain_prev r5._
/*  253   */          cndeq r6.xyz_, r5.wwww, c253.xxxx, r3.xyzz
              +       retain_prev r5._
/*   23.0 */       exec
/*  254   */          mul r2, r2, r6
              +       retain_prev r5._
/*  255   */          add_sat r5.x___, r_abs[2].wwww, -c30.zzzz
              +       maxs r6.x___, r4.xx
/*  256   */          add r5.x___, r5.zzzz, -r5.xxxx
              +       maxs r6._y__, c32.xx
/*  257   */          mul r5._y__, r5.yyyy, r_abs[5].xxxx
              +       rcp r5.x___, r0.x
/*  258   */          mul r5._y__, r5.yyyy, c29.wwww
              +       rcp r5.__z_, r0.y
/*  259   */          mul r1.xyz_, r9.xyzz, c29.xyzz
              +       subsc r6.__z_, c253.x, r5.y
/*   23.1 */       exece
/*  260   */          mul r1.xyz_, r1.xyzz, r5.yyyy
              +       rcp r5.___w, r0.z
/*  261   */          mad r1.xyz_, r2.xyzz, r6.zzzz, r1.xyzz
              +       retain_prev r5._
/*  262   */          mul_sat r5._yzw, r1.xxyz, r5.xxzw
              +       maxs r5.x___, r6.xy
/*  263   */          mad r5._yzw, r5.yyzw, r0.wwww, -c31.xxyz
              +       retain_prev r5._
/*  264   */          mad oC0.xyz_, r5.yzww, r5.xxxx, c31.xyzz
