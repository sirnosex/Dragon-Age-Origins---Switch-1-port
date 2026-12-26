/*    0.0 */       exec
/*   18   */          tfetch2D r6.xyz_, r0.xy, tf3
/*   19   */          tfetch2D r10.xy__, r0.xy, tf2, FetchValidOnly=false
/*   20   */          serialize
                      sgt r7._yzw, -r_abs[10].xxxx, c250.xxxx
              +       retain_prev r10._
/*   21   */          mad r10._y_w, r10.yyxx, c246.xxxx, c249.xxxx
              +       retain_prev r10._
/*   22   */          dp2add r10.x___, r10.wyyy, r10.wyyy, c250.xxxx
              +       retain_prev r10._
/*   23   */          add r10.x___, -r10.xxxx, c250.yyyy
              +       sgts r8.__z_, -r_abs[10].x
/*    0.1 */       exec
/*   24   */          dp3 r1.___w, r4.zxyy, r4.zxyy
              +       sqrt r10.x___, r_abs[10].x
/*   25   */          mul r1.xyz_, r10.xxxx, r1.xyzz
              +       sgts r8._y__, -r_abs[10].x
/*   26   */          mad r10.xyz_, r10.yyyy, r2.xzyy, r1.xzyy
              +       retain_prev r10._
/*   27   */          mad r10._yzw, r10.wwww, r3.xxzy, r10.xxyz
              +       retain_prev r10._
/*   28   */          dp3 r10.x___, r10.zyww, r10.zyww
              +       rsq r1.x___, r_abs[1].w
/*   29   */          mul r2.xyz_, r1.xxxx, r4.xyzz
              +       rsq r10.x___, r_abs[10].x
/*    1.0 */       exec
/*   30   */          mul r3.xyz_, r10.ywzz, r10.xxxx
              +       sgts r8.x___, -r_abs[10].x
/*    1.1 */       cjmp !b128, L7
/*    2.0 */       exec
/*   31   */          add r1.xyz_, -r5.xyzz, c9.xyzz
              +       retain_prev r10._
/*   32   */          dp3 r10.x___, r1.zxyy, r1.zxyy
              +       retain_prev r10._
/*   33   */          max r10._, r10, r10
              +       sqrt r10.x___, r_abs[10].x
/*   34   */          max r10.x___, r10.xxxx, c251.wwww
              +       rcp r10._y__, c9.w
/*   35   */          mul_sat r10._y__, r10.xxxx, r10.yyyy
              +       rcp r10.x___, r10.x
/*   36   */          mad r10._y__, r10.yyyy, c246.yyyy, c248.zzzz
              +       retain_prev r10._
/*    2.1 */       exec
/*   37   */          mul r10.x_zw, r1.zyyx, r10.xxxx
              +       retain_prev r10._
/*   38   */          add r1.xyz_, r2.xyzz, r10.wzxx
              +       retain_prev r10._
/*   39   */          mad r1.___w, r10.yyyy, c246.wwww, c246.zzzz
              +       retain_prev r10._
/*   40   */          dp3 r10._y__, r1.zxyy, r1.zxyy
              +       cos r7._y__, r1.w
/*   41   */          mul r7.__z_, r7.yyyy, r7.yyyy
              +       rsq r10._y__, r_abs[10].y
/*   42   */          mul r8.xyz_, r1.xyzz, r10.yyyy
              +       retain_prev r10._
/*    3.0 */       exec
/*   43   */          mul r1.xyz_, r7.yzzz, c11.xzyy
              +       retain_prev r10._
/*   44   */          dp3_sat r10._y__, r3.zxyy, r8.zxyy
              +       retain_prev r10._
/*   45   */          mul r1.___w, r1.xxxx, r7.yyyy
              +       log r10._y__, r10.y
/*   46   */          dp3_sat r10.__z_, r3.zxyy, r10.xwzz
              +       mulsc r10.x___, c22.x, r10.y
/*   47   */          mul r8.xyz_, r1.wzyy, r10.zzzz
              +       exp r10.x___, r10.x
/*   48   */          mul r7._yzw, r1.wwzy, r10.xxxx
              +       retain_prev r10._
                label L7
