/*    0.0 */       exec
/*   18   */          tfetch2D r6.xyz_, r0.xy, tf3
/*   19   */          tfetch2D r10.xy__, r0.xy, tf2, FetchValidOnly=false
/*   20   */          serialize
                      sgt r8.xyz_, -r_abs[10].xxxx, c250.xxxx
              +       maxs_sat r11.___w, c0.ww
/*   21   */          mad r10._y_w, r10.yyxx, c245.xxxx, c250.zzzz
              +       retain_prev r10._
/*   22   */          dp2add r10.x___, r10.wyyy, r10.wyyy, c250.xxxx
              +       retain_prev r10._
/*   23   */          add r10.x___, -r10.xxxx, c250.yyyy
              +       sgts r7.___w, -r_abs[10].x
/*    0.1 */       exec
/*   24   */          dp3 r1.___w, r4.zxyy, r4.zxyy
              +       sqrt r10.x___, r_abs[10].x
/*   25   */          mul r1.xyz_, r10.xxxx, r1.xyzz
              +       sgts r7.__z_, -r_abs[10].x
/*   26   */          mad r10.xyz_, r10.yyyy, r2.xzyy, r1.xzyy
              +       retain_prev r10._
/*   27   */          mad r10._yzw, r10.wwww, r3.xxzy, r10.xxyz
              +       retain_prev r10._
/*   28   */          dp3 r10.x___, r10.zyww, r10.zyww
              +       rsq r1.x___, r_abs[1].w
/*   29   */          mul r3.xyz_, r1.xxxx, r4.xyzz
              +       rsq r10.x___, r_abs[10].x
/*    1.0 */       exec
/*   30   */          mul r2.xyz_, r10.ywzz, r10.xxxx
              +       sgts r7._y__, -r_abs[10].x
/*    1.1 */       cjmp !b128, L7
/*    2.0 */       exec
/*   31   */          add r1.xyz_, -r5.xyzz, c10.xyzz
              +       retain_prev r10._
/*   32   */          dp3 r10.x___, r1.zxyy, r1.zxyy
              +       retain_prev r10._
/*   33   */          max r10._, r10, r10
              +       sqrt r10.x___, r_abs[10].x
/*   34   */          max r10.x___, r10.xxxx, c251.wwww
              +       rcp r10._y__, c10.w
/*   35   */          mul_sat r10._y__, r10.xxxx, r10.yyyy
              +       rcp r10.x___, r10.x
/*   36   */          mad r10._y__, r10.yyyy, c245.yyyy, c247.yyyy
              +       retain_prev r10._
/*    2.1 */       exec
/*   37   */          mul r10.x_zw, r1.zyyx, r10.xxxx
              +       retain_prev r10._
/*   38   */          add r1.xyz_, r3.xyzz, r10.wzxx
              +       retain_prev r10._
/*   39   */          mad r1.___w, r10.yyyy, c252.xxxx, c245.wwww
              +       retain_prev r10._
/*   40   */          dp3 r10._y__, r1.zxyy, r1.zxyy
              +       cos r7._y__, r1.w
/*   41   */          mul r7.__z_, r7.yyyy, r7.yyyy
              +       rsq r10._y__, r_abs[10].y
/*   42   */          mul r8.xyz_, r1.xyzz, r10.yyyy
              +       retain_prev r10._
/*    3.0 */       exec
/*   43   */          mul r1.xyz_, r7.yzzz, c12.xzyy
              +       retain_prev r10._
/*   44   */          dp3_sat r10._y__, r2.zxyy, r8.zxyy
              +       retain_prev r10._
/*   45   */          mul r1.___w, r1.xxxx, r7.yyyy
              +       log r10._y__, r10.y
/*   46   */          dp3_sat r10.__z_, r2.zxyy, r10.xwzz
              +       mulsc r10.x___, c23.x, r10.y
/*   47   */          mul r7._yzw, r1.wwzy, r10.zzzz
              +       exp r10.x___, r10.x
/*   48   */          mul r8.xyz_, r1.wzyy, r10.xxxx
              +       retain_prev r10._
                label L7
/*    3.1 */       exec
/*   49   */          add r1.xyz_, -r5.zyxx, c1.zyxx
              +       retain_prev r10._
