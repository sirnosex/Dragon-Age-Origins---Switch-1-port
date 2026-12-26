/*    0.0 */       alloc colors
/*    0.1 */       exec
/*   11   */          tfetch2D r6.wxyz, r0.xy, tf0
/*   12   */          serialize
                      mul r6.x___, r6.xxxx, c17.xxxx
              +       retain_prev r10._
/*   13   */          mul r10.___w, c15.wwww, c250.wwww
              +       subsc r10.x___, -c245.w, -r6.x
/*   14   */          kill_gt r10._, c251.wwww, r10.xxxx
              +       retain_prev r10._
/*   15   */          tfetch2D r8.xy__, r0.xy, tf2, FetchValidOnly=false
/*   16   */          serialize
                      add r12.xyz_, -r5.yxzz, c6.yxzz
              +       retain_prev r10._
/*    1.0 */       exec
/*   17   */          dp3 r10.x___, r5.zxyy, c15.zxyy
              +       maxs r10._, -r5.zz
/*   18   */          cndeq r14, c249.xxxy, r5.zxyy, c249.yyyy
              +       retain_prev r10._
/*   19   */          dp4 r13.x___, c10.zxyw, r14
              +       adds_prev r15.x___, c1.z
/*   20   */          dp4 r13._y__, c9.zxyw, r14
              +       maxs r10._, -r5.yy
/*   21   */          dp4 r13.__z_, c8.zxyw, r14
              +       adds_prev r15._y__, c1.y
/*   22   */          dp4 r13.___w, c11.zxyw, r14
              +       maxs r10._, -r5.xx
/*    1.1 */       exec
/*   23   */          dp4 r9.x___, c14.zxyw, r14
              +       adds_prev r15.__z_, c1.x
/*   24   */          dp3 r1.___w, r15.xzyy, r15.xzyy
              +       rcp r10._y__, c1.w
/*   25   */          dp3 r10.__z_, r12.zyxx, r12.zyxx
              +       sqrt r5.x___, r_abs[1].w
/*   26   */          add r8.__zw, r8.xxxy, r8.xxxy
              +       sqrt r5._y__, r_abs[10].z
/*   27   */          max r5.__zw, r5.xxxy, c246.yyyy
              +       rcp r10.__z_, c6.w
/*   28   */          mul_sat r10._yz_, r5.zzww, r10.yyzz
              +       retain_prev r10._
/*    2.0 */       exec
/*   29   */          mul r8.xy__, r10.yzzz, c250.wwww
              +       retain_prev r10._
/*   30   */          add r8, r8, c250.xxzz
              +       retain_prev r10._
/*   31   */          dp2add r10.__z_, r8.zwww, r8.zwww, c251.wwww
              +       retain_prev r10._
/*   32   */          max r10._, r10, r10
              +       subsc r10._y__, c249.y, r10.z
/*   33   */          dp4 r9._y__, c13.zxyw, r14
              +       sqrt r10._y__, r_abs[10].y
/*   34   */          mul r1.xyz_, r10.yyyy, r1.xyzz
              +       retain_prev r10._
/*    2.1 */       exec
/*   35   */          mad r1.xyz_, r8.wwww, r2.xzyy, r1.xzyy
              +       retain_prev r10._
/*   36   */          mad r1.xyz_, r8.zzzz, r3.xzyy, r1.xyzz
              +       retain_prev r10._
/*   37   */          dp3 r10._y__, r1.yxzz, r1.yxzz
              +       retain_prev r10._
/*   38   */          dp4 r10.__z_, c16.zxyw, r14
              +       rsq r10._y__, r_abs[10].y
/*   39   */          mul r2.xyz_, r1.xzyy, r10.yyyy
              +       maxs r10._, c18.xx
/*   40   */          dp3 r10._y__, r2.zxyy, -c3.zxyy
              +       muls_prev r1.x___, c245.z
/*    3.0 */       exec
/*   41   */          mul_sat r1._y_w, r10.yyzz, c248.xxyy
              +       addsc r9.___w, c249.y, r10.x
/*   42   */          dp4 r9.__z_, c12.zxyw, r14
              +       seqs r1.__z_, r1.w
/*   43   */          cndge r3, -r_abs[1].zzzz, r13.zxyw, r9.zxyw
              +       retain_prev r10._
/*   44   */          add r9._yz_, -r1.xxyy, c249.yyyy
              +       rcp r10.x___, r3.w
/*   45   */          mul_sat r9.x___, r3.zzzz, r10.xxxx
              +       retain_prev r10._
/*   46   */          mul r17.x_zw, r3.xyyz, r10.xxxx
              +       retain_prev r10._
/*    3.1 */       exec
/*   47   */          cndgt r10.x___, -r17.wwww, c245.yyyy, c245.xxxx
              +       retain_prev r10._
/*   48   */          cndge r3.x___, -r_abs[1].zzzz, c248.zzzz, r10.xxxx
              +       retain_prev r10._
