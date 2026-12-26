/*    0.0 */       alloc colors
/*    0.1 */       exec
/*   10   */          tfetch2D r10._xy_, r0.xy, tf2, FetchValidOnly=false
/*   11   */          serialize
                      mul r10.x___, c14.wwww, c249.wwww
              +       retain_prev r10._
/*   12   */          dp3 r10.___w, r5.zxyy, c14.zxyy
              +       retain_prev r10._
/*   13   */          add r15.xyz_, -r5.xyzz, c5.xyzz
              +       retain_prev r10._
/*   14   */          cndeq r9, c251.zzzw, r5.zxyy, c251.wwww
              +       retain_prev r10._
/*   15   */          dp4 r2.___w, c10.zxyw, r9
              +       retain_prev r10._
/*    1.0 */       exec
/*   16   */          dp4 r14.x___, c9.zxyw, r9
              +       maxs r10._, -r5.zz
/*   17   */          dp4 r14._y__, c8.zxyw, r9
              +       adds_prev r13.x___, c0.z
/*   18   */          dp4 r14.__z_, c7.zxyw, r9
              +       maxs r10._, -r5.yy
/*   19   */          dp4 r6.x___, c13.zxyw, r9
              +       adds_prev r13._y__, c0.y
/*   20   */          dp4 r6._y__, c12.zxyw, r9
              +       maxs r10._, -r5.xx
/*   21   */          dp4 r6.__z_, c11.zxyw, r9
              +       adds_prev r13.__z_, c0.x
/*    1.1 */       exec
/*   22   */          dp3 r3.___w, r13.xzyy, r13.xzyy
              +       retain_prev r10._
/*   23   */          dp3 r5.x___, r15.zxyy, r15.zxyy
              +       retain_prev r10._
/*   24   */          add r10._yz_, r10.yyzz, r10.yyzz
              +       maxs r10._, c17.xx
/*   25   */          add r10._yzw, r10.yywz, c251.xxwx
              +       muls_prev r0.__z_, c247.x
/*   26   */          dp2add r0.___w, r10.ywww, r10.ywww, c252.wwww
              +       retain_prev r10._
/*   27   */          add r8.xy__, -r0.zwww, c251.wwww
              +       retain_prev r10._
/*    2.0 */       exec
/*   28   */          dp4 r0.__z_, c15.zxyw, r9
              +       sqrt r0.___w, r_abs[8].y
/*   29   */          mul r1.xyz_, r0.wwww, r1.xyzz
              +       retain_prev r10._
/*   30   */          mad r1.xyz_, r10.wwww, r2.xzyy, r1.xzyy
              +       retain_prev r10._
/*   31   */          mad r1.xyz_, r10.yyyy, r3.xzyy, r1.xyzz
              +       retain_prev r10._
/*   32   */          dp3 r0.___w, r1.yxzz, r1.yxzz
              +       rcp r2.x___, c5.w
/*   33   */          add r1.___w, -r0.zzzz, c14.wwww
              +       rsq r0.___w, r_abs[0].w
/*    2.1 */       exec
/*   34   */          mul r12.xyz_, r1.xzyy, r0.wwww
              +       rcp r2._y__, c0.w
/*   35   */          dp3 r0.___w, r12.zxyy, -c2.zxyy
              +       sqrt r1.x___, r_abs[5].x
/*   36   */          mul_sat r0.__zw, r0.wwwz, c248.wwwz
              +       sqrt r1._y__, r_abs[3].w
/*   37   */          max r9.xy__, r1.yxxx, c246.zzzz
              +       seqs r10._y__, r0.w
/*   38   */          cndge r1.xyz_, -r_abs[10].yyyy, r14.xzyy, r6.xzyy
              +       retain_prev r10._
/*   39   */          cndge r10.__z_, -r_abs[10].yyyy, r2.wwww, r10.zzzz
              +       retain_prev r10._
/*    3.0 */       exec
/*   40   */          mul_sat r3.__zw, r9.yyyx, r2.xxxy
              +       rcp r10.__z_, r10.z
/*   41   */          mul r16.x_zw, r1.yxxz, r10.zzzz
              +       rcp r10.x___, r10.x
/*   42   */          mul_sat r3.xy__, r1.wzzz, r10.xzzz
              +       retain_prev r10._
/*   43   */          cndgt r10.x___, -r16.wwww, c246.xxxx, c246.yyyy
              +       retain_prev r10._
/*   44   */          cndge r6.__z_, -r_abs[10].yyyy, c250.zzzz, r10.xxxx
              +       retain_prev r10._