/*   50   */          dp3 r10.x___, r1.xzyy, r1.xzyy
              +       retain_prev r10._
/*   51   */          max r10._, r10, r10
              +       sqrt r10.x___, r_abs[10].x
/*   52   */          max r10.x___, r10.xxxx, c251.wwww
              +       rcp r10._y__, c1.w
/*   53   */          mul_sat r10._y__, r10.xxxx, r10.yyyy
              +       rcp r10.x___, r10.x
/*   54   */          mad r10._y__, r10.yyyy, c245.yyyy, c247.yyyy
              +       retain_prev r10._
/*    4.0 */       exec
/*   55   */          mul r10.x_zw, r1.xyyz, r10.xxxx
              +       retain_prev r10._
/*   56   */          add r1.xyz_, r3.zyxx, r10.xzww
              +       retain_prev r10._
/*   57   */          mad r1.___w, r10.yyyy, c252.xxxx, c245.wwww
              +       retain_prev r10._
/*   58   */          dp3 r10._y__, r1.xzyy, r1.xzyy
              +       cos r4.x___, r1.w
/*   59   */          mul r4._y__, r4.xxxx, r4.xxxx
              +       rsq r10._y__, r_abs[10].y
/*   60   */          mul r9.xyz_, r1.xyzz, r10.yyyy
              +       retain_prev r10._
/*    4.1 */       exec
/*   61   */          mul r1.xyz_, r4.xyyy, c2.xzyy
              +       retain_prev r10._
/*   62   */          dp3_sat r10._y__, r2.zxyy, r9.xzyy
              +       retain_prev r10._
/*   63   */          mul r1.___w, r1.xxxx, r4.xxxx
              +       log r10._y__, r10.y
/*   64   */          dp3_sat r10.__z_, r2.zxyy, r10.xwzz
              +       mulsc r10.x___, c23.x, r10.y
/*   65   */          mul r9.xyz_, r1.wzyy, r10.zzzz
              +       exp r10.x___, r10.x
/*   66   */          mul r4.xyz_, r1.wzyy, r10.xxxx
              +       retain_prev r10._
/*    5.0 */       cjmp !b129, L15
/*    5.1 */       exec
/*   67   */          add r1.xyz_, -r5.xyzz, c6.xyzz
              +       retain_prev r10._
/*   68   */          dp3 r10.x___, r1.zxyy, r1.zxyy
              +       retain_prev r10._
/*   69   */          max r10._, r10, r10
              +       sqrt r10.x___, r_abs[10].x
/*   70   */          max r10.x___, r10.xxxx, c251.wwww
              +       rcp r10._y__, c6.w
/*   71   */          mul_sat r10._y__, r10.xxxx, r10.yyyy
              +       rcp r10.x___, r10.x
/*   72   */          mad r10._y__, r10.yyyy, c245.yyyy, c247.yyyy
              +       retain_prev r10._
/*    6.0 */       exec
/*   73   */          mul r10.x_zw, r1.zyyx, r10.xxxx
              +       retain_prev r10._
/*   74   */          add r1.xyz_, r3.xyzz, r10.wzxx
              +       retain_prev r10._
/*   75   */          mad r1.___w, r10.yyyy, c252.xxxx, c245.wwww
              +       retain_prev r10._
/*   76   */          dp3 r10._y__, r1.zxyy, r1.zxyy
              +       cos r12.x___, r1.w
/*   77   */          mul r12._y__, r12.xxxx, r12.xxxx
              +       rsq r10._y__, r_abs[10].y
/*   78   */          mul r13.xyz_, r1.xyzz, r10.yyyy
              +       retain_prev r10._
/*    6.1 */       exec
/*   79   */          mul r1.xy_w, r12.yyxx, c7.zyxx
              +       retain_prev r10._
/*   80   */          dp3_sat r10._y__, r2.zxyy, r13.zxyy
              +       retain_prev r10._
/*   81   */          mul r1.__z_, r1.wwww, r12.xxxx
              +       log r10._y__, r10.y
/*   82   */          dp3_sat r10.__z_, r2.zxyy, r10.xwzz
              +       mulsc r10.x___, c23.x, r10.y
/*   83   */          mad r9.xyz_, r1.zyxx, r10.zzzz, r9.xyzz
              +       retain_prev r10._
