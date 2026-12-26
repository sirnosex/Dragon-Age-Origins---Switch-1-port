/*    0.0 */       alloc colors
/*    0.1 */       exec
/*   10   */          tfetch2D r11.xy__, r0.xy, tf2, FetchValidOnly=false
/*   11   */          serialize
                      mul r10.___w, c15.wwww, c248.yyyy
              +       retain_prev r10._
/*   12   */          add r6.xyz_, -r5.zyxx, c1.zyxx
              +       retain_prev r10._
/*   13   */          dp3 r10.x___, r5.zxyy, c15.zxyy
              +       maxs r10._, -r5.xx
/*   14   */          cndeq r14, c250.zzzy, r5.zxyy, c250.yyyy
              +       retain_prev r10._
/*   15   */          dp4 r13.x___, c10.zxyw, r14
              +       adds_prev r8.x___, c6.x
/*    1.0 */       exec
/*   16   */          dp4 r13._y__, c9.zxyw, r14
              +       maxs r10._, -r5.yy
/*   17   */          dp4 r13.__z_, c8.zxyw, r14
              +       adds_prev r8._y__, c6.y
/*   18   */          dp4 r13.___w, c11.zxyw, r14
              +       maxs r10._, -r5.zz
/*   19   */          dp4 r9.x___, c14.zxyw, r14
              +       adds_prev r8.__z_, c6.z
/*   20   */          dp4 r9._y__, c13.zxyw, r14
              +       addsc r9.___w, c250.y, r10.x
/*   21   */          dp3 r10._y__, r8.zxyy, r8.zxyy
              +       rcp r12.x___, c1.w
/*    1.1 */       exec
/*   22   */          dp3 r10.x___, r6.xzyy, r6.xzyy
              +       rcp r12._y__, c6.w
/*   23   */          dp4 r10.__z_, c16.zxyw, r14
              +       rcp r12.__z_, r10.w
/*   24   */          add r5._y__, -r10.zzzz, c15.wwww
              +       sqrt r10.x___, r_abs[10].x
/*   25   */          mul_sat r10.__z_, r10.zzzz, c247.wwww
              +       sqrt r10._y__, r_abs[10].y
/*   26   */          dp4 r9.__z_, c12.zxyw, r14
              +       seqs r10.___w, r10.z
/*   27   */          cndge r9, -r_abs[10].wwww, r13.zxyw, r9.zxyw
              +       retain_prev r10._
/*    2.0 */       exec
/*   28   */          max r5.__zw, r10.xxxy, c248.wwww
              +       rcp r10.x___, r9.w
/*   29   */          mul_sat r14._yzw, r5.yyzw, r12.zzxy
              +       maxs r10._, r9.zz
/*   30   */          mul r12.x_zw, r9.xyyz, r10.xxxx
              +       muls_prev_sat r14.x___, r10.x
/*   31   */          cndgt r10.x___, -r12.wwww, c247.zzzz, c246.yyyy
              +       retain_prev r10._
/*   32   */          cndge r11.__z_, -r_abs[10].wwww, c250.zzzz, r10.xxxx
              +       retain_prev r10._
/*   33   */          mul r10.xyz_, r14.wzxx, c248.yyxx
              +       adds r11.x___, r11.xx
/*    2.1 */       exec
/*   34   */          add r12._y__, r10.zzzz, r11.zzzz
              +       adds r11._y__, r11.yy
/*   35   */          add r11.x_zw, r11.zxxy, c249.yxxx
              +       retain_prev r10._
/*   36   */          add r17.x_zw, r12.xxxy, c252.xyyz
              +       retain_prev r10._
/*   37   */          add r15, r12.xxyy, c255.xzwy
              +       retain_prev r10._
/*   38   */          add r9, r12.xyxy, c253
              +       maxs r10._, r11.xx
/*   39   */          add r13, r12.xyxy, c254
              +       adds_prev r17._y__, r10.z
/*    3.0 */       exec
/*   40   */          tfetch2D r16.x___, r13.zw, tf7, FetchValidOnly=false
/*   41   */          tfetch2D r16._x__, r9.xy, tf7, FetchValidOnly=false
/*   42   */          tfetch2D r16.__x_, r17.xy, tf7, FetchValidOnly=false
/*   43   */          tfetch2D r16.___x, r17.zw, tf7, FetchValidOnly=false
/*   44   */          tfetch2D r15.x___, r15.xw, tf7, FetchValidOnly=false
/*   45   */          tfetch2D r15._x__, r15.yz, tf7, FetchValidOnly=false
/*    3.1 */       exec
/*   46   */          tfetch2D r15.__x_, r13.xy, tf7, FetchValidOnly=false
/*   47   */          tfetch2D r15.___x, r9.zw, tf7, FetchValidOnly=false
/*   48   */          serialize
                      mad r11.xy__, r0.zwww, c21.zwww, c21.xyyy
              +       retain_prev r10._