/*    3.1 */       exec
/*   49   */          add r1.xyz_, -r5.zyxx, c0.zyxx
              +       retain_prev r10._
/*   50   */          dp3 r10.x___, r1.xzyy, r1.xzyy
              +       retain_prev r10._
/*   51   */          max r10._, r10, r10
              +       sqrt r10.x___, r_abs[10].x
/*   52   */          max r10.x___, r10.xxxx, c251.wwww
              +       rcp r10._y__, c0.w
/*   53   */          mul_sat r10._y__, r10.xxxx, r10.yyyy
              +       rcp r10.x___, r10.x
/*   54   */          mad r10._y__, r10.yyyy, c246.yyyy, c248.zzzz
              +       retain_prev r10._
/*    4.0 */       exec
/*   55   */          mul r10.x_zw, r1.xyyz, r10.xxxx
              +       retain_prev r10._
/*   56   */          add r1.xyz_, r2.zyxx, r10.xzww
              +       retain_prev r10._
/*   57   */          mad r1.___w, r10.yyyy, c246.wwww, c246.zzzz
              +       retain_prev r10._
/*   58   */          dp3 r10._y__, r1.xzyy, r1.xzyy
              +       cos r4.x___, r1.w
/*   59   */          mul r4._y__, r4.xxxx, r4.xxxx
              +       rsq r10._y__, r_abs[10].y
/*   60   */          mul r9.xyz_, r1.xyzz, r10.yyyy
              +       retain_prev r10._
/*    4.1 */       exec
/*   61   */          mul r1.xyz_, r4.xyyy, c1.xzyy
              +       retain_prev r10._
/*   62   */          dp3_sat r10._y__, r3.zxyy, r9.xzyy
              +       retain_prev r10._
/*   63   */          mul r1.___w, r1.xxxx, r4.xxxx
              +       log r10._y__, r10.y
/*   64   */          dp3_sat r10.__z_, r3.zxyy, r10.xwzz
              +       mulsc r10.x___, c22.x, r10.y
/*   65   */          mul r4.xyz_, r1.wzyy, r10.zzzz
              +       exp r10.x___, r10.x
/*   66   */          mul r1.xyz_, r1.wzyy, r10.xxxx
              +       retain_prev r10._
/*    5.0 */       cjmp !b129, L15
/*    5.1 */       exec
/*   67   */          add r9.xyz_, -r5.xyzz, c5.xyzz
              +       retain_prev r10._
/*   68   */          dp3 r10.x___, r9.zxyy, r9.zxyy
              +       retain_prev r10._
/*   69   */          max r10._, r10, r10
              +       sqrt r10.x___, r_abs[10].x
/*   70   */          max r10.x___, r10.xxxx, c251.wwww
              +       rcp r10._y__, c5.w
/*   71   */          mul_sat r10._y__, r10.xxxx, r10.yyyy
              +       rcp r10.x___, r10.x
/*   72   */          mad r10._y__, r10.yyyy, c246.yyyy, c248.zzzz
              +       retain_prev r10._
/*    6.0 */       exec
/*   73   */          mul r10.x_zw, r9.zyyx, r10.xxxx
              +       retain_prev r10._
/*   74   */          add r9.xyz_, r2.xyzz, r10.wzxx
              +       retain_prev r10._
/*   75   */          mad r1.___w, r10.yyyy, c246.wwww, c246.zzzz
              +       retain_prev r10._
/*   76   */          dp3 r10._y__, r9.zxyy, r9.zxyy
              +       cos r12.x___, r1.w
/*   77   */          mul r12._y__, r12.xxxx, r12.xxxx
              +       rsq r10._y__, r_abs[10].y
/*   78   */          mul r13.xyz_, r9.xyzz, r10.yyyy
              +       retain_prev r10._
/*    6.1 */       exec
/*   79   */          mul r9.xy_w, r12.yyxx, c6.zyxx
              +       retain_prev r10._
/*   80   */          dp3_sat r10._y__, r3.zxyy, r13.zxyy
              +       retain_prev r10._
/*   81   */          mul r9.__z_, r9.wwww, r12.xxxx
              +       log r10._y__, r10.y