/*   45   */          mul r6.xy_w, r3.zwyy, c249.wwzz
              +       retain_prev r10._
/*    3.1 */       exec
/*   46   */          add r16._y__, r6.wwww, r6.zzzz
              +       retain_prev r10._
/*   47   */          add r1.xyz_, r6.xyzz, c248.xxyy
              +       retain_prev r10._
/*   48   */          add r17.x_zw, r16.xxxy, c252.xyyz
              +       retain_prev r10._
/*   49   */          add r14, r16.xyxy, c255
              +       retain_prev r10._
/*   50   */          add r2, r16.xyxy, c253
              +       maxs r10._, r1.zz
/*   51   */          add r5, r16.xyxy, c254.zwxy
              +       adds_prev r17._y__, r6.w
/*    4.0 */       exec
/*   52   */          tfetch2D r6.x___, r5.xy, tf7, FetchValidOnly=false
/*   53   */          tfetch2D r6._x__, r2.xy, tf7, FetchValidOnly=false
/*   54   */          tfetch2D r6.__x_, r17.xy, tf7, FetchValidOnly=false
/*   55   */          tfetch2D r6.___x, r17.zw, tf7, FetchValidOnly=false
/*   56   */          tfetch2D r5.x___, r14.xy, tf7, FetchValidOnly=false
/*   57   */          tfetch2D r5._x__, r14.zw, tf7, FetchValidOnly=false
/*    4.1 */       exec
/*   58   */          tfetch2D r5.__x_, r5.zw, tf7, FetchValidOnly=false
/*   59   */          tfetch2D r5.___x, r2.zw, tf7, FetchValidOnly=false
/*   60   */          serialize
                      dp3 r10.x___, r4.zxyy, r4.zxyy
              +       retain_prev r10._
/*   61   */          add r2, -c19, c251.wwww
              +       rsq r10.x___, r_abs[10].x
/*   62   */          mul r14.xyz_, r10.xxxx, r4.zyxx
              +       retain_prev r10._
/*   63   */          dp3 r10.x___, -r14.xzyy, r12.zxyy
              +       retain_prev r10._
/*    5.0 */       exec
/*   64   */          cndge r10._y__, -r_abs[10].yyyy, c250.wwww, c247.wwww
              +       retain_prev r10._
/*   65   */          add_sat r10._y__, r16.zzzz, r10.yyyy
              +       retain_prev r10._
/*   66   */          sge r5, r5, r10.yyyy
              +       retain_prev r10._
/*   67   */          sge r6, r6, r10.yyyy
              +       retain_prev r10._
/*   68   */          dp4 r10._y__, r6.xywz, c251.wwww
              +       retain_prev r10._
/*   69   */          dp4 r10.__z_, r5, c251.wwww
              +       retain_prev r10._
/*    5.1 */       exec
/*   70   */          add r1.__zw, r10.xxxy, r10.xxxz
              +       retain_prev r10._
/*   71   */          mad r10.xyz_, -r12.xyzz, r1.zzzz, -r14.zyxx
              +       retain_prev r10._
/*   72   */          cube r10, r10.zzxy, r10.yxzz
              +       retain_prev r10._
/*   73   */          max r16.__z_, r10.wwww, r10.wwww
              +       rcp r5.x___, r_abs[10].z
/*   74   */          mul r10._yz_, r10.yyxx, r5.xxxx
              +       mulsc r10.x___, c247.y, r1.w
/*   75   */          add r16.xy_w, r10.yzxx, c251.yyxx
              +       mulsc r10.x___, c247.z, r1.x
/*    6.0 */       exec
/*   76   */          mul r10.__z_, r3.xxxx, r16.wwww
              +       mulsc r10._y__, c247.z, r1.y
/*   77   */          add r1.x_zw, r10.zxxy, c249.yxxx
              +       subsc r10.x___, c251.w, r0.z
/*   78   */          max r8.__z_, r1.xxxx, r10.xxxx
              +       retain_prev r10._
/*   79   */          mul r1.xy__, r8.zxxx, c250.yxxx
              +       retain_prev r10._
/*   80   */          setTexLOD r1.y
/*   81   */          tfetch2D r6.xyz_, r0.xy, tf0
/*    6.1 */       exec
/*   82   */          tfetch2D r5.xyz_, r0.xy, tf4
/*   83   */          tfetch2D r3.xyz_, r0.xy, tf3
/*   84   */          tfetchCube r10.xyz_, r16.xyz, tf10, UseComputedLOD=false, UseRegisterLOD=true
/*   85   */          serialize
                      max oC0._, r10, r10
              +       maxs oC0.___w, c16.xx
