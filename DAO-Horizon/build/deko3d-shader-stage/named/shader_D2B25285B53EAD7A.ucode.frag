/*    0.0 */       alloc colors
/*    0.1 */       exec
/*   11   */          tfetch2D r8, r0.xy, tf0
/*   12   */          serialize
                      cndeq r12, c248.xxxy, r5.zxyy, c249.yyyy
              +       retain_prev r10._
/*   13   */          dp3 r10.x___, r5.zxyy, c17.zxyy
              +       retain_prev r10._
/*   14   */          dp4 r11.___w, c13.zxyw, r12
              +       retain_prev r10._
/*   15   */          dp4 r9.x___, c12.zxyw, r12
              +       retain_prev r10._
/*   16   */          dp4 r9._y__, c11.zxyw, r12
              +       retain_prev r10._
/*    1.0 */       exec
/*   17   */          dp4 r9.__z_, c10.zxyw, r12
              +       retain_prev r10._
/*   18   */          dp4 r6.x___, c16.zxyw, r12
              +       retain_prev r10._
/*   19   */          dp4 r6._y__, c15.zxyw, r12
              +       maxs r10._, c17.ww
/*   20   */          dp4 r10._y__, c18.zxyw, r12
              +       muls_prev r10.___w, c245.w
/*   21   */          mul_sat r10.__z_, r10.yyyy, c246.yyyy
              +       addsc r10.x___, c249.y, r10.x
/*   22   */          dp4 r6.__z_, c14.zxyw, r12
              +       seqs r10.__z_, r10.z
/*    1.1 */       exec
/*   23   */          cndge r9.xyz_, -r_abs[10].zzzz, r9.xzyy, r6.xzyy
              +       retain_prev r10._
/*   24   */          cndge r10.x___, -r_abs[10].zzzz, r11.wwww, r10.xxxx
              +       retain_prev r10._
/*   25   */          add r9.___w, -r10.yyyy, c17.wwww
              +       rcp r10._y__, r10.x
/*   26   */          mul r6.x_zw, r9.yxxz, r10.yyyy
              +       rcp r10.x___, r10.w
/*   27   */          cndgt r2.___w, -r6.wwww, c247.wwww, c247.xxxx
              +       retain_prev r10._
/*   28   */          mul_sat r10.x__w, r9.zwww, r10.yxxx
              +       maxs r10._y__, r8.ww
/*    2.0 */       exec
/*   29   */          mul r1.___w, r10.xxxx, c251.wwww
              +       mulsc r11.___w, c19.x, r10.y
/*   30   */          cndge r10._y__, -r_abs[10].zzzz, c250.xxxx, r2.wwww
              +       retain_prev r10._
/*   31   */          add r6._y__, r1.wwww, r10.yyyy
              +       addsc r10._y__, c245.x, r10.y
/*   32   */          add r14._y__, r10.yyyy, r1.wwww
              +       subsc r10._y__, -c255.x, -r11.w
/*   33   */          kill_gt r10._, c250.xxxx, r10.yyyy
              +       maxs r10._y__, r6.xx
/*   34   */          add r13, r6.xyxy, c254
              +       addsc r14.x___, c251.x, r10.y
/*    2.1 */       exec
/*   35   */          add r9, r6.xyxy, c252
              +       addsc r14.__z_, c251.y, r6.x
/*   36   */          add r12, r6.xyxy, c253
              +       addsc r14.___w, c251.z, r6.y
/*   37   */          tfetch2D r18.xy__, r0.xy, tf2, FetchValidOnly=false
/*   38   */          tfetch2D r20.x___, r12.zw, tf7, FetchValidOnly=false
/*   39   */          tfetch2D r20._x__, r9.xy, tf7, FetchValidOnly=false
/*   40   */          tfetch2D r20.__x_, r14.xy, tf7, FetchValidOnly=false
/*    3.0 */       exec
/*   41   */          tfetch2D r20.___x, r14.zw, tf7, FetchValidOnly=false
/*   42   */          tfetch2D r15.x___, r13.xy, tf7, FetchValidOnly=false
/*   43   */          tfetch2D r15._x__, r13.zw, tf7, FetchValidOnly=false
/*   44   */          tfetch2D r15.__x_, r12.xy, tf7, FetchValidOnly=false
/*   45   */          tfetch2D r15.___x, r9.zw, tf7, FetchValidOnly=false
/*   46   */          serialize
                      mad r12.xy__, r0.zwww, c23.zwww, c23.xyyy
              +       retain_prev r10._
