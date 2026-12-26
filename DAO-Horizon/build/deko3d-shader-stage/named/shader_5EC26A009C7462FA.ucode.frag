/*    0.0 */       alloc colors
/*    0.1 */       exec
/*    9   */          tfetch2D r10.xy__, r0.xy, tf2, FetchValidOnly=false
/*   10   */          serialize
                      mad r6.xy__, r0.zwww, c19.zwww, c19.xyyy
              +       retain_prev r10._
/*   11   */          dp3 r10.__z_, r5.zxyy, c13.zxyy
              +       retain_prev r10._
/*   12   */          cndeq r8, c247.zzzw, r5.zxyy, c251.wwww
              +       retain_prev r10._
/*   13   */          dp4 r11.___w, c9.zxyw, r8
              +       retain_prev r10._
/*   14   */          dp4 r12.x___, c8.zxyw, r8
              +       maxs r10._, -r5.xx
/*    1.0 */       exec
/*   15   */          dp4 r12._y__, c7.zxyw, r8
              +       adds_prev r11.x___, c1.x
/*   16   */          dp4 r12.__z_, c6.zxyw, r8
              +       maxs r10._, -r5.yy
/*   17   */          dp4 r9.x___, c12.zxyw, r8
              +       adds_prev r11._y__, c1.y
/*   18   */          dp4 r9._y__, c11.zxyw, r8
              +       maxs r10._, -r5.zz
/*   19   */          dp4 r9.___w, c10.zxyw, r8
              +       adds_prev r11.__z_, c1.z
/*   20   */          dp3 r2.___w, r11.zxyy, r11.zxyy
              +       retain_prev r10._
/*    1.1 */       exec
/*   21   */          dp4 r5.__z_, c14.zxyw, r8
              +       retain_prev r10._
/*   22   */          add r10.xy__, r10.xyyy, r10.xyyy
              +       retain_prev r10._
/*   23   */          add r10._yzw, r10.xxyz, c251.yyyw
              +       retain_prev r10._
/*   24   */          dp2add r10.x___, r10.yzzz, r10.yzzz, c248.zzzz
              +       retain_prev r10._
/*   25   */          mul r1.___w, c13.wwww, c255.xxxx
              +       subsc r10.x___, c251.w, r10.x
/*   26   */          add r5.x___, -r5.zzzz, c13.wwww
              +       sqrt r10.x___, r_abs[10].x
/*    2.0 */       exec
/*   27   */          mul r1.xyz_, r10.xxxx, r1.xyzz
              +       retain_prev r10._
/*   28   */          mad r1.xyz_, r10.zzzz, r2.xzyy, r1.xzyy
              +       retain_prev r10._
/*   29   */          mad r1.xyz_, r10.yyyy, r3.xzyy, r1.xyzz
              +       retain_prev r10._
/*   30   */          dp3 r10.x___, r1.yxzz, r1.yxzz
              +       sqrt r2.x___, r_abs[2].w
/*   31   */          max r5._y__, r2.xxxx, c249.wwww
              +       rsq r10.x___, r_abs[10].x
/*   32   */          mul r8.xyz_, r1.xzyy, r10.xxxx
              +       maxs_sat r9.__z_, c0.ww
/*    2.1 */       exec
/*   33   */          dp3 r5.___w, r8.zxyy, -c3.zxyy
              +       rcp r1._y__, c1.w
/*   34   */          mul_sat r10.xy__, r5.wzzz, c248.yxxx
              +       rcp r1.x___, r1.w
/*   35   */          mul_sat r2.x__w, r5.yxxx, r1.yxxx
              +       seqs r10.__z_, r10.y
/*   36   */          cndge r1.xyz_, -r_abs[10].zzzz, r12.zxyy, r9.wxyy
              +       retain_prev r10._
/*   37   */          cndge r10._y__, -r_abs[10].zzzz, r11.wwww, r10.wwww
              +       retain_prev r10._
/*   38   */          mul r10.___w, r2.xxxx, c255.xxxx
              +       rcp r11.___w, r10.y
/*    3.0 */       exec
/*   39   */          mul r14.x_zw, r1.xyyz, r11.wwww
              +       maxs r10._, r1.zz