/*   82   */          dp3_sat r10.__z_, r3.zxyy, r10.xwzz
              +       mulsc r10.x___, c22.x, r10.y
/*   83   */          mad r4.xyz_, r9.zyxx, r10.zzzz, r4.xyzz
              +       retain_prev r10._
/*   84   */          max r10._, r10, r10
              +       exp r10.x___, r10.x
/*    7.0 */       exec
/*   85   */          mad r1.xyz_, r9.zyxx, r10.xxxx, r1.xyzz
              +       retain_prev r10._
                label L15
/*    7.1 */       cjmp !b130, L20
/*    8.0 */       exec
/*   86   */          add r9.xyz_, -r5.xyzz, c7.xyzz
              +       retain_prev r10._
/*   87   */          dp3 r10.x___, r9.zxyy, r9.zxyy
              +       retain_prev r10._
/*   88   */          max r10._, r10, r10
              +       sqrt r10.x___, r_abs[10].x
/*   89   */          max r10.x___, r10.xxxx, c251.wwww
              +       rcp r10._y__, c7.w
/*   90   */          mul_sat r10._y__, r10.xxxx, r10.yyyy
              +       rcp r10.x___, r10.x
/*   91   */          mad r10._y__, r10.yyyy, c246.yyyy, c248.zzzz
              +       retain_prev r10._
/*    8.1 */       exec
/*   92   */          mul r10.x_zw, r9.zyyx, r10.xxxx
              +       retain_prev r10._
/*   93   */          add r9.xyz_, r2.xyzz, r10.wzxx
              +       retain_prev r10._
/*   94   */          mad r1.___w, r10.yyyy, c246.wwww, c246.zzzz
              +       retain_prev r10._
/*   95   */          dp3 r10._y__, r9.zxyy, r9.zxyy
              +       cos r12.x___, r1.w
/*   96   */          mul r12._y__, r12.xxxx, r12.xxxx
              +       rsq r10._y__, r_abs[10].y
/*   97   */          mul r13.xyz_, r9.xyzz, r10.yyyy
              +       retain_prev r10._
/*    9.0 */       exec
/*   98   */          mul r9.xy_w, r12.yyxx, c8.zyxx
              +       retain_prev r10._
/*   99   */          dp3_sat r10._y__, r3.zxyy, r13.zxyy
              +       retain_prev r10._
/*  100   */          mul r9.__z_, r9.wwww, r12.xxxx
              +       log r10._y__, r10.y
/*  101   */          dp3_sat r10.__z_, r3.zxyy, r10.xwzz
              +       mulsc r10.x___, c22.x, r10.y
/*  102   */          mad r4.xyz_, r9.zyxx, r10.zzzz, r4.xyzz
              +       retain_prev r10._
/*  103   */          max r10._, r10, r10
              +       exp r10.x___, r10.x
/*    9.1 */       exec
/*  104   */          mad r1.xyz_, r9.zyxx, r10.xxxx, r1.xyzz
              +       retain_prev r10._
                label L20
/*   10.0 */       cjmp !b131, L23
/*   10.1 */       exec
/*  105   */          add r10._yzw, r2.xxyz, -c2.xxyz
              +       retain_prev r10._
/*  106   */          dp3_sat r10.x___, r3.zxyy, -c2.zxyy
              +       retain_prev r10._
/*  107   */          mad r4.xyz_, r10.xxxx, c3.xyzz, r4.xyzz
              +       retain_prev r10._
/*  108   */          dp3 r10.x___, r10.wyzz, r10.wyzz
              +       retain_prev r10._
/*  109   */          max r10._, r10, r10
              +       rsq r10.x___, r_abs[10].x
/*  110   */          mul r10.xyz_, r10.yzww, r10.xxxx
              +       retain_prev r10._
/*   11.0 */       exec
/*  111   */          dp3_sat r10.x___, r3.zxyy, r10.zxyy
              +       retain_prev r10._
/*  112   */          max r10._, r10, r10
              +       log r10._y__, r10.x
/*  113   */          max r10._, r10, r10
              +       mulsc r10.x___, c22.x, r10.y