/*   84   */          max r10._, r10, r10
              +       exp r10.x___, r10.x
/*    7.0 */       exec
/*   85   */          mad r4.xyz_, r1.zyxx, r10.xxxx, r4.xyzz
              +       retain_prev r10._
                label L15
/*    7.1 */       cjmp !b130, L20
/*    8.0 */       exec
/*   86   */          add r1.xyz_, -r5.xyzz, c8.xyzz
              +       retain_prev r10._
/*   87   */          dp3 r10.x___, r1.zxyy, r1.zxyy
              +       retain_prev r10._
/*   88   */          max r10._, r10, r10
              +       sqrt r10.x___, r_abs[10].x
/*   89   */          max r10.x___, r10.xxxx, c251.wwww
              +       rcp r10._y__, c8.w
/*   90   */          mul_sat r10._y__, r10.xxxx, r10.yyyy
              +       rcp r10.x___, r10.x
/*   91   */          mad r10._y__, r10.yyyy, c245.yyyy, c247.yyyy
              +       retain_prev r10._
/*    8.1 */       exec
/*   92   */          mul r10.x_zw, r1.zyyx, r10.xxxx
              +       retain_prev r10._
/*   93   */          add r1.xyz_, r3.xyzz, r10.wzxx
              +       retain_prev r10._
/*   94   */          mad r1.___w, r10.yyyy, c252.xxxx, c245.wwww
              +       retain_prev r10._
/*   95   */          dp3 r10._y__, r1.zxyy, r1.zxyy
              +       cos r12.x___, r1.w
/*   96   */          mul r12._y__, r12.xxxx, r12.xxxx
              +       rsq r10._y__, r_abs[10].y
/*   97   */          mul r13.xyz_, r1.xyzz, r10.yyyy
              +       retain_prev r10._
/*    9.0 */       exec
/*   98   */          mul r1.xy_w, r12.yyxx, c9.zyxx
              +       retain_prev r10._
/*   99   */          dp3_sat r10._y__, r2.zxyy, r13.zxyy
              +       retain_prev r10._
/*  100   */          mul r1.__z_, r1.wwww, r12.xxxx
              +       log r10._y__, r10.y
/*  101   */          dp3_sat r10.__z_, r2.zxyy, r10.xwzz
              +       mulsc r10.x___, c23.x, r10.y
/*  102   */          mad r9.xyz_, r1.zyxx, r10.zzzz, r9.xyzz
              +       retain_prev r10._
/*  103   */          max r10._, r10, r10
              +       exp r10.x___, r10.x
/*    9.1 */       exec
/*  104   */          mad r4.xyz_, r1.zyxx, r10.xxxx, r4.xyzz
              +       retain_prev r10._
                label L20
/*   10.0 */       cjmp !b131, L23
/*   10.1 */       exec
/*  105   */          add r10._yzw, r3.xxyz, -c3.xxyz
              +       retain_prev r10._
/*  106   */          dp3_sat r10.x___, r2.zxyy, -c3.zxyy
              +       retain_prev r10._
/*  107   */          mad r9.xyz_, r10.xxxx, c4.xyzz, r9.xyzz
              +       retain_prev r10._
/*  108   */          dp3 r10.x___, r10.wyzz, r10.wyzz
              +       retain_prev r10._
/*  109   */          max r10._, r10, r10
              +       rsq r10.x___, r_abs[10].x
/*  110   */          mul r10.xyz_, r10.yzww, r10.xxxx
              +       retain_prev r10._
/*   11.0 */       exec
/*  111   */          dp3_sat r10.x___, r2.zxyy, r10.zxyy
              +       retain_prev r10._
/*  112   */          max r10._, r10, r10
              +       log r10._y__, r10.x
/*  113   */          max r10._, r10, r10
              +       mulsc r10.x___, c23.x, r10.y
/*  114   */          max r10._, r10, r10
              +       exp r10.x___, r10.x
/*  115   */          mad r4.xyz_, r10.xxxx, c4.xyzz, r4.xyzz
              +       retain_prev r10._
                label L23
/*   11.1 */       alloc colors
/*   12.0 */       exec
/*  116   */          dp3 r1._y__, r2.zxyy, -c3.zxyy
              +       retain_prev r10._