/*    3.1 */       exec
/*   47   */          mul r10.x___, c20.xxxx, c246.zzzz
              +       retain_prev r10._
/*   48   */          add r16.xyz_, -r5.xyzz, c8.xyzz
              +       retain_prev r10._
/*   49   */          add r17.xyz_, -r5.zyxx, c6.zyxx
              +       retain_prev r10._
/*   50   */          add r13.xyz_, -r5.zyxx, c1.zyxx
              +       rcp r5.x___, c1.w
/*   51   */          dp3 r1.___w, r4.zxyy, r4.zxyy
              +       rcp r5._y__, c6.w
/*   52   */          dp3 r10._y__, r13.xzyy, r13.xzyy
              +       rsq r1.___w, r_abs[1].w
/*    4.0 */       exec
/*   53   */          dp3 r2.___w, r17.xzyy, r17.xzyy
              +       sqrt r14.x___, r_abs[10].y
/*   54   */          dp3 r10._y__, r16.zxyy, r16.zxyy
              +       sqrt r14._y__, r_abs[2].w
/*   55   */          mul r9.xyz_, r1.wwww, r4.zyxx
              +       sqrt r14.__z_, r_abs[10].y
/*   56   */          cndge r10._y__, -r_abs[10].zzzz, c250.yyyy, c247.zzzz
              +       retain_prev r10._
/*   57   */          max r14.xyz_, r14.xyzz, c246.wwww
              +       rcp r5.__z_, c8.w
/*   58   */          mul_sat r5.xyz_, r14.xyzz, r5.xyzz
              +       rcp r10.__z_, r14.z
/*    4.1 */       exec
/*   59   */          mad r5.xyz_, r5.xyzz, c245.wwww, c251.wwww
              +       retain_prev r10._
/*   60   */          mul r16.xyz_, r16.zyxx, r10.zzzz
              +       rcp r10.__z_, r14.y
/*   61   */          mul r19.xyz_, r17.xyzz, r10.zzzz
              +       maxs_sat r5.___w, c0.ww
/*   62   */          add_sat r2.___w, r6.zzzz, r10.yyyy
              +       rcp r10._y__, r14.x
/*   63   */          mul r6.xyz_, r13.zyxx, r10.yyyy
              +       maxs r10._, r9.xx
/*   64   */          add r17.xyz_, r9.xyzz, r6.zyxx
              +       adds_prev r14.x___, r19.x
/*    5.0 */       exec
/*   65   */          add r13._yzw, r9.zzyx, r16.zzyx
              +       maxs r10._, r9.yy
/*   66   */          dp3 r1.___w, r13.wyzz, r13.wyzz
              +       adds_prev r14._y__, r19.y
/*   67   */          dp3 r10._y__, r17.xzyy, r17.xzyy
              +       maxs r10._, r9.zz
/*   68   */          sge r15, r15, r2.wwww
              +       adds_prev r14.__z_, r19.z
/*   69   */          mad r5, r5, c250.wwwz, c249.wwwz
              +       retain_prev r10._
/*   70   */          dp3 r10.__z_, r14.xzyy, r14.xzyy
              +       retain_prev r10._
/*    5.1 */       exec
/*   71   */          sge r20, r20, r2.wwww
              +       rsq r10.__z_, r_abs[10].z
/*   72   */          dp4 r18.__z_, r20.xywz, c249.yyyy
              +       cos r13.x___, r5.x
/*   73   */          dp4 r18.___w, r15, c249.yyyy
              +       cos r15.x___, r5.y