/*  114   */          max r10._, r10, r10
              +       exp r10.x___, r10.x
/*  115   */          mad r1.xyz_, r10.xxxx, c3.xyzz, r1.xyzz
              +       retain_prev r10._
                label L23
/*   11.1 */       alloc colors
/*   12.0 */       exec
/*  116   */          dp3 r0.___w, r3.zxyy, -c2.zxyy
              +       retain_prev r10._
/*  117   */          cndeq r12, c250.xxxy, r5.zxyy, c250.yyyy
              +       retain_prev r10._
/*  118   */          dp3 r10.x___, r5.zxyy, c19.zxyy
              +       retain_prev r10._
/*  119   */          dp4 r1.___w, c15.zxyw, r12
              +       retain_prev r10._
/*  120   */          dp4 r9.x___, c14.zxyw, r12
              +       retain_prev r10._
/*  121   */          dp4 r9._y__, c13.zxyw, r12
              +       retain_prev r10._
/*   12.1 */       exec
/*  122   */          dp4 r9.__z_, c12.zxyw, r12
              +       retain_prev r10._
/*  123   */          dp4 r5.x___, c18.zxyw, r12
              +       retain_prev r10._
/*  124   */          dp4 r5._y__, c17.zxyw, r12
              +       maxs r10._, c19.ww
/*  125   */          dp4 r0.__z_, c20.zxyw, r12
              +       muls_prev r10._y__, c246.y
/*  126   */          mul_sat r10.__zw, r0.wwwz, c250.wwwz
              +       addsc r10.x___, c250.y, r10.x
/*  127   */          dp4 r5.__z_, c16.zxyw, r12
              +       seqs r11.___w, r10.w
/*   13.0 */       exec
/*  128   */          cndge r5.xyz_, -r_abs[11].wwww, r9.xzyy, r5.xzyy
              +       retain_prev r10._
/*  129   */          cndge r10.x___, -r_abs[11].wwww, r1.wwww, r10.xxxx
              +       retain_prev r10._
/*  130   */          add r5.___w, -r0.zzzz, c19.wwww
              +       rcp r0.___w, r10.x
/*  131   */          mul r13.x_zw, r5.yxxz, r0.wwww
              +       rcp r0.__z_, r10.y
/*  132   */          cndgt r10.x___, -r13.wwww, c247.zzzz, c247.xxxx
              +       retain_prev r10._
/*  133   */          mul_sat r0.__zw, r5.wwwz, r0.zzzw
              +       retain_prev r10._
/*   13.1 */       exec
/*  134   */          cndge r10._y__, -r_abs[11].wwww, c249.zzzz, r10.xxxx
              +       retain_prev r10._
/*  135   */          mul r10.x___, c22.xxxx, c247.wwww
              +       mulsc r1.___w, c248.z, r0.w
/*  136   */          add r13._y__, r1.wwww, r10.yyyy
              +       retain_prev r10._
/*  137   */          add r5.x_zw, r13.xxxy, c251.xyyz
              +       retain_prev r10._
/*  138   */          add r14, r13.xyxy, c254
              +       addsc r10._y__, c255.x, r10.y
/*  139   */          add r15, r13.xyxy, c252
              +       maxs r10._, r10.yy
/*   14.0 */       exec
/*  140   */          add r9, r13.xyxy, c253.zwxy
              +       adds_prev r5._y__, r1.w
/*  141   */          tfetch2D r12.x___, r9.xy, tf7, FetchValidOnly=false
/*  142   */          tfetch2D r12._x__, r15.zw, tf7, FetchValidOnly=false
/*  143   */          tfetch2D r12.__x_, r15.xy, tf7, FetchValidOnly=false
/*  144   */          tfetch2D r12.___x, r5.xy, tf7, FetchValidOnly=false
/*  145   */          tfetch2D r9.x___, r14.xy, tf7, FetchValidOnly=false
/*   14.1 */       exec
/*  146   */          tfetch2D r9._x__, r14.zw, tf7, FetchValidOnly=false
/*  147   */          tfetch2D r9.__x_, r9.zw, tf7, FetchValidOnly=false
/*  148   */          tfetch2D r9.___x, r5.zw, tf7, FetchValidOnly=false
/*  149   */          serialize
                      dp3 r5.x___, -r2.zxyy, r3.zxyy
              +       retain_prev r10._