/*  117   */          cndeq r13, c250.xxxy, r5.zxyy, c250.yyyy
              +       retain_prev r10._
/*  118   */          dp3 r10.x___, r5.zxyy, c20.zxyy
              +       retain_prev r10._
/*  119   */          dp4 r1.__z_, c16.zxyw, r13
              +       retain_prev r10._
/*  120   */          dp4 r12.x___, c15.zxyw, r13
              +       retain_prev r10._
/*  121   */          dp4 r12._y__, c14.zxyw, r13
              +       retain_prev r10._
/*   12.1 */       exec
/*  122   */          dp4 r12.__z_, c13.zxyw, r13
              +       retain_prev r10._
/*  123   */          dp4 r5.x___, c19.zxyw, r13
              +       retain_prev r10._
/*  124   */          dp4 r5._y__, c18.zxyw, r13
              +       maxs r10._, c20.ww
/*  125   */          dp4 r1.x___, c21.zxyw, r13
              +       muls_prev r10.__z_, c245.y
/*  126   */          mul_sat r10._y_w, r1.xxyy, c248.xxyy
              +       addsc r10.x___, c250.y, r10.x
/*  127   */          dp4 r5.__z_, c17.zxyw, r13
              +       seqs r2.___w, r10.y
/*   13.0 */       exec
/*  128   */          cndge r5.xyz_, -r_abs[2].wwww, r12.xzyy, r5.xzyy
              +       retain_prev r10._
/*  129   */          cndge r10.x___, -r_abs[2].wwww, r1.zzzz, r10.xxxx
              +       retain_prev r10._
/*  130   */          add r5.___w, -r1.xxxx, c20.wwww
              +       rcp r1._y__, r10.x
/*  131   */          mul r14.x_zw, r5.yxxz, r1.yyyy
              +       rcp r1.x___, r10.z
/*  132   */          cndgt r10.x___, -r14.wwww, c246.yyyy, c247.xxxx
              +       retain_prev r10._
/*  133   */          mul_sat r1.xy__, r5.zwww, r1.yxxx
              +       retain_prev r10._
/*   13.1 */       exec
/*  134   */          cndge r10.x___, -r_abs[2].wwww, c248.zzzz, r10.xxxx
              +       retain_prev r10._
/*  135   */          mul r10.__z_, c23.xxxx, c246.zzzz
              +       mulsc r1.__z_, c247.y, r1.x
/*  136   */          add r14._y__, r1.zzzz, r10.xxxx
              +       retain_prev r10._
/*  137   */          add r5.x_zw, r14.xxxy, c251.xyyz
              +       retain_prev r10._
/*  138   */          add r15, r14.xyxy, c255
              +       addsc r10.x___, c247.w, r10.x
/*  139   */          add r16, r14.xyxy, c253
              +       maxs r10._, r10.xx
/*   14.0 */       exec
/*  140   */          add r12, r14.xyxy, c254.zwxy
              +       adds_prev r5._y__, r1.z
/*  141   */          tfetch2D r13.x___, r12.xy, tf7, FetchValidOnly=false
/*  142   */          tfetch2D r13._x__, r16.zw, tf7, FetchValidOnly=false
/*  143   */          tfetch2D r13.__x_, r16.xy, tf7, FetchValidOnly=false
/*  144   */          tfetch2D r13.___x, r5.xy, tf7, FetchValidOnly=false
/*  145   */          tfetch2D r12.x___, r15.xy, tf7, FetchValidOnly=false
/*   14.1 */       exec
/*  146   */          tfetch2D r12._x__, r15.zw, tf7, FetchValidOnly=false
/*  147   */          tfetch2D r12.__x_, r12.zw, tf7, FetchValidOnly=false
/*  148   */          tfetch2D r12.___x, r5.zw, tf7, FetchValidOnly=false
/*  149   */          serialize
                      mad r1.__zw, r0.zzzw, c26.zzzw, c26.xxxy
              +       retain_prev r10._
/*  150   */          dp3 r5.x___, -r3.zxyy, r2.zxyy
              +       retain_prev r10._
/*  151   */          cndge r10.x___, -r_abs[2].wwww, c248.wwww, c247.zzzz
              +       retain_prev r10._
