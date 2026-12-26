/*    0.0 */       alloc colors
/*    0.1 */       exec
/*   11   */          dp3 r6.___w, r5.zxyy, c16.zxyy
              +       retain_prev r10._
/*   12   */          add r8.xyz_, -r5.zyxx, c5.zyxx
              +       retain_prev r10._
/*   13   */          add r14.xyz_, -r5.zyxx, c0.zyxx
              +       retain_prev r10._
/*   14   */          cndeq r16, c250.xxxy, r5.zxyy, c250.yyyy
              +       retain_prev r10._
/*   15   */          dp4 r10.x___, c12.zxyw, r16
              +       maxs r10._, -r5.xx
/*   16   */          dp4 r15.x___, c11.zxyw, r16
              +       adds_prev r9.x___, c7.x
/*    1.0 */       exec
/*   17   */          dp4 r15._y__, c10.zxyw, r16
              +       maxs r10._, -r5.yy
/*   18   */          dp4 r15.__z_, c9.zxyw, r16
              +       adds_prev r9._y__, c7.y
/*   19   */          dp4 r13.x___, c15.zxyw, r16
              +       maxs r10._, -r5.zz
/*   20   */          dp4 r13._y__, c14.zxyw, r16
              +       adds_prev r9.__z_, c7.z
/*   21   */          dp3 r10.__z_, r9.zxyy, r9.zxyy
              +       rcp r6.x___, c0.w
/*   22   */          dp3 r10.___w, r14.xzyy, r14.xzyy
              +       rcp r6._y__, c5.w
/*    1.1 */       exec
/*   23   */          dp3 r10._y__, r8.xzyy, r8.xzyy
              +       sqrt r12.x___, r_abs[10].w
/*   24   */          dp4 r10.___w, c17.zxyw, r16
              +       sqrt r12._y__, r_abs[10].y
/*   25   */          mul_sat r10._y__, r10.wwww, c247.yyyy
              +       sqrt r12.__z_, r_abs[10].z
/*   26   */          dp4 r13.__z_, c13.zxyw, r16
              +       seqs r10._y__, r10.y
/*   27   */          cndge r5.xyz_, -r_abs[10].yyyy, r15.xzyy, r13.xzyy
              +       retain_prev r10._
/*   28   */          max r12.xyz_, r12.xyzz, c247.zzzz
              +       rcp r6.__z_, c7.w
/*    2.0 */       exec
/*   29   */          mul_sat r6.xyz_, r12.xyzz, r6.xyzz
              +       retain_prev r10._
/*   30   */          mul r6.xyz_, r6.xyzz, c248.xxxx
              +       maxs r10._, c16.ww
/*   31   */          add r6, r6.xzyw, c249.zzzw
              +       muls_prev r10.__z_, c248.x
/*   32   */          cndge r10.x___, -r_abs[10].yyyy, r10.xxxx, r6.wwww
              +       retain_prev r10._
/*   33   */          add r5.___w, -r10.wwww, c16.wwww
              +       rcp r10.x___, r10.x
/*   34   */          mul r19.x_zw, r5.yxxz, r10.xxxx
              +       rcp r10.__z_, r10.z
/*    2.1 */       exec
/*   35   */          mul_sat r0.__zw, r5.wwwz, r10.zzzx
              +       retain_prev r10._
/*   36   */          cndgt r10.x___, -r19.wwww, c248.wwww, c247.wwww
              +       retain_prev r10._
/*   37   */          cndge r13.___w, -r_abs[10].yyyy, c251.zzzz, r10.xxxx
              +       retain_prev r10._
/*   38   */          add r5, -c21, c250.yyyy
              +       mulsc r10.x___, c249.z, r0.w
/*   39   */          mul r13.xyz_, r6.xzyy, c247.xxxx
              +       maxs r10._, r10.xx
/*   40   */          add r6, r13.xywz, c251.xxyx
              +       adds_prev r19._y__, r13.w
/*    3.0 */       exec
/*   41   */          add r20.x_zw, r19.xxxy, c252.xyyz
              +       retain_prev r10._
/*   42   */          add r17, r19.xxyy, c255.xzwy
              +       retain_prev r10._
/*   43   */          add r15, r19.xyxy, c253
              +       maxs r10._, r6.zz
/*   44   */          add r16, r19.xyxy, c254
              +       adds_prev r20._y__, r10.x
/*   45   */          tfetch2D r13.xy__, r0.xy, tf2, FetchValidOnly=false
/*   46   */          tfetch2D r18.x___, r16.zw, tf7, FetchValidOnly=false
/*    3.1 */       exec
/*   47   */          tfetch2D r18._x__, r15.xy, tf7, FetchValidOnly=false
/*   48   */          tfetch2D r18.__x_, r20.xy, tf7, FetchValidOnly=false
/*   49   */          tfetch2D r18.___x, r20.zw, tf7, FetchValidOnly=false
/*   50   */          tfetch2D r17.x___, r17.xw, tf7, FetchValidOnly=false
/*   51   */          tfetch2D r17._x__, r17.yz, tf7, FetchValidOnly=false
/*   52   */          tfetch2D r17.__x_, r16.xy, tf7, FetchValidOnly=false
/*    4.0 */       exec
/*   53   */          tfetch2D r17.___x, r15.zw, tf7, FetchValidOnly=false
/*   54   */          serialize
                      mad r16._y__, -c19.xxxx, c246.yyyy, c250.yyyy
              +       retain_prev r10._