/*   40   */          cndgt r10._y__, -r14.wwww, c245.wwww, c245.yyyy
              +       retain_prev r10._
/*   41   */          cndge r10._y__, -r_abs[10].zzzz, c248.zzzz, r10.yyyy
              +       retain_prev r10._
/*   42   */          add r9._y_w, r10.wwyy, c250.yyww
              +       muls_prev_sat r9.x___, r11.w
/*   43   */          mul r3.xyz_, r9.zxyy, c250.xyzz
              +       retain_prev r10._
/*   44   */          add r14._y__, r3.yyyy, r10.yyyy
              +       retain_prev r10._
/*    3.1 */       exec
/*   45   */          add r15.x_zw, r14.xxxy, c249.xyyz
              +       retain_prev r10._
/*   46   */          add r12, r14.xxyy, c254.xzwy
              +       retain_prev r10._
/*   47   */          add r1, r14.xyxy, c252
              +       maxs r10._, r9.ww
/*   48   */          add r9, r14.xyxy, c253
              +       adds_prev r15._y__, r3.y
/*   49   */          tfetch2D r13.x___, r9.zw, tf7, FetchValidOnly=false
/*   50   */          tfetch2D r13._x__, r1.xy, tf7, FetchValidOnly=false
/*    4.0 */       exec
/*   51   */          tfetch2D r13.__x_, r15.xy, tf7, FetchValidOnly=false
/*   52   */          tfetch2D r13.___x, r15.zw, tf7, FetchValidOnly=false
/*   53   */          tfetch2D r12.x___, r12.xw, tf7, FetchValidOnly=false
/*   54   */          tfetch2D r12._x__, r12.yz, tf7, FetchValidOnly=false
/*   55   */          tfetch2D r12.__x_, r9.xy, tf7, FetchValidOnly=false
/*   56   */          tfetch2D r12.___x, r1.zw, tf7, FetchValidOnly=false
/*    4.1 */       exec
/*   57   */          tfetch2D r6, r6.xy, tf1, FetchValidOnly=false
/*   58   */          serialize
                      mad r5.___w, -c16.xxxx, c245.xxxx, c251.wwww
              +       retain_prev r10._
/*   59   */          dp3 r10._y__, r4.zxyy, r4.zxyy
              +       retain_prev r10._
/*   60   */          add r1, -c18, c251.wwww
              +       rsq r10._y__, r_abs[10].y
/*   61   */          mul r9.xyz_, r10.yyyy, r4.xyzz
              +       rcp r10._y__, r5.y
/*   62   */          mul r5.xyz_, r11.xyzz, r10.yyyy
              +       retain_prev r10._
/*    5.0 */       exec
/*   63   */          add r11.xyz_, r9.xyzz, r5.xyzz
              +       retain_prev r10._
/*   64   */          dp3 r10._y__, r11.zxyy, r11.zxyy
              +       retain_prev r10._
/*   65   */          max r2.__z_, r6.wwww, c246.wwww
              +       rsq r10._y__, r_abs[10].y
/*   66   */          mul r11.xyz_, r11.xyzz, r10.yyyy
              +       retain_prev r10._
/*   67   */          dp3_sat r10._y__, r8.zxyy, r11.zxyy
              +       retain_prev r10._
/*   68   */          dp3 r11.x___, -r9.zxyy, r8.zxyy
              +       log r10._y__, r10.y
/*    5.1 */       exec
/*   69   */          cndge r10.__z_, -r_abs[10].zzzz, c248.wwww, c245.zzzz
              +       retain_prev r10._
/*   70   */          add_sat r10.__z_, r14.zzzz, r10.zzzz
              +       retain_prev r10._
/*   71   */          sge r12, r12, r10.zzzz
              +       retain_prev r10._
/*   72   */          sge r13, r13, r10.zzzz
              +       retain_prev r10._
/*   73   */          dp4 r11._y__, r13.xywz, c251.wwww
              +       retain_prev r10._
/*   74   */          dp4 r11.__z_, r12, c251.wwww
              +       mulsc r2.x___, c16.x, r10.y
