/*    0.0 */       alloc colors
/*    0.1 */       exec
/*   10   */          tfetch2D r6.wxyz, r0.xy, tf0
/*   11   */          serialize
                      mul r6.x___, r6.xxxx, c13.xxxx
              +       retain_prev r10._
/*   12   */          add r8, -c16, c251.yyyy
              +       subsc r10.x___, -c246.w, -r6.x
/*   13   */          kill_gt r10._, c250.wwww, r10.xxxx
              +       retain_prev r10._
/*   14   */          tfetch2D r10._x_y, r0.xy, tf2, FetchValidOnly=false
/*   15   */          serialize
                      mad r9.xy__, r0.zwww, c17.zwww, c17.xyyy
              +       retain_prev r10._
/*    1.0 */       exec
/*   16   */          dp3 r10.x___, r5.zxyy, c11.zxyy
              +       retain_prev r10._
/*   17   */          cndeq r15, c248.zzzw, r5.zxyy, c251.yyyy
              +       retain_prev r10._
/*   18   */          dp4 r10.__z_, c7.zxyw, r15
              +       retain_prev r10._
/*   19   */          dp4 r14.x___, c6.zxyw, r15
              +       retain_prev r10._
/*   20   */          dp4 r14._y__, c5.zxyw, r15
              +       retain_prev r10._
/*   21   */          dp4 r14.__z_, c4.zxyw, r15
              +       maxs r10._, -r5.xx
/*    1.1 */       exec
/*   22   */          dp4 r13.x___, c10.zxyw, r15
              +       adds_prev r16.x___, c1.x
/*   23   */          dp4 r13._y__, c9.zxyw, r15
              +       maxs r10._, -r5.yy
/*   24   */          add r10._y_w, r10.yyww, r10.yyww
              +       adds_prev r16._y__, c1.y
/*   25   */          add r10.xy_w, r10.xyww, c251.ywww
              +       maxs r10._, -r5.zz
/*   26   */          dp2add r11.___w, r10.ywww, r10.ywww, c250.wwww
              +       retain_prev r10._
/*   27   */          add r0.__z_, -r11.wwww, c251.yyyy
              +       adds_prev r16.__z_, c1.z
/*    2.0 */       exec
/*   28   */          dp3 r11.___w, r16.zxyy, r16.zxyy
              +       sqrt r0.__z_, r_abs[0].z
/*   29   */          mul r1.xyz_, r0.zzzz, r1.xyzz
              +       retain_prev r10._
/*   30   */          mad r1.xyz_, r10.wwww, r2.xzyy, r1.xzyy
              +       retain_prev r10._
/*   31   */          mad r1._yzw, r10.yyyy, r3.xxzy, r1.xxyz
              +       retain_prev r10._
/*   32   */          dp3 r0.__z_, r1.zyww, r1.zyww
              +       retain_prev r10._
/*   33   */          dp4 r1.x___, c12.zxyw, r15
              +       rsq r0.__z_, r_abs[0].z
/*    2.1 */       exec
/*   34   */          mul r12._yzw, r1.yywz, r0.zzzz
              +       retain_prev r10._
/*   35   */          dp3 r1._y__, r12.wyzz, -c3.zxyy
              +       retain_prev r10._
/*   36   */          mul_sat r0.__zw, r1.yyyx, c248.xxxy
              +       sqrt r10._y__, r_abs[11].w
/*   37   */          dp4 r13.__z_, c8.zxyw, r15
              +       seqs r10.___w, r0.w
/*   38   */          cndge r3.xyz_, -r_abs[10].wwww, r14.xzyy, r13.xzyy
              +       retain_prev r10._
/*   39   */          cndge r10.x___, -r_abs[10].wwww, r10.zzzz, r10.xxxx
              +       retain_prev r10._
/*    3.0 */       exec
/*   40   */          max r3.___w, r10.yyyy, c252.wwww
              +       rcp r10.x___, r10.x
/*   41   */          mul r15.x_zw, r3.yxxz, r10.xxxx
              +       rcp r10.__z_, c1.w
/*   42   */          cndgt r10._y__, -r15.wwww, c246.zzzz, c246.yyyy
              +       retain_prev r10._