/*   55   */          dp3 r10.x___, r4.zxyy, r4.zxyy
              +       retain_prev r10._
/*   56   */          cndge r10.___w, -r_abs[10].yyyy, c251.wwww, c248.yyyy
              +       retain_prev r10._
/*   57   */          max r1.___w, r7.xxxx, c23.xxxx
              +       rsq r10.x___, r_abs[10].x
/*   58   */          mul r10.xyz_, r10.xxxx, r4.zyxx
              +       rcp r2.___w, r12.y
/*    4.1 */       exec
/*   59   */          mul r8._yzw, r8.xxyz, r2.wwww
              +       rcp r2.___w, r12.x
/*   60   */          mul r7.xyz_, r14.zyxx, r2.wwww
              +       rcp r2.___w, r12.z
/*   61   */          mul r14._yzw, r9.zzyx, r2.wwww
              +       retain_prev r10._
/*   62   */          add r9.xyz_, r10.zyxx, r14.wzyy
              +       retain_prev r10._
/*   63   */          add r15.xyz_, r10.xyzz, r7.zyxx
              +       retain_prev r10._
/*   64   */          add r12.xyz_, r10.xyzz, r8.yzww
              +       retain_prev r10._
/*    5.0 */       exec
/*   65   */          dp3 r2.___w, r12.xzyy, r12.xzyy
              +       retain_prev r10._
/*   66   */          dp3 r7.___w, r15.xzyy, r15.xzyy
              +       rsq r2.___w, r_abs[2].w
/*   67   */          dp3 r3.___w, r9.zxyy, r9.zxyy
              +       rsq r7.___w, r_abs[7].w
/*   68   */          mul r15.xyz_, r15.xyzz, r7.wwww
              +       rsq r3.___w, r_abs[3].w
/*   69   */          mul r9.xyz_, r9.xyzz, r3.wwww
              +       retain_prev r10._
/*   70   */          mul r12.xyz_, r12.xyzz, r2.wwww
              +       retain_prev r10._
/*    5.1 */       exec
/*   71   */          add_sat r10.___w, r19.zzzz, r10.wwww
              +       retain_prev r10._
/*   72   */          sge r17, r17, r10.wwww
              +       retain_prev r10._
/*   73   */          sge r18, r18, r10.wwww
              +       retain_prev r10._
/*   74   */          dp4 r13.__z_, r18.xywz, c250.yyyy
              +       retain_prev r10._
/*   75   */          dp4 r13.___w, r17, c250.yyyy
              +       retain_prev r10._
/*   76   */          add r16.x_zw, r13.zxxy, r13.wxxy
              +       cos r8.x___, r6.y
/*    6.0 */       exec
/*   77   */          add r13.__zw, r16.zzzw, c250.zzzz
              +       retain_prev r10._
/*   78   */          dp2add r10.___w, r13.zwww, r13.zwww, c252.wwww
              +       retain_prev r10._
/*   79   */          add r10.___w, -r10.wwww, c250.yyyy
              +       cos r13.x___, r6.x
/*   80   */          mul r13._y__, r13.xxxx, r13.xxxx
              +       sqrt r10.___w, r_abs[10].w
/*   81   */          mul r1.xyz_, r10.wwww, r1.xyzz
              +       retain_prev r10._
/*   82   */          mad r1.xyz_, r13.wwww, r2.xzyy, r1.xzyy
              +       retain_prev r10._
/*    6.1 */       exec
/*   83   */          mad r1.xyz_, r13.zzzz, r3.xzyy, r1.xyzz
              +       retain_prev r10._
/*   84   */          dp3 r10.___w, r1.yxzz, r1.yxzz
              +       retain_prev r10._
/*   85   */          mul r3.xy__, r16.xyyy, c249.xyyy
              +       rsq r10.___w, r_abs[10].w
/*   86   */          mul r6.xyz_, r1.xzyy, r10.wwww
              +       retain_prev r10._
/*   87   */          dp3 r1.x___, -r10.xzyy, r6.zxyy
              +       retain_prev r10._
/*   88   */          dp3_sat r10.___w, r6.zxyy, r15.xzyy
              +       retain_prev r10._
/*    7.0 */       exec
/*   89   */          dp3_sat r1._y__, r6.zxyy, r12.xzyy
              +       log r2.x___, r10.w
/*   90   */          dp3_sat r10.___w, r6.zxyy, r9.zxyy
              +       log r2._y__, r1.y
/*   91   */          dp3_sat r8.___w, r6.zxyy, r8.ywzz
              +       log r2.__z_, r10.w
/*   92   */          mul r2.xy_w, r2.xyzz, c19.xxxx
              +       muls r8._y__, r8.xx