/*   86   */          mul r10._yzw, r10.xxzy, c18.xxxx
              +       rcp r10.x___, r9.y
/*   87   */          mul r9._yzw, r15.zzyx, r10.xxxx
              +       rcp r10.x___, r9.x
/*    7.0 */       exec
/*   88   */          mul r13.xyz_, r13.zyxx, r10.xxxx
              +       retain_prev r10._
/*   89   */          add r0.xyz_, r14.xyzz, r13.zyxx
              +       retain_prev r10._
/*   90   */          add r14.xyz_, r14.zyxx, r9.wzyy
              +       retain_prev r10._
/*   91   */          dp3 r0.___w, r14.zxyy, r14.zxyy
              +       retain_prev r10._
/*   92   */          dp3 r10.x___, r0.xzyy, r0.xzyy
              +       rsq r0.___w, r_abs[0].w
/*   93   */          mul r14.xyz_, r14.xyzz, r0.wwww
              +       rsq r10.x___, r_abs[10].x
/*    7.1 */       exec
/*   94   */          mul r0.xyz_, r0.xyzz, r10.xxxx
              +       retain_prev r10._
/*   95   */          dp3_sat r0._y__, r12.zxyy, r0.xzyy
              +       maxs r0.x___, r7.xx
/*   96   */          dp3_sat r10.x___, r12.zxyy, r14.zxyy
              +       log r0._y__, r0.y
/*   97   */          mul r3.xyz_, r3.xyzz, r4.wwww
              +       log r0.__z_, r10.x
/*   98   */          dp3_sat r13.___w, r12.zxyy, r13.zxyy
              +       cos r9.x___, r1.z
/*   99   */          mul r0._yz_, r0.yyzz, c17.xxxx
              +       cos r13.x___, r1.w
/*    8.0 */       exec
/*  100   */          dp3_sat r9.___w, r12.zxyy, r9.ywzz
              +       muls r13._y__, r13.xx
/*  101   */          mul r9._y__, r9.xxxx, r9.xxxx
              +       exp r9.__z_, r0.z
/*  102   */          mul r12.xyz_, r9.xyyy, c6.xyzz
              +       exp r13.__z_, r0.y
/*  103   */          mul r7.xyz_, r13.xyyy, c1.xyzz
              +       maxs r0._y__, c21.xx
/*  104   */          mul r4, r12.xyzy, r9.xzzw
              +       maxs r10._, r7.zz
/*  105   */          mul r7, r7.xyzy, r13.xzzw
              +       muls_prev r1.___w, r13.w
/*    8.1 */       exec
/*  106   */          mul r1._yz_, r7.xxxx, r13.wwzz
              +       maxs r10._, r12.zz
/*  107   */          mul r0.__zw, r4.xxxx, r9.zzzw
              +       muls_prev r10.x___, r9.w
/*  108   */          add r4._yzw, r7.wwyz, r4.wwyz
              +       maxs r10._, r1.yy
/*  109   */          add r0.__z_, r1.zzzz, r0.zzzz
              +       adds_prev r4.x___, r0.w
/*  110   */          mul r1._yz_, r1.xxxx, r4.zzww
              +       maxs r10._, r1.xx
/*  111   */          mul r4.xy__, r4.xyyy, r8.zzzz
              +       muls_prev r1.x___, r0.z
/*    9.0 */       exec
/*  112   */          add r1, r1.wxyz, r10.xywz
              +       rcp r10.x___, r2.x
/*  113   */          mul r4.__z_, r1.xxxx, r8.zzzz
              +       rcp r10._y__, r2.z
/*  114   */          add r11.xyz_, r4.xyzz, r11.xyzz
              +       rcp r10.__z_, r2.y
/*  115   */          mad r11.xyz_, r11.xyzz, r6.xyzz, r5.xyzz
              +       retain_prev r10._
/*  116   */          mad r11.xyz_, r3.xyzz, r1.yzww, r11.xyzz
              +       retain_prev r10._
/*  117   */          mul_sat r10._yzw, r11.xxzy, r10.xxyz
              +       maxs r10.x___, r0.xy
/*    9.1 */       exece
/*  118   */          mad r10._yzw, r10.yywz, r2.wwww, -c20.xxyz
              +       retain_prev r10._
/*  119   */          mad oC0.xyz_, r10.yzww, r10.xxxx, c20.xyzz