/*   49   */          mul r1.x__w, r9.xyyy, c250.xyyy
              +       retain_prev r10._
/*   50   */          mul r3._yz_, r8.xxyy, c247.yyyy
              +       maxs r10._, r1.xx
/*   51   */          add r8.xyz_, r3.xzyy, c249.zwww
              +       adds_prev r17._y__, r3.x
/*   52   */          add r18.x_zw, r17.xxxy, c251.xyyz
              +       retain_prev r10._
/*    4.0 */       exec
/*   53   */          add r14, r17.xyxy, c254
              +       retain_prev r10._
/*   54   */          add r3, r17.xyxy, c252
              +       maxs r10._, r8.xx
/*   55   */          add r13, r17.xyxy, c253.zwxy
              +       adds_prev r18._y__, r1.x
/*   56   */          tfetch2D r16.x___, r13.xy, tf7
/*   57   */          tfetch2D r16._x__, r3.xy, tf7
/*   58   */          tfetch2D r16.__x_, r18.xy, tf7
/*    4.1 */       exec
/*   59   */          tfetch2D r16.___x, r18.zw, tf7
/*   60   */          tfetch2D r13.x___, r14.xy, tf7
/*   61   */          tfetch2D r13._x__, r14.zw, tf7
/*   62   */          tfetch2D r13.__x_, r13.zw, tf7
/*   63   */          tfetch2D r13.___x, r3.zw, tf7
/*   64   */          serialize
                      mad r5.xy__, r0.zwww, c21.zwww, c21.xyyy
              +       retain_prev r10._
/*    5.0 */       exec
/*   65   */          dp3 r10.x___, r4.zxyy, r4.zxyy
              +       rcp r10.___w, r10.w
/*   66   */          add r2.___w, -r10.zzzz, c15.wwww
              +       rsq r10.x___, r_abs[10].x
/*   67   */          mul r10.xyz_, r10.xxxx, r4.zyxx
              +       rcp r1._y__, r5.w
/*   68   */          mul_sat r15.___w, r2.wwww, r10.wwww
              +       rcp r10.___w, r5.z
/*   69   */          mul r3.xy__, r15.yxxx, r10.wwww
              +       retain_prev r10._
/*   70   */          mul r3.__zw, r12.xxxz, r1.yyyy
              +       retain_prev r10._
/*    5.1 */       exec
/*   71   */          add r14, r10.xyyx, r3.yxzw
              +       retain_prev r10._
/*   72   */          mul r3, r2.zyyz, r3.wxzy
              +       retain_prev r10._
/*   73   */          cndge r1.__z_, -r_abs[1].zzzz, c248.wwww, c247.wwww
              +       retain_prev r10._
/*   74   */          add_sat r1.__z_, r17.zzzz, r1.zzzz
              +       retain_prev r10._
/*   75   */          sge r13, r13, r1.zzzz
              +       maxs r10._, r15.zz
/*   76   */          sge r16, r16, r1.zzzz
              +       muls_prev r12.x___, r10.w
/*    6.0 */       exec
/*   77   */          dp4 r10.___w, r16.xywz, c249.yyyy
              +       maxs r10._, r12.yy
/*   78   */          dp4 r12.__z_, r13, c249.yyyy
              +       muls_prev r12._y__, r1.y
/*   79   */          mad r5.__zw, r2.xxxx, r12.xxxy, r3.yyyz
              +       retain_prev r10._
/*   80   */          add r15.xyz_, r10.zzww, r12.xyzz
              +       retain_prev r10._
/*   81   */          mad r12.__z_, r15.zzzz, c247.zzzz, c250.zzzz
              +       retain_prev r10._
/*   82   */          mul r1.xy__, r15.xyyy, r15.xyyy
              +       cos r13.x___, r8.y
/*    6.1 */       exec
/*   83   */          dp2add r1._y__, r14.zwww, r14.zwww, r1.yyyy
              +       retain_prev r10._
/*   84   */          dp2add r1.__z_, r14.yxxx, r14.yxxx, r1.xxxx
              +       retain_prev r10._
/*   85   */          dp3 r3._y__, -r10.xzyy, r2.zxyy
              +       rsq r12.x___, r_abs[1].z
/*   86   */          mul r13._y__, r13.xxxx, r13.xxxx
              +       rsq r12._y__, r_abs[1].y
/*   87   */          mul r1.xyz_, r15.wxyy, r12.zxyy
              +       retain_prev r10._
/*   88   */          mul r12, r14, r12.xxyy
              +       retain_prev r10._
/*    7.0 */       exec
/*   89   */          mul r8.xy__, r2.xxxx, r1.yzzz
              +       cos r14.x___, r8.z
/*   90   */          dp2add_sat r2.___w, r2.yzzz, r12.zwww, r8.yyyy
              +       retain_prev r10._
/*   91   */          dp2add_sat r7.___w, r2.yzzz, r12.yxxx, r8.xxxx
              +       retain_prev r10._