/*   49   */          mad r5.x___, -c18.xxxx, c246.zzzz, c250.yyyy
              +       retain_prev r10._
/*   50   */          dp3 r1.___w, r4.zxyy, r4.zxyy
              +       retain_prev r10._
/*   51   */          max r10._, r10, r10
              +       rsq r1.___w, r_abs[1].w
/*    4.0 */       exec
/*   52   */          cndge r10.___w, -r_abs[10].wwww, c250.wwww, c248.zzzz
              +       retain_prev r10._
/*   53   */          mul r9.xyz_, r1.wwww, r4.zyxx
              +       rcp r1.___w, r5.z
/*   54   */          mul r6.xyz_, r6.zyxx, r1.wwww
              +       retain_prev r10._
/*   55   */          add_sat r1.___w, r12.zzzz, r10.wwww
              +       rcp r10.___w, r5.w
/*   56   */          mul r8.xyz_, r8.zyxx, r10.wwww
              +       maxs r10._, r9.xx
/*   57   */          add r12.xyz_, r9.zyxx, r8.zyxx
              +       adds_prev r13.x___, r6.z
/*    4.1 */       exec
/*   58   */          dp3 r10.___w, r12.zxyy, r12.zxyy
              +       maxs r10._, r9.yy
/*   59   */          sge r15, r15, r1.wwww
              +       adds_prev r13._y__, r6.y
/*   60   */          sge r16, r16, r1.wwww
              +       maxs r10._, r9.zz
/*   61   */          dp4 r2.___w, r16.xywz, c250.yyyy
              +       adds_prev r13.__z_, r6.x
/*   62   */          dp4 r1.___w, r15, c250.yyyy
              +       addsc r5._y__, c249.w, r10.x
/*   63   */          add r5.___w, r2.wwww, r1.wwww
              +       addsc r5.__z_, c249.w, r10.y
/*    5.0 */       exec
/*   64   */          dp2add r10.x___, r11.zwww, r11.zwww, c252.wwww
              +       retain_prev r10._
/*   65   */          dp3 r10.__z_, r13.xzyy, r13.xzyy
              +       subsc r10._y__, c250.y, r10.x
/*   66   */          mul r5, r5.wxyz, c251.xyzz
              +       rsq r10.x___, r_abs[10].z
/*   67   */          add r5.x_zw, r5.wxxz, c249.zxxz
              +       rsq r10.__z_, r_abs[10].w
/*   68   */          mul r9.___w, r14.yyyy, r5.zzzz
              +       sqrt r10._y__, r_abs[10].y
/*   69   */          mul r12.xyz_, r12.xyzz, r10.zzzz
              +       retain_prev r10._
/*    5.1 */       exec
/*   70   */          mul r10.x_zw, r13.xyyz, r10.xxxx
              +       retain_prev r10._
/*   71   */          mul r1._yzw, r10.yyyy, r1.xxyz
              +       cos r1.x___, r5.w
/*   72   */          mad r1._yzw, r11.wwww, r2.xxzy, r1.yywz
              +       retain_prev r10._
/*   73   */          mad r1._yzw, r11.zzzz, r3.xxzy, r1.yyzw
              +       retain_prev r10._
/*   74   */          dp3 r10._y__, r1.zyww, r1.zyww
              +       cos r13.x___, r5.x
/*   75   */          mul r13._y__, r13.xxxx, r13.xxxx
              +       rsq r10._y__, r_abs[10].y
/*    6.0 */       exec
/*   76   */          mul r14.xyz_, r1.ywzz, r10.yyyy
              +       retain_prev r10._
/*   77   */          dp3 r10._y__, -r9.xzyy, r14.zxyy
              +       retain_prev r10._
/*   78   */          dp3_sat r10.x___, r14.zxyy, r10.xwzz
              +       retain_prev r10._
/*   79   */          dp3_sat r10.__z_, r14.zxyy, r12.zxyy
              +       log r10.x___, r10.x
/*   80   */          dp3_sat r1.___w, r14.zxyy, r8.xzyy
              +       log r10.__z_, r10.z
/*   81   */          mul r10.x_z_, r10.xzzz, c18.xxxx
              +       muls r1._y__, r1.xx
/*    6.1 */       exec
/*   82   */          dp3_sat r13.___w, r14.zxyy, r6.zxyy
              +       exp r13.__z_, r10.x
/*   83   */          mul r8.xyz_, r13.xyyy, c2.xyzz
              +       exp r1.__z_, r10.z