/*   15.0 */       exec
/*  152   */          add_sat r10.x___, r14.zzzz, r10.xxxx
              +       retain_prev r10._
/*  153   */          sge r12, r12, r10.xxxx
              +       retain_prev r10._
/*  154   */          sge r13, r13, r10.xxxx
              +       retain_prev r10._
/*  155   */          dp4 r5._y__, r13.xywz, c250.yyyy
              +       retain_prev r10._
/*  156   */          dp4 r5.__z_, r12, c250.yyyy
              +       subsc r12.x___, c250.y, r10.z
/*  157   */          add r12.__zw, r5.xxxy, r5.xxxz
              +       subsc r12._y__, c250.y, r10.w
/*   15.1 */       exec
/*  158   */          mad r10.xyz_, -r2.xyzz, r12.zzzz, -r3.xyzz
              +       retain_prev r10._
/*  159   */          mul r0.__zw, r12.xxxw, c249.xxxy
              +       retain_prev r10._
/*  160   */          cube r10, r10.zzxy, r10.yxzz
              +       subsc r2.x___, -c250.y, -r0.w
/*  161   */          mul r2.x___, r1.yyyy, r2.xxxx
              +       rcp r1.x___, r_abs[10].z
/*  162   */          mul r2._yz_, r10.yyxx, r1.xxxx
              +       retain_prev r10._
/*  163   */          add r13.xy_w, r2.yzxx, c249.wwzz
              +       maxs r13.__z_, r10.ww
/*   16.0 */       exec
/*  164   */          setTexLOD r0.z
/*  165   */          tfetch2D r5, r1.zw, tf1
/*  166   */          tfetchCube r1.xyz_, r13.xyz, tf10, UseComputedLOD=false, UseRegisterLOD=true
/*  167   */          tfetch2D r2, r0.xy, tf0
/*  168   */          serialize
                      add r10, -c25.xwyz, c250.yyyy
              +       mulsc r0.___w, c245.z, r11.w
/*  169   */          mul oC0.___w, r2.wwww, c22.xxxx
/*   16.1 */       exec
/*  170   */          mul r1.xyz_, r1.xyzz, c24.xxxx
              +       maxs r0.x___, r7.xx
/*  171   */          mul r6.xyz_, r6.xyzz, r4.wwww
              +       maxs r0._y__, c28.xx
/*  172   */          add r3.xyz_, r7.yzww, r11.xyzz
              +       maxs r11.x___, r5.ww
/*  173   */          max r0.__z_, r13.wwww, r12.yyyy
              +       maxs r11._y__, c246.ww
/*  174   */          mul r4.xyz_, r0.zzzz, r4.xyzz
              +       maxs r11._y__, r11.xy
/*  175   */          mul r7.xyz_, r0.zzzz, r9.xyzz
              +       rcp r11.x___, r10.x
/*   17.0 */       exec
/*  176   */          mad r3.xyz_, r7.xyzz, r5.wwww, r3.xyzz
              +       retain_prev r10._
/*  177   */          mad r4.xyz_, r4.xyzz, r11.yyyy, r8.xyzz
              +       retain_prev r10._
/*  178   */          add r11.__zw, r0.zzzw, c250.zzzw
              +       rcp r11._y__, r10.z
/*  179   */          mad r11.___w, r11.zzzz, r11.wwww, c250.yyyy
              +       retain_prev r10._
/*  180   */          mad r1.xyz_, r4.xyzz, c246.xxxx, r1.xyzz
              +       retain_prev r10._
/*  181   */          mul r1.xyz_, r6.xyzz, r1.xyzz
              +       rcp r11.__z_, r10.w
/*   17.1 */       exece
/*  182   */          mad r3.xyz_, r11.wwww, r5.xyzz, r3.xyzz
              +       retain_prev r10._
/*  183   */          mad r1.xyz_, r3.xyzz, r2.xyzz, r1.xyzz
              +       retain_prev r10._
/*  184   */          mul_sat r11.xyz_, r1.xyzz, r11.xyzz
              +       maxs r10.x___, r0.xy
/*  185   */          mad r10._yzw, r11.xxyz, r10.yyyy, -c27.xxyz
              +       retain_prev r10._
/*  186   */          mad oC0.xyz_, r10.yzww, r10.xxxx, c27.xyzz