/*   74   */          mul r14.xyz_, r14.xyzz, r10.zzzz
              +       rsq r10.__z_, r_abs[10].y
/*   75   */          add r18.xyz_, r18.xyzz, r18.xyww
              +       muls r15._y__, r15.xx
/*   76   */          mad r18.xyz_, r18.xyzz, c249.yyxx, c247.yyyy
              +       retain_prev r10._
/*    6.0 */       exec
/*   77   */          dp2add r10._y__, r18.xyyy, r18.xyyy, c250.xxxx
              +       retain_prev r10._
/*   78   */          add r10._y__, -r10.yyyy, c249.yyyy
              +       rsq r1.___w, r_abs[1].w
/*   79   */          mul r13._yzw, r13.yyzw, r1.wwww
              +       sqrt r10._y__, r_abs[10].y
/*   80   */          mul r1.xyz_, r10.yyyy, r1.xyzz
              +       maxs r10._, r17.xx
/*   81   */          mad r1.xyz_, r18.yyyy, r2.xzyy, r1.xzyy
              +       retain_prev r10._
/*   82   */          mad r1._yzw, r18.xxxx, r3.xxzy, r1.xxyz
              +       retain_prev r10._
/*    6.1 */       exec
/*   83   */          dp3 r10._y__, r1.zyww, r1.zyww
              +       muls_prev r1.x___, r10.z
/*   84   */          mul r2._y__, r10.wwww, r18.zzzz
              +       rsq r10._y__, r_abs[10].y
/*   85   */          mul r18.xyz_, r1.ywzz, r10.yyyy
              +       maxs r10._, r17.yy
/*   86   */          dp3 r3.x___, -r9.xzyy, r18.zxyy
              +       muls_prev r1._y__, r10.z
/*   87   */          dp3_sat r15.___w, r18.zxyy, r19.xzyy
              +       maxs r10._, r17.zz
/*   88   */          dp3_sat r10._y__, r18.zxyy, r13.wyzz
              +       muls_prev r1.__z_, r10.z
/*    7.0 */       exec
/*   89   */          dp3_sat r10.__z_, r18.zxyy, r1.xzyy
              +       muls r13._y__, r13.xx
/*   90   */          dp3_sat r10.___w, r18.zxyy, r14.xzyy
              +       log r1.x___, r10.z
/*   91   */          dp3 r10.__z_, r18.zxyy, -c3.zxyy
              +       log r1._y__, r10.w
/*   92   */          mul_sat r10.__z_, r10.zzzz, c245.zzzz
              +       log r1.__z_, r10.y
/*   93   */          dp3_sat r13.___w, r18.zxyy, r6.zxyy
              +       subsc r10._y__, c249.y, r10.x
/*   94   */          mul r1.xyz_, r1.xzyy, c20.xxxx
              +       subsc r1.___w, c249.y, r10.z
/*    7.1 */       exec
/*   95   */          mul r2.x___, r10.yyyy, c248.wwww
              +       exp r13.__z_, r1.x
/*   96   */          mul r14.xyz_, r13.xyyy, c2.xyzz
              +       exp r15.__z_, r1.z
/*   97   */          mul r6.xyz_, r15.xyyy, c7.xyzz
              +       maxs r10._, r14.zz
/*   98   */          mul r3.__z_, r6.zzzz, r15.wwww
              +       muls_prev r3._y__, r13.w
/*   99   */          add r12.__zw, r3.xxxy, r3.xxxz
              +       retain_prev r10._
/*  100   */          mad r10.xyz_, -r18.xyzz, r12.zzzz, -r9.zyxx
              +       retain_prev r10._
/*    8.0 */       exec
/*  101   */          cube r10, r10.zzxy, r10.yxzz
              +       retain_prev r10._
/*  102   */          max r9.__z_, r10.wwww, r10.wwww
              +       rcp r2.__z_, r_abs[10].z
/*  103   */          mul r2.__zw, r10.yyyx, r2.zzzz
              +       retain_prev r10._
/*  104   */          add r9.xy_w, r2.zwyy, c248.zzyy
              +       retain_prev r10._