/*    6.0 */       exec
/*   75   */          add r11.xy__, r11.yxxx, r11.zxxx
              +       subsc r2._y__, c251.w, r10.x
/*   76   */          mad r10.xyz_, -r8.xyzz, r11.yyyy, -r9.xyzz
              +       retain_prev r10._
/*   77   */          cube r10, r10.zzxy, r10.yxzz
              +       mulsc r3.___w, c246.z, r11.x
/*   78   */          add r11._yzw, r3.xxwz, c251.xxyz
              +       rcp r11.x___, r_abs[10].z
/*   79   */          mul r3.x___, r2.wwww, r11.zzzz
              +       cos r9.x___, r11.w
/*   80   */          mul r3._yz_, r10.yyxx, r11.xxxx
              +       muls r9._y__, r9.xx
/*    6.1 */       exec
/*   81   */          add r3.xy_w, r3.yzxx, c246.yyxx
              +       exp r9.__z_, r2.x
/*   82   */          dp3_sat r9.___w, r8.zxyy, r5.zxyy
              +       maxs r2.x___, r3.ww
/*   83   */          mul r5.xyz_, r9.xyyy, c2.xyzz
              +       maxs r2._y__, r2.yy
/*   84   */          mul r12, r5.xyzy, r9.xzzw
              +       maxs r11.x___, r2.xy
/*   85   */          mul r8.xy__, r12.xxxx, r9.wzzz
              +       subsc r8.___w, -c251.w, -r11.x
/*   86   */          mul r2.xy_w, r12.yzww, r11.xxxx
              +       maxs r10._, r5.zz
/*    7.0 */       exec
/*   87   */          mul r5._yz_, r2.xxyy, r2.zzzz
              +       muls_prev r8.__z_, r9.w
/*   88   */          mul r8, r8.yxzw, r11.xxxy
              +       retain_prev r10._
/*   89   */          mul r5.x___, r8.xxxx, r2.zzzz
              +       retain_prev r10._
/*   90   */          mul r11, r5, c247.xxxy
              +       maxs r3.__z_, r10.ww
/*   91   */          setTexLOD r11.w
/*   92   */          tfetch2D r2.xyz_, r0.xy, tf0
/*    7.1 */       exec
/*   93   */          tfetchCube r5.xyz_, r3.xyz, tf10, UseComputedLOD=false, UseRegisterLOD=true
/*   94   */          tfetch2D r10._xyz, r0.xy, tf3
/*   95   */          serialize
                      max r10.x___, r7.xxxx, c21.xxxx
              +       retain_prev r10._
/*   96   */          max oC0._, r10, r10
              +       maxs oC0.___w, c15.xx
/*   97   */          mul r3.xyz_, r10.yzww, r4.wwww
              +       maxs r10._, r2.ww
/*   98   */          add r10.___w, r8.wwww, c251.wwww
              +       muls_prev r0._y__, r6.w
/*    8.0 */       exec
/*   99   */          mul r0.x_z_, r8.yzzz, r6.wwww
              +       rcp r10._y__, r1.x
/*  100   */          add r0.xyz_, r0.xyzz, c5.xyzz
              +       rcp r10.__z_, r1.z
/*  101   */          mad r0.xyz_, r10.wwww, r6.xzyy, r0.xzyy
              +       retain_prev r10._
/*  102   */          mad r11.xyz_, r5.xyzz, c17.xxxx, r11.xyzz
              +       retain_prev r10._
/*  103   */          mul r11.xyz_, r3.xzyy, r11.xzyy
              +       rcp r10.___w, r1.y
/*  104   */          mad r11.xyz_, r0.xzyy, r2.xyzz, r11.xzyy
              +       retain_prev r10._
/*    8.1 */       exece
/*  105   */          mul_sat r10._yzw, r11.xxzy, r10.yyzw
              +       retain_prev r10._
/*  106   */          mad r10._yzw, r10.yywz, r1.wwww, -c20.xxyz
              +       retain_prev r10._
/*  107   */          mad oC0.xyz_, r10.yzww, r10.xxxx, c20.xyzz