/*   93   */          dp3_sat r13.___w, r6.zxyy, r7.zxyy
              +       exp r13.__z_, r2.x
/*   94   */          mul r7.xyz_, r13.xyyy, c1.xyzz
              +       exp r8.__z_, r2.y
/*    7.1 */       exec
/*   95   */          mul r15.xyz_, r8.xyyy, c6.xyzz
              +       maxs r10._, r7.zz
/*   96   */          mul r1.__z_, r15.zzzz, r8.wwww
              +       muls_prev r1._y__, r13.w
/*   97   */          add r12.__zw, r1.xxxy, r1.xxxz
              +       retain_prev r10._
/*   98   */          mad r10.xyz_, -r6.xyzz, r12.zzzz, -r10.zyxx
              +       retain_prev r10._
/*   99   */          cube r10, r10.zzxy, r10.yxzz
              +       retain_prev r10._
/*  100   */          max r9.__z_, r10.wwww, r10.wwww
              +       rcp r1.x___, r_abs[10].z
/*    8.0 */       exec
/*  101   */          mul r3.__zw, r10.yyyx, r1.xxxx
              +       retain_prev r10._
/*  102   */          add r9.xy_w, r3.zwxx, c250.wwzz
              +       retain_prev r10._
/*  103   */          setTexLOD r3.y
/*  104   */          tfetch2D r3.xyz_, r0.xy, tf0
/*  105   */          tfetch2D r2.xyz_, r0.xy, tf4
/*  106   */          tfetch2D r1.xyz_, r0.xy, tf3
/*    8.1 */       exec
/*  107   */          tfetchCube r10._xyz, r9.xyz, tf10, UseComputedLOD=false, UseRegisterLOD=true
/*  108   */          serialize
                      max oC0._, r10, r10
              +       maxs oC0.___w, c18.xx
/*  109   */          mul r1.xyz_, r1.xyzz, r4.wwww
              +       cos r14.x___, r6.w
/*  110   */          dp3_sat r14.___w, r6.zxyy, r14.ywzz
              +       mulsc r4.x___, c20.x, r10.y
/*  111   */          dp3 r10.x___, r6.zxyy, -c2.zxyy
              +       mulsc r4._y__, c20.x, r10.z
/*  112   */          mul_sat r10.x___, r10.xxxx, c248.zzzz
              +       muls r14._y__, r14.xx
/*    9.0 */       exec
/*  113   */          add r0.x___, -r10.xxxx, c250.yyyy
              +       exp r14.__z_, r2.w
/*  114   */          mul r6.xyz_, r14.xyyy, c8.xyzz
              +       mulsc r4.__z_, c20.x, r10.w
/*  115   */          mul r7, r7.yzyx, r13.zzwx
              +       maxs r10._, r6.zz
/*  116   */          mul r6, r6.xyzy, r14.xzzw
              +       muls_prev r10.___w, r14.w
/*  117   */          mul r15, r15.xyzy, r8.xzzw
              +       maxs r10._, r6.xx
/*  118   */          mul r8.x_z_, r15.xxxx, r8.wzzz
              +       muls_prev r10._y__, r14.w
/*    9.1 */       exec
/*  119   */          add r7.xyz_, r7.zxyy, r15.wyzz
              +       maxs r10._, r6.xx
/*  120   */          add r8._y__, r7.xxxx, r6.wwww
              +       muls_prev r10.__z_, r14.z
/*  121   */          mad r12.xy__, r7.wwww, r13.wzzz, r8.xzzz
              +       retain_prev r10._
/*  122   */          add r6.x___, r12.yyyy, r10.zzzz
              +       rcp r10.x___, r5.x
/*  123   */          add r8.x_z_, r12.xwww, r10.ywww
              +       rcp r10.__z_, r5.y
/*  124   */          mad r10._y__, r0.zzzz, r9.wwww, c250.yyyy
              +       retain_prev r10._
/*   10.0 */       exec
/*  125   */          max r10._y__, r10.yyyy, r0.xxxx
              +       rcp r10.___w, r5.z
/*  126   */          mad r11.xyz_, r8.xyzz, r10.yyyy, r11.xyzz
              +       retain_prev r10._
/*  127   */          add r6._yz_, r7.yyzz, r6.yyzz
              +       mulsc r10._y__, c246.x, r10.y
/*  128   */          mad r0.xyz_, r10.yyyy, r6.xyzz, r4.xyzz
              +       retain_prev r10._
/*  129   */          mad r11.xyz_, r11.xyzz, r3.xyzz, r2.xyzz
              +       retain_prev r10._
/*  130   */          mad r11.xyz_, r1.xyzz, r0.xyzz, r11.xyzz
              +       retain_prev r10._
/*   10.1 */       exece
/*  131   */          mul_sat r10.xyz_, r11.xyzz, r10.xzww
              +       retain_prev r10._
/*  132   */          mad r10.xyz_, r10.xyzz, r5.wwww, -c22.xyzz
              +       retain_prev r10._
/*  133   */          mad oC0.xyz_, r10.xyzz, r1.wwww, c22.xyzz
