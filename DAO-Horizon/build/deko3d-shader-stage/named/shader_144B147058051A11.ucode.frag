/*    0.0 */       alloc colors
/*    0.1 */       exec
/*    9   */          tfetch2D r10.xy__, r0.xy, tf2, FetchValidOnly=false
/*   10   */          serialize
                      dp3 r10.__z_, r5.zxyy, c10.zxyy
              +       retain_prev r10._
/*   11   */          cndeq r9, c248.xxxy, r5.zxyy, c248.yyyy
              +       retain_prev r10._
/*   12   */          dp4 r1.___w, c6.zxyw, r9
              +       retain_prev r10._
/*   13   */          dp4 r8.x___, c5.zxyw, r9
              +       retain_prev r10._
/*   14   */          dp4 r8._y__, c4.zxyw, r9
              +       retain_prev r10._
/*    1.0 */       exec
/*   15   */          dp4 r8.__z_, c3.zxyw, r9
              +       maxs r10._, -r5.xx
/*   16   */          dp4 r6.x___, c9.zxyw, r9
              +       adds_prev r13.x___, c0.x
/*   17   */          dp4 r6._y__, c8.zxyw, r9
              +       maxs r10._, -r5.yy
/*   18   */          add r10.xy__, r10.xyyy, r10.xyyy
              +       adds_prev r13._y__, c0.y
/*   19   */          add r10.xyz_, r10.xyzz, c248.zzyy
              +       maxs r10._, -r5.zz
/*   20   */          dp2add r10.___w, r10.xyyy, r10.xyyy, c249.zzzz
              +       retain_prev r10._
/*    1.1 */       exec
/*   21   */          add r10.___w, -r10.wwww, c248.yyyy
              +       adds_prev r13.__z_, c0.z
/*   22   */          dp3 r0.__z_, r13.zxyy, r13.zxyy
              +       sqrt r10.___w, r_abs[10].w
/*   23   */          mul r1.xyz_, r10.wwww, r1.xyzz
              +       retain_prev r10._
/*   24   */          mad r1.xyz_, r10.yyyy, r2.xzyy, r1.xzyy
              +       retain_prev r10._
/*   25   */          mad r1.xyz_, r10.xxxx, r3.xzyy, r1.xyzz
              +       retain_prev r10._
/*   26   */          dp3 r10.___w, r1.yxzz, r1.yxzz
              +       retain_prev r10._
/*    2.0 */       exec
/*   27   */          dp4 r10._y__, c11.zxyw, r9
              +       rsq r10.___w, r_abs[10].w
/*   28   */          mul r2.xyz_, r1.xzyy, r10.wwww
              +       retain_prev r10._
/*   29   */          dp3 r10.x___, r2.zxyy, -c2.zxyy
              +       retain_prev r10._
/*   30   */          mul_sat r10.x__w, r10.xyyy, c249.yxxx
              +       sqrt r0.___w, r_abs[0].z
/*   31   */          dp4 r6.__z_, c7.zxyw, r9
              +       seqs r0.__z_, r10.w
/*   32   */          cndge r5.xyz_, -r_abs[0].zzzz, r8.xzyy, r6.xzyy
              +       retain_prev r10._
/*    2.1 */       exec
/*   33   */          cndge r10.__z_, -r_abs[0].zzzz, r1.wwww, r10.zzzz
              +       retain_prev r10._
/*   34   */          max r5.___w, r0.wwww, c252.wwww
              +       rcp r1._y__, r10.z
/*   35   */          mul r12.x_zw, r5.yxxz, r1.yyyy
              +       rcp r1.x___, c0.w
/*   36   */          cndgt r10.__z_, -r12.wwww, c246.yyyy, c247.wwww
              +       retain_prev r10._
/*   37   */          mul_sat r1._yz_, r5.wwzz, r1.xxyy
              +       retain_prev r10._
/*   38   */          cndge r3.x___, -r_abs[0].zzzz, c249.zzzz, r10.zzzz
              +       retain_prev r10._
/*    3.0 */       exec
/*   39   */          dp3 r0.___w, r4.zxyy, r4.zxyy
              +       mulsc r3.__z_, c247.x, r1.y
/*   40   */          add r1.x__w, r3.zxxx, c250.yxxx
              +       retain_prev r10._
/*   41   */          mul r3._y_w, r1.xxzz, c251.zzww
              +       retain_prev r10._
/*   42   */          add r12._y__, r3.wwww, r3.xxxx
              +       retain_prev r10._
/*   43   */          add r14.x_zw, r12.xxxy, c252.xyyz
              +       retain_prev r10._
/*   44   */          add r8, r12.xxyy, c255.xzwy
              +       retain_prev r10._
/*    3.1 */       exec
/*   45   */          add r6, r12.xyxy, c253
              +       maxs r10._, r1.ww
/*   46   */          add r1, r12.xyxy, c254
              +       adds_prev r14._y__, r3.w
/*   47   */          tfetch2D r9.x___, r1.zw, tf7, FetchValidOnly=false
/*   48   */          tfetch2D r9._x__, r6.xy, tf7, FetchValidOnly=false
/*   49   */          tfetch2D r9.__x_, r14.xy, tf7, FetchValidOnly=false
/*   50   */          tfetch2D r9.___x, r14.zw, tf7, FetchValidOnly=false
/*    4.0 */       exec
/*   51   */          tfetch2D r8.x___, r8.xw, tf7, FetchValidOnly=false
/*   52   */          tfetch2D r8._x__, r8.yz, tf7, FetchValidOnly=false
/*   53   */          tfetch2D r8.__x_, r1.xy, tf7, FetchValidOnly=false
/*   54   */          tfetch2D r8.___x, r6.zw, tf7, FetchValidOnly=false
/*   55   */          serialize
                      mul r10.__z_, c10.wwww, c247.xxxx
              +       rsq r0.___w, r_abs[0].w