/*   92   */          mul r14._y__, r14.xxxx, r14.xxxx
              +       log r8.x___, r7.w
/*   93   */          add_sat r13.___w, r5.wwww, r3.xxxx
              +       log r8._y__, r2.w
/*   94   */          mul r3.x_z_, r8.xyyy, c18.xxxx
              +       retain_prev r10._
/*    7.1 */       exec
/*   95   */          add_sat r14.___w, r5.zzzz, r3.wwww
              +       exp r14.__z_, r3.x
/*   96   */          mul r12.xyz_, r14.xyyy, c2.xyzz
              +       exp r13.__z_, r3.z
/*   97   */          mul r15.xyz_, r13.xyyy, c7.xyzz
              +       maxs r10._, r12.zz
/*   98   */          mul r3.__z_, r15.zzzz, r13.wwww
              +       muls_prev r3.x___, r14.w
/*   99   */          add r8._yz_, r3.xxyy, r3.zzyy
              +       retain_prev r10._
/*  100   */          mad r10.xyz_, -r2.xyzz, r8.zzzz, -r10.zyxx
              +       retain_prev r10._
/*    8.0 */       exec
/*  101   */          cube r10, r10.zzxy, r10.yxzz
              +       retain_prev r10._
/*  102   */          max r2.__z_, r10.wwww, r10.wwww
              +       rcp r2.x___, r_abs[10].z
/*  103   */          mad r2.xy__, r10.yxxx, r2.xxxx, c246.zzzz
              +       retain_prev r10._
/*  104   */          setTexLOD r1.w
/*  105   */          tfetch2D r3.xyz_, r0.xy, tf3
/*  106   */          tfetch2D r5, r5.xy, tf1
/*    8.1 */       exec
/*  107   */          tfetchCube r10.xyz_, r2.xyz, tf10, UseComputedLOD=false, UseRegisterLOD=true
/*  108   */          serialize
                      add r0, -c20, c249.yyyy
              +       maxs_sat r9.___w, c0.ww
/*  109   */          mul r10._yzw, r10.xxzy, c19.xxxx
              +       maxs r2.x___, r7.xx
/*  110   */          max r1.___w, r5.wwww, c255.xxxx
              +       maxs r2._y__, c23.xx
/*  111   */          mul r7, r15.xyzy, r13.xzzw
              +       addsc r10.x___, c249.y, r1.x
/*  112   */          mul r12, r12.xyzy, r14.xzzw
              +       maxs r8.x___, r10.xx
/*    9.0 */       exec
/*  113   */          mul r2.__zw, r12.xxxx, r14.wwwz
              +       maxs r8.___w, r9.zz
/*  114   */          mul r1.xy__, r7.xxxx, r13.wzzz
              +       maxs r10.x___, r8.xw
/*  115   */          add r7._yzw, r12.wwyz, r7.wwyz
              +       subsc r8.___w, -c249.y, -r10.x
/*  116   */          add r7.x___, r2.wwww, r1.yyyy
              +       maxs r10._, r2.zz
/*  117   */          mul r7, r7.xywz, r10.xxxx
              +       adds_prev r8.x___, r1.x
/*  118   */          mul r3.xyz_, r3.xyzz, r4.wwww
              +       maxs r10._, r7.yy
/*    9.1 */       exec
/*  119   */          mul r9.xyz_, r7.xwzz, r1.wwww
              +       muls_prev r4._y__, r5.w
/*  120   */          mad r1._yzw, r9.xxyz, c246.wwww, r10.yywz
              +       retain_prev r10._
/*  121   */          mad r10._y__, r9.wwww, c246.xxxx, c247.xxxx
              +       retain_prev r10._
/*  122   */          mul r10.xyz_, r8.wxyy, r10.yxxx
              +       rcp r1.x___, r0.x
/*  123   */          mul r3.xyz_, r3.xzyy, r1.ywzz
              +       addsc r10.___w, c249.y, r10.x
/*  124   */          mul r4.x_z_, r10.yzzz, r5.wwww
              +       rcp r1._y__, r0.z
/*   10.0 */       exec
/*  125   */          add r10.xyz_, r4.xyzz, r11.xyzz
              +       rcp r1.__z_, r0.y
/*  126   */          mad r10.xyz_, r10.wwww, r5.xzyy, r10.xzyy
              +       retain_prev r10._
/*  127   */          mad r10.xyz_, r10.xzyy, r6.yzww, r3.xzyy
              +       retain_prev r10._
/*  128   */          mul_sat r10._yzw, r10.xxzy, r1.xxyz
              +       maxs r10.x___, r2.xy
/*  129   */          mad r10._yzw, r10.yywz, r0.wwww, -c22.xxyz
              +       retain_prev r10._
/*  130   */          mad r6._yzw, r10.yyzw, r10.xxxx, c22.xxyz
              +       retain_prev r10._
/*   10.1 */       exece
/*  131   */          max oC0, r6.yzwx, r6.yzwx