/*  105   */          setTexLOD r2.x
/*  106   */          tfetch2D r3.xyz_, r0.xy, tf3
/*    8.1 */       exec
/*  107   */          tfetch2D r2, r12.xy, tf1
/*  108   */          tfetchCube r10._xyz, r9.xyz, tf10, UseComputedLOD=false, UseRegisterLOD=true
/*  109   */          serialize
                      add r0, -c22, c249.yyyy
              +       maxs r1.x___, r7.xx
/*  110   */          max r1.__z_, r2.wwww, c245.yyyy
              +       cos r17.x___, r5.z
/*  111   */          mul r3.xyz_, r3.xyzz, r4.wwww
              +       muls r17._y__, r17.xx
/*  112   */          dp3_sat r17.___w, r18.zxyy, r16.xzyy
              +       exp r17.__z_, r1.y
/*    9.0 */       exec
/*  113   */          mul r5.xyz_, r17.xyyy, c9.xyzz
              +       maxs r1._y__, c25.xx
/*  114   */          mul r7, r14.xyzy, r13.xzzw
              +       mulsc r4.x___, c21.x, r10.y
/*  115   */          mul r16, r6.xyzy, r15.xzzw
              +       mulsc r4._y__, c21.x, r10.z
/*  116   */          mul r14, r5.xyzy, r17.xzzw
              +       mulsc r4.__z_, c21.x, r10.w
/*  117   */          mul r6.xy__, r14.xxxx, r17.wzzz
              +       maxs r10._, r5.zz
/*  118   */          add r5.xyz_, r7.wyzz, r16.wyzz
              +       muls_prev r6.__z_, r17.w
/*    9.1 */       exec
/*  119   */          mul r10.xy__, r16.xxxx, r15.wzzz
              +       maxs r10._, r5.xx
/*  120   */          add r7._yz_, r5.yyzz, r14.yyzz
              +       adds_prev r10.__z_, r14.w
/*  121   */          mad r12.xy__, r7.xxxx, r13.wzzz, r10.xyyy
              +       retain_prev r10._
/*  122   */          add r10._y_w, r12.xxww, r6.xxzz
              +       maxs r10._, r12.yy
/*  123   */          max r10.x___, r9.wwww, r1.wwww
              +       adds_prev r7.x___, r6.y
/*  124   */          mul r6.xyz_, r10.yzww, r10.xxxx
              +       subsc r10.__z_, -c249.y, -r10.x
/*   10.0 */       exec
/*  125   */          mul r7.xyz_, r7.xyzz, r10.xxxx
              +       rcp r10.x___, r0.x
/*  126   */          mul r5.xyz_, r7.xyzz, r1.zzzz
              +       rcp r10._y__, r0.y
/*  127   */          mad r11.xyz_, r6.xyzz, r2.wwww, r11.xyzz
              +       retain_prev r10._
/*  128   */          mad r10.__z_, r10.zzzz, r5.wwww, c249.yyyy
              +       retain_prev r10._
/*  129   */          mad r2.xyz_, r10.zzzz, r2.xyzz, r11.xyzz
              +       retain_prev r10._
/*  130   */          mad r11.xyz_, r5.xyzz, c246.xxxx, r4.xyzz
              +       retain_prev r10._
/*   10.1 */       exece
/*  131   */          mul r11.xyz_, r3.xyzz, r11.xyzz
              +       rcp r10.__z_, r0.z
/*  132   */          mad r11.xyz_, r2.xyzz, r8.xyzz, r11.xyzz
              +       retain_prev r10._
/*  133   */          mul_sat r10._yzw, r11.xxyz, r10.xxyz
              +       maxs r10.x___, r1.xy
/*  134   */          mad r10._yzw, r10.yyzw, r0.wwww, -c24.xxyz
              +       retain_prev r10._
/*  135   */          mad r11.xyz_, r10.yzww, r10.xxxx, c24.xyzz
              +       retain_prev r10._
/*  136   */          max oC0, r11, r11