/*   56   */          mul r6.xyz_, r0.wwww, r4.xyzz
              +       rcp r0.___w, r5.w
/*    4.1 */       exec
/*   57   */          mul r1.xyz_, r13.xyzz, r0.wwww
              +       retain_prev r10._
/*   58   */          add r5.xyz_, r6.xyzz, r1.xyzz
              +       subsc r0.___w, c10.w, r10.y
/*   59   */          dp3 r10._y__, r5.zxyy, r5.zxyy
              +       rcp r10.__z_, r10.z
/*   60   */          mul_sat r3.__z_, r0.wwww, r10.zzzz
              +       rsq r10._y__, r_abs[10].y
/*   61   */          mul r5.xyz_, r5.xyzz, r10.yyyy
              +       maxs r10._, c13.xx
/*   62   */          dp3_sat r10._y__, r2.zxyy, r5.zxyy
              +       muls_prev r10.__z_, c246.x
/*    5.0 */       exec
/*   63   */          dp3 r5.x___, -r6.zxyy, r2.zxyy
              +       log r10._y__, r10.y
/*   64   */          cndge r0.__z_, -r_abs[0].zzzz, c249.wwww, c247.zzzz
              +       retain_prev r10._
/*   65   */          add_sat r0.__z_, r12.zzzz, r0.zzzz
              +       retain_prev r10._
/*   66   */          sge r8, r8, r0.zzzz
              +       retain_prev r10._
/*   67   */          sge r9, r9, r0.zzzz
              +       retain_prev r10._
/*   68   */          dp4 r5._y__, r9.xywz, c248.yyyy
              +       mulsc r1.___w, c13.x, r10.y
/*    5.1 */       exec
/*   69   */          dp4 r5.__z_, r8, c248.yyyy
              +       subsc r5.___w, c248.y, r10.x
/*   70   */          add r0.__zw, r5.xxxy, r5.xxxz
              +       subsc r5.__z_, c248.y, r10.z
/*   71   */          mad r10.xyz_, -r2.xyzz, r0.zzzz, -r6.xyzz
              +       retain_prev r10._
/*   72   */          cube r10, r10.zzxy, r10.yxzz
              +       mulsc r3.x___, c247.y, r0.w
/*   73   */          add r3.xy__, r3.xyyy, c250.zwww
              +       rcp r2.___w, r_abs[10].z
/*   74   */          mul r3.x___, r3.zzzz, r3.xxxx
              +       cos r13.x___, r3.y
/*    6.0 */       exec
/*   75   */          mul r3._yz_, r10.yyxx, r2.wwww
              +       muls r13._y__, r13.xx
/*   76   */          add r3.xy_w, r3.yzxx, c248.wwyy
              +       exp r13.__z_, r1.w
/*   77   */          dp3_sat r13.___w, r2.zxyy, r1.zxyy
              +       maxs r2.x___, r3.ww
/*   78   */          mul r1.xyz_, r13.xyyy, c1.xzyy
              +       maxs r2._y__, r5.ww
/*   79   */          mul r12, r1.xzyz, r13.xzzw
              +       maxs r1.__z_, r2.xy
/*   80   */          mul r2._yz_, r12.xxxx, r13.wwzz
              +       maxs r10._, r12.zz
/*    6.1 */       exec
/*   81   */          mul r5.x___, r2.zzzz, r1.zzzz
              +       muls_prev r5._y__, r1.z
/*   82   */          mul r5.x_zw, r5.xyyz, c251.xxxy
              +       maxs r3.__z_, r10.ww
/*   83   */          setTexLOD r5.w
/*   84   */          tfetchCube r6.xyz_, r3.xyz, tf10, UseComputedLOD=false, UseRegisterLOD=true
/*   85   */          tfetch2D r9.xyz_, r0.xy, tf0
/*   86   */          tfetch2D r8.xyz_, r0.xy, tf4
/*    7.0 */       exec
/*   87   */          tfetch2D r3.xyz_, r0.xy, tf3
/*   88   */          serialize
                      add r0, -c15, c248.yyyy
              +       maxs r1.x___, r7.xx
/*   89   */          max oC0._, r10, r10
              +       maxs oC0.___w, c12.xx
/*   90   */          mul r2.___w, r1.yyyy, r13.wwww
              +       maxs r1._y__, c17.xx
/*   91   */          mul r10._yz_, r12.yyww, r1.zzzz
              +       rcp r2.x___, r0.x
/*   92   */          mul r3.xyz_, r3.xyzz, r4.wwww
              +       mulsc r5._y__, c251.x, r10.y
/*    7.1 */       exec
/*   93   */          mul r10.x__w, r2.ywww, r1.zzzz
              +       rcp r2._y__, r0.z
/*   94   */          add r10.xyz_, r10.xzww, r11.xyzz
              +       rcp r2.__z_, r0.y
/*   95   */          mad r10.xyz_, r10.xyzz, r9.xyzz, r8.xyzz
              +       retain_prev r10._
/*   96   */          mad r11.xyz_, r6.xyzz, c14.xxxx, r5.xyzz
              +       retain_prev r10._
/*   97   */          mad r10.xyz_, r3.xyzz, r11.xyzz, r10.xyzz
              +       retain_prev r10._
/*   98   */          mul_sat r10._yzw, r10.xxzy, r2.xxyz
              +       maxs r10.x___, r1.xy
/*    8.0 */       exece
/*   99   */          mad r10._yzw, r10.yywz, r0.wwww, -c16.xxyz
              +       retain_prev r10._
/*  100   */          mad oC0.xyz_, r10.yzww, r10.xxxx, c16.xyzz
/*    8.1 */       cnop