/*   43   */          mul_sat r10.x_z_, r3.zwww, r10.xzzz
              +       retain_prev r10._
/*   44   */          mul r10.x_z_, r10.zxxx, c249.wzzz
              +       retain_prev r10._
/*   45   */          cndge r10._y__, -r_abs[10].wwww, c249.xxxx, r10.yyyy
              +       retain_prev r10._
/*    3.1 */       exec
/*   46   */          add r15._y__, r10.zzzz, r10.yyyy
              +       retain_prev r10._
/*   47   */          add r17.x_zw, r15.xxxy, c250.xyyz
              +       retain_prev r10._
/*   48   */          add r13, r15.xxyy, c255.xzwy
              +       addsc r10._y__, c246.x, r10.y
/*   49   */          add r2, r15.xyxy, c253
              +       maxs r10._, r10.yy
/*   50   */          add r5, r15.xyxy, c254
              +       adds_prev r17._y__, r10.z
/*   51   */          tfetch2D r14.x___, r5.zw, tf7, FetchValidOnly=false
/*    4.0 */       exec
/*   52   */          tfetch2D r14._x__, r2.xy, tf7, FetchValidOnly=false
/*   53   */          tfetch2D r14.__x_, r17.xy, tf7, FetchValidOnly=false
/*   54   */          tfetch2D r14.___x, r17.zw, tf7, FetchValidOnly=false
/*   55   */          tfetch2D r13.x___, r13.xw, tf7, FetchValidOnly=false
/*   56   */          tfetch2D r13._x__, r13.yz, tf7, FetchValidOnly=false
/*   57   */          tfetch2D r13.__x_, r5.xy, tf7, FetchValidOnly=false
/*    4.1 */       exec
/*   58   */          tfetch2D r13.___x, r2.zw, tf7, FetchValidOnly=false
/*   59   */          tfetch2D r5, r9.xy, tf1, FetchValidOnly=false
/*   60   */          serialize
                      mad r2.___w, -c14.xxxx, c245.yyyy, c251.yyyy
              +       retain_prev r10._
/*   61   */          mul r11.___w, c11.wwww, c249.wwww
              +       retain_prev r10._
/*   62   */          dp3 r10._y__, r4.zxyy, r4.zxyy
              +       retain_prev r10._
/*   63   */          max r2.x___, r5.wwww, c245.xxxx
              +       rsq r10._y__, r_abs[10].y
/*    5.0 */       exec
/*   64   */          mul r9.xyz_, r10.yyyy, r4.xyzz
              +       rcp r10._y__, r3.w
/*   65   */          mul r3.xyz_, r16.xyzz, r10.yyyy
              +       retain_prev r10._
/*   66   */          add r16.xyz_, r9.xyzz, r3.xyzz
              +       subsc r1.x___, c11.w, r1.x
/*   67   */          dp3 r10._y__, r16.zxyy, r16.zxyy
              +       rcp r11.___w, r11.w
/*   68   */          mul_sat r2._y__, r1.xxxx, r11.wwww
              +       rsq r10._y__, r_abs[10].y
/*   69   */          mul r1.xyz_, r16.xyzz, r10.yyyy
              +       retain_prev r10._
/*    5.1 */       exec
/*   70   */          dp3_sat r10._y__, r12.wyzz, r1.zxyy
              +       retain_prev r10._
/*   71   */          dp3 r1.x___, -r9.zxyy, r12.wyzz
              +       log r11.___w, r10.y
/*   72   */          cndge r10._y__, -r_abs[10].wwww, c249.yyyy, c247.zzzz
              +       retain_prev r10._
/*   73   */          add_sat r10._y__, r15.zzzz, r10.yyyy
              +       retain_prev r10._
/*   74   */          sge r13, r13, r10.yyyy
              +       retain_prev r10._
/*   75   */          sge r14, r14, r10.yyyy
              +       retain_prev r10._
/*    6.0 */       exec
/*   76   */          dp4 r1._y__, r14.xywz, c251.yyyy
              +       retain_prev r10._
/*   77   */          dp4 r1.__z_, r13, c251.yyyy
              +       maxs_sat r1.___w, c0.ww
/*   78   */          add r1._yz_, r1.xxyy, r1.xxzz
              +       addsc r1.x___, c249.z, r10.x