/*  150   */          cndge r10._y__, -r_abs[11].wwww, c249.wwww, c248.wwww
              +       retain_prev r10._
/*  151   */          add_sat r10._y__, r13.zzzz, r10.yyyy
              +       retain_prev r10._
/*   15.0 */       exec
/*  152   */          sge r9, r9, r10.yyyy
              +       retain_prev r10._
/*  153   */          sge r12, r12, r10.yyyy
              +       retain_prev r10._
/*  154   */          dp4 r5._y__, r12.xywz, c250.yyyy
              +       retain_prev r10._
/*  155   */          dp4 r5.__z_, r9, c250.yyyy
              +       subsc r13.x___, c250.y, r10.z
/*  156   */          add r13.__zw, r5.xxxy, r5.xxxz
              +       subsc r13._y__, c250.y, r10.x
/*  157   */          mad r10.xyz_, -r3.xyzz, r13.zzzz, -r2.xyzz
              +       retain_prev r10._
/*   15.1 */       exec
/*  158   */          mul r2.x__w, r13.wyyy, c248.yxxx
              +       retain_prev r10._
/*  159   */          cube r10, r10.zzxy, r10.yxzz
              +       retain_prev r10._
/*  160   */          max r14.__z_, r10.wwww, r10.wwww
              +       rcp r11.___w, r_abs[10].z
/*  161   */          mul r2._yz_, r10.yyxx, r11.wwww
              +       retain_prev r10._
/*  162   */          add r14.xy_w, r2.yzxx, c249.yyxx
              +       retain_prev r10._
/*  163   */          setTexLOD r2.w
/*   16.0 */       exec
/*  164   */          tfetch2D r12.xyz_, r0.xy, tf0
/*  165   */          tfetch2D r9.xyz_, r0.xy, tf4
/*  166   */          tfetchCube r2.xyz_, r14.xyz, tf10, UseComputedLOD=false, UseRegisterLOD=true
/*  167   */          serialize
                      add r10, -c24.xwyz, c250.yyyy
              +       maxs r0.x___, r7.xx
/*  168   */          max oC0._, r10, r10
              +       maxs oC0.___w, c21.xx
/*  169   */          mul r5.xyz_, r2.xyzz, c23.xxxx
              +       maxs r0._y__, c26.xx
/*   16.1 */       exec
/*  170   */          mul r3.xyz_, r6.xyzz, r4.wwww
              +       rcp r2.x___, r10.x
/*  171   */          add r11.xyz_, r8.xyzz, r11.xyzz
              +       rcp r2._y__, r10.z
/*  172   */          mad r11.___w, r0.zzzz, r14.wwww, c250.yyyy
              +       retain_prev r10._
/*  173   */          max r11.___w, r11.wwww, r13.xxxx
              +       rcp r2.__z_, r10.w
/*  174   */          mad r1.xyz_, r11.wwww, r1.xyzz, r7.yzww
              +       retain_prev r10._
/*  175   */          mad r11.xyz_, r11.wwww, r4.xyzz, r11.xyzz
              +       retain_prev r10._
/*   17.0 */       exece
/*  176   */          mad r11.xyz_, r11.xyzz, r12.xyzz, r9.xyzz
              +       retain_prev r10._
/*  177   */          mad r1.xyz_, r1.xyzz, c247.yyyy, r5.xyzz
              +       retain_prev r10._
/*  178   */          mad r11.xyz_, r3.xyzz, r1.xyzz, r11.xyzz
              +       retain_prev r10._
/*  179   */          mul_sat r11.xyz_, r11.xyzz, r2.xyzz
              +       maxs r10.x___, r0.xy
/*  180   */          mad r10._yzw, r11.xxyz, r10.yyyy, -c25.xxyz
              +       retain_prev r10._
/*  181   */          mad oC0.xyz_, r10.yzww, r10.xxxx, c25.xyzz
/*   17.1 */       cnop