/*   84   */          mul r12.xyz_, r1.xyyy, c7.xyzz
              +       maxs r10._, r8.zz
/*   85   */          mul r10.__z_, r12.zzzz, r1.wwww
              +       muls_prev r10.x___, r13.w
/*   86   */          add r6._yz_, r10.xxyy, r10.zzyy
              +       retain_prev r10._
/*   87   */          mad r10.xyz_, -r14.xyzz, r6.zzzz, -r9.zyxx
              +       retain_prev r10._
/*    7.0 */       exec
/*   88   */          cube r10, r10.zzxy, r10.yxzz
              +       retain_prev r10._
/*   89   */          max r9.__z_, r10.wwww, r10.wwww
              +       rcp r11.__z_, r_abs[10].z
/*   90   */          mul r9.xy__, r10.yxxx, r11.zzzz
              +       retain_prev r10._
/*   91   */          add r9.xy_w, r9.xyww, c250.xxyy
              +       retain_prev r10._
/*   92   */          setTexLOD r5.y
/*   93   */          tfetch2D r3.xyz_, r0.xy, tf0
/*    7.1 */       exec
/*   94   */          tfetch2D r2.xyz_, r0.xy, tf3
/*   95   */          tfetch2D r5, r11.xy, tf1
/*   96   */          tfetchCube r10.xyz_, r9.xyz, tf10, UseComputedLOD=false, UseRegisterLOD=true
/*   97   */          serialize
                      add r11, -c20, c250.yyyy
              +       maxs_sat r8.___w, c0.ww
/*   98   */          max oC0._, r10, r10
              +       maxs oC0.___w, c17.xx
/*   99   */          mul r10._yzw, r10.xxzy, c19.xxxx
              +       maxs r0.x___, r7.xx
/*    8.0 */       exec
/*  100   */          dp3 r10.x___, r14.zxyy, -c3.zxyy
              +       maxs r0._y__, c23.xx
/*  101   */          mul r7, r12.xyzy, r1.xzzw
              +       maxs r0.__z_, r5.ww
/*  102   */          mul r12, r8.xyzy, r13.xzzw
              +       maxs r0.___w, c246.ww
/*  103   */          mul r6.x__w, r12.xxxx, r13.wzzz
              +       maxs r0.__z_, r0.zw
/*  104   */          mul r1.xy__, r7.xxxx, r1.zwww
              +       mulsc_sat r10.x___, c251.w, r10.x
/*  105   */          add r6.x___, r6.xxxx, r1.yyyy
              +       subsc r10.x___, c250.y, r10.x
/*    8.1 */       exec
/*  106   */          add r1._yzw, r12.wwyz, r7.wwyz
              +       maxs r10._, r6.ww
/*  107   */          max r10.x___, r9.wwww, r10.xxxx
              +       adds_prev r1.x___, r1.x
/*  108   */          mul r1, r1.xywz, r10.xxxx
              +       subsc r6.___w, -c250.y, -r10.x
/*  109   */          mul r2.xyz_, r2.xyzz, r4.wwww
              +       maxs r10._, r1.yy
/*  110   */          mul r8.xyz_, r1.xwzz, r0.zzzz
              +       muls_prev r4._y__, r5.w
/*  111   */          mad r1._yzw, r8.xxyz, c247.yyyy, r10.yywz
              +       retain_prev r10._
/*    9.0 */       exec
/*  112   */          mad r10._y__, r8.wwww, c246.xxxx, c247.xxxx
              +       retain_prev r10._
/*  113   */          mul r10.xyz_, r6.wxyy, r10.yxxx
              +       rcp r1.x___, r11.x
/*  114   */          mul r2.xyz_, r2.xzyy, r1.ywzz
              +       addsc r10.___w, c250.y, r10.x
/*  115   */          mul r4.x_z_, r10.yzzz, r5.wwww
              +       rcp r1._y__, r11.z
/*  116   */          add r10.xyz_, r4.xyzz, c5.xyzz
              +       rcp r1.__z_, r11.y
/*  117   */          mad r10.xyz_, r10.wwww, r5.xzyy, r10.xzyy
              +       retain_prev r10._
/*    9.1 */       exece
/*  118   */          mad r10.xyz_, r10.xzyy, r3.xyzz, r2.xzyy
              +       retain_prev r10._
/*  119   */          mul_sat r10._yzw, r10.xxzy, r1.xxyz
              +       maxs r10.x___, r0.xy
/*  120   */          mad r10._yzw, r10.yywz, r11.wwww, -c22.xxyz
              +       retain_prev r10._
/*  121   */          mad oC0.xyz_, r10.yzww, r10.xxxx, c22.xyzz