/*   79   */          mad r10.xyz_, -r12.yzww, r1.yyyy, -r9.xyzz
              +       retain_prev r10._
/*   80   */          mul r1._yzw, r1.wwxz, c252.xxyz
              +       retain_prev r10._
/*   81   */          cube r10, r10.zzxy, r10.yxzz
              +       retain_prev r10._
/*    6.1 */       exec
/*   82   */          add r1.x___, r1.wwww, -c251.yyyy
              +       rcp r2.__z_, r_abs[10].z
/*   83   */          mad r9.xy__, r10.yxxx, r2.zzzz, c247.wwww
              +       retain_prev r10._
/*   84   */          mul r1.x___, r2.yyyy, r1.xxxx
              +       mulsc r2.__z_, c14.x, r11.w
/*   85   */          add r1._yzw, r1.yyxz, c251.xxyz
              +       subsc r1.x___, c251.y, r0.z
/*   86   */          max r9.__z_, r10.wwww, r10.wwww
              +       cos r12.x___, r1.w
/*   87   */          dp3_sat r12.___w, r12.wyzz, r3.zxyy
              +       maxs r2._y__, r1.zz
/*    7.0 */       exec
/*   88   */          mul r12._y__, r12.xxxx, r12.xxxx
              +       exp r12.__z_, r2.z
/*   89   */          mul r10.xyz_, r12.xyyy, c2.xyzz
              +       maxs r2.__z_, r1.xx
/*   90   */          mul r3, r10.xyzy, r12.xzzw
              +       maxs r1.x___, r2.yz
/*   91   */          mul r10.xy__, r3.xxxx, r12.wzzz
              +       subsc r10.___w, -c251.y, -r1.x
/*   92   */          mul r3.xy_w, r3.yzww, r1.xxxx
              +       maxs r10._, r10.zz
/*   93   */          mul r2._yz_, r3.xxyy, r2.xxxx
              +       muls_prev r10.__z_, r12.w
/*    7.1 */       exec
/*   94   */          mul r10, r10.yxzw, r1.xxxy
              +       retain_prev r10._
/*   95   */          mul r2.x___, r10.xxxx, r2.xxxx
              +       retain_prev r10._
/*   96   */          mul r2, r2, c247.xxxy
              +       retain_prev r10._
/*   97   */          setTexLOD r2.w
/*   98   */          tfetchCube r3.xyz_, r9.xyz, tf10, UseComputedLOD=false, UseRegisterLOD=true
/*   99   */          tfetch2D r0.xyz_, r0.xy, tf3
/*    8.0 */       exec
/*  100   */          serialize
                      max r10.x___, r7.xxxx, c19.xxxx
              +       retain_prev r10._
/*  101   */          mul r1.xyz_, r0.xyzz, r4.wwww
              +       maxs r10._, r3.ww
/*  102   */          add r10.___w, r10.wwww, c251.yyyy
              +       muls_prev r0._y__, r5.w
/*  103   */          mul r0.x_z_, r10.yzzz, r5.wwww
              +       rcp r10._y__, r8.x
/*  104   */          add r11.xyz_, r0.xyzz, r11.xyzz
              +       rcp r10.__z_, r8.z
/*  105   */          mad r0.xyz_, r10.wwww, r5.xzyy, r11.xzyy
              +       retain_prev r10._
/*    8.1 */       exec
/*  106   */          mad r11.xyz_, r3.xyzz, c15.xxxx, r2.xyzz
              +       retain_prev r10._
/*  107   */          mul r11.xyz_, r1.xzyy, r11.xzyy
              +       rcp r10.___w, r8.y
/*  108   */          mad r11.xyz_, r0.xzyy, r6.yzww, r11.xzyy
              +       retain_prev r10._
/*  109   */          mul_sat r10._yzw, r11.xxzy, r10.yyzw
              +       retain_prev r10._
/*  110   */          mad r10._yzw, r10.yywz, r8.wwww, -c18.xxyz
              +       retain_prev r10._
/*  111   */          mad r6._yzw, r10.yyzw, r10.xxxx, c18.xxyz
              +       retain_prev r10._
/*    9.0 */       exece
/*  112   */          max oC0, r6.yzwx, r6.yzwx
/*    9.1 */       cnop
