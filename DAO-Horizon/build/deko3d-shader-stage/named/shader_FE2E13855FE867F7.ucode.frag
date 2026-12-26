/*    0.0 */       alloc colors
/*    0.1 */       exec
/*   12   */          add r12.xyz_, -r5.zyxx, c6.zyxx
              +       retain_prev r10._
/*   13   */          add r14.xyz_, -r5.zyxx, c1.zyxx
              +       maxs r10._, -r5.xx
/*   14   */          dp3 r10.x___, r5.zxyy, c17.zxyy
              +       adds_prev r8.x___, c8.x
/*   15   */          cndeq r9, c250.xxxy, r5.zxyy, c250.yyyy
              +       retain_prev r10._
/*   16   */          dp4 r6.x___, c12.zxyw, r9
              +       maxs r10._, -r5.yy
/*   17   */          dp4 r6._y__, c11.zxyw, r9
              +       adds_prev r8._y__, c8.y
/*    1.0 */       exec
/*   18   */          dp4 r6.__z_, c10.zxyw, r9
              +       maxs r10._, -r5.zz
/*   19   */          dp4 r6.___w, c13.zxyw, r9
              +       adds_prev r8.__z_, c8.z
/*   20   */          dp4 r5.x___, c16.zxyw, r9
              +       addsc r5.___w, c250.y, r10.x
/*   21   */          dp4 r5._y__, c15.zxyw, r9
              +       rcp r11.x___, c1.w
/*   22   */          dp3 r10.___w, r8.zxyy, r8.zxyy
              +       rcp r11._y__, c6.w
/*   23   */          dp3 r10.x___, r14.xzyy, r14.xzyy
              +       rcp r11.__z_, c8.w
/*    1.1 */       exec
/*   24   */          dp3 r10._y__, r12.xzyy, r12.xzyy
              +       sqrt r10.x___, r_abs[10].x
/*   25   */          dp4 r1.___w, c18.zxyw, r9
              +       sqrt r10._y__, r_abs[10].y
/*   26   */          mul_sat r10.__z_, r1.wwww, c247.zzzz
              +       sqrt r10.___w, r_abs[10].w
/*   27   */          dp4 r5.__z_, c14.zxyw, r9
              +       seqs r10.__z_, r10.z
/*   28   */          cndge r5, -r_abs[10].zzzz, r6.zxyw, r5.zxyw
              +       retain_prev r10._
/*   29   */          max r9.xyz_, r10.xyww, c247.wwww
              +       rcp r10.x___, r5.w
/*    2.0 */       exec
/*   30   */          mul_sat r11._yzw, r9.xxyz, r11.xxyz
              +       maxs r10._, r5.zz
/*   31   */          mul r19.x_zw, r5.xyyz, r10.xxxx
              +       muls_prev_sat r11.x___, r10.x
/*   32   */          cndgt r10.x___, -r19.wwww, c247.yyyy, c248.wwww
              +       retain_prev r10._
/*   33   */          mul r11, r11, c251.zwww
              +       retain_prev r10._
/*   34   */          cndge r10._y__, -r_abs[10].zzzz, c249.zzzz, r10.xxxx
              +       retain_prev r10._
/*   35   */          add r19._y__, r11.xxxx, r10.yyyy
              +       retain_prev r10._
/*    2.1 */       exec
/*   36   */          add r15.x_zw, r19.xxxy, c252.xyyz
              +       retain_prev r10._
/*   37   */          add r13, r19.xyxy, c255
              +       addsc r10.x___, c247.x, r10.y
/*   38   */          add r5, r19.xyxy, c253
              +       maxs r10._, r10.xx
/*   39   */          add r6, r19.xyxy, c254
              +       adds_prev r15._y__, r11.x
/*   40   */          tfetch2D r17.x___, r6.zw, tf7, FetchValidOnly=false
/*   41   */          tfetch2D r17._x__, r5.xy, tf7, FetchValidOnly=false
/*    3.0 */       exec
/*   42   */          tfetch2D r17.__x_, r15.xy, tf7, FetchValidOnly=false
/*   43   */          tfetch2D r17.___x, r15.zw, tf7, FetchValidOnly=false
/*   44   */          tfetch2D r16.x___, r13.xy, tf7, FetchValidOnly=false
/*   45   */          tfetch2D r16._x__, r13.zw, tf7, FetchValidOnly=false
/*   46   */          tfetch2D r16.__x_, r6.xy, tf7, FetchValidOnly=false
/*   47   */          tfetch2D r16.___x, r5.zw, tf7, FetchValidOnly=false
/*    3.1 */       exec
/*   48   */          tfetch2D r13.xy__, r0.xy, tf2
/*   49   */          serialize
                      mad r5.xy__, r0.zwww, c23.zwww, c23.xyyy
              +       retain_prev r10._
/*   50   */          mad r5.___w, -c20.xxxx, c246.yyyy, c250.yyyy
              +       retain_prev r10._
/*   51   */          mul r10.x___, c17.wwww, c251.wwww
              +       retain_prev r10._
/*   52   */          dp3 r10.___w, r4.zxyy, r4.zxyy
              +       retain_prev r10._
/*   53   */          add r10._y__, -r1.wwww, c17.wwww
              +       rsq r10.___w, r_abs[10].w
/*    4.0 */       exec
/*   54   */          mul r6.xyz_, r10.wwww, r4.zyxx
              +       rcp r10.x___, r10.x
/*   55   */          cndge r3.___w, -r_abs[10].zzzz, c249.wwww, c248.zzzz
              +       retain_prev r10._
/*   56   */          mul_sat r18.x___, r10.yyyy, r10.xxxx
              +       rcp r10.x___, r9.x
/*   57   */          mul r10.x_zw, r14.zyyx, r10.xxxx
              +       rcp r10._y__, r9.y
/*   58   */          mul r14._yzw, r12.xxyz, r10.yyyy
              +       rcp r10._y__, r9.z
/*   59   */          mul r15.xyz_, r8.zyxx, r10.yyyy
              +       retain_prev r10._
/*    4.1 */       exec
/*   60   */          add r8.xyz_, r6.zyxx, r15.zyxx
              +       retain_prev r10._
/*   61   */          add r12.xyz_, r6.xyzz, r14.yzww
              +       retain_prev r10._
/*   62   */          add r9.xyz_, r6.xyzz, r10.wzxx
              +       retain_prev r10._
/*   63   */          dp3 r10._y__, r9.xzyy, r9.xzyy
              +       retain_prev r10._
/*   64   */          dp3 r1.___w, r12.xzyy, r12.xzyy
              +       maxs r10._, r19.zz
/*   65   */          dp3 r2.___w, r8.zxyy, r8.zxyy
              +       adds_prev_sat r3.___w, r3.w
/*    5.0 */       exec
/*   66   */          sge r16, r16, r3.wwww
              +       retain_prev r10._
/*   67   */          sge r17, r17, r3.wwww
              +       retain_prev r10._
/*   68   */          add r11.xyz_, r11.yzww, c251.zzzz
              +       maxs_sat r11.___w, c0.ww
/*   69   */          dp4 r5.__z_, r17.xywz, c250.yyyy
              +       adds r17._y__, r13.xx
/*   70   */          dp4 r3.___w, r16, c250.yyyy
              +       adds r17.__z_, r13.yy
/*   71   */          add r5.__z_, r5.zzzz, r3.wwww
              +       rsq r2.___w, r_abs[2].w
/*    5.1 */       exec
/*   72   */          mul r8.xyz_, r8.xyzz, r2.wwww
              +       rsq r1.___w, r_abs[1].w
/*   73   */          mul r12.xyz_, r12.xyzz, r1.wwww
              +       rsq r10._y__, r_abs[10].y
/*   74   */          mad r11, r11, c249.yyyx, c248.yyyx
              +       retain_prev r10._
/*   75   */          mul r13.xyz_, r9.xyzz, r10.yyyy
              +       cos r16.x___, r11.z
/*   76   */          mul r17.x__w, r5.zwww, c251.xyyy
              +       cos r14.x___, r11.y
/*   77   */          add r18._yzw, r17.xxyz, c250.zzzz
              +       retain_prev r10._
/*    6.0 */       exec
/*   78   */          mul r9.xyz_, r18.zwxx, r18.zwyy
              +       retain_prev r10._
/*   79   */          max r10._, r10, r10
              +       adds r10._y__, r9.xy
/*   80   */          add r10._y__, -r10.yyyy, c250.yyyy
              +       cos r9.x___, r11.x
/*   81   */          mul r9._y__, r9.xxxx, r9.xxxx
              +       sqrt r10._y__, r_abs[10].y
/*   82   */          mul r1.xyz_, r10.yyyy, r1.xyzz
              +       retain_prev r10._
/*   83   */          mad r1.xyz_, r18.wwww, r2.xzyy, r1.xzyy
              +       retain_prev r10._
/*    6.1 */       exec
/*   84   */          mad r1.xyz_, r18.zzzz, r3.xzyy, r1.xyzz
              +       retain_prev r10._
/*   85   */          dp3 r10._y__, r1.yxzz, r1.yxzz
              +       retain_prev r10._
/*   86   */          add r1.___w, r9.zzzz, c250.yyyy
              +       rsq r10._y__, r_abs[10].y
/*   87   */          mul r1.xyz_, r1.xzyy, r10.yyyy
              +       retain_prev r10._
/*   88   */          dp3 r2.x___, -r6.xzyy, r1.zxyy
              +       retain_prev r10._
/*   89   */          dp3_sat r14.___w, r1.zxyy, r14.ywzz
              +       retain_prev r10._
/*    7.0 */       exec
/*   90   */          dp3_sat r16.___w, r1.zxyy, r15.xzyy
              +       muls r14._y__, r14.xx
/*   91   */          dp3_sat r2._y__, r1.zxyy, r13.xzyy
              +       muls r16._y__, r16.xx
/*   92   */          dp3_sat r10._y__, r1.zxyy, r12.xzyy
              +       log r2._y__, r2.y
/*   93   */          dp3_sat r2.___w, r1.zxyy, r8.zxyy
              +       log r2.__z_, r10.y
/*   94   */          dp3 r10._y__, r1.zxyy, -c3.zxyy
              +       log r2.___w, r2.w
/*   95   */          dp3_sat r9.___w, r1.zxyy, r10.wxzz
              +       mulsc_sat r10.x___, c246.x, r10.y
/*    7.1 */       exec
/*   96   */          mul r10._yzw, r2.yyzw, c20.xxxx
              +       subsc r10.x___, c250.y, r10.x
/*   97   */          max r3.x___, r1.wwww, r10.xxxx
              +       exp r9.__z_, r10.y
/*   98   */          mul r12.xyz_, r9.xyyy, c2.xyzz
              +       exp r16.__z_, r10.w
/*   99   */          mul r13.xyz_, r16.xyyy, c9.xyzz
              +       exp r14.__z_, r10.z
/*  100   */          mul r15.xyz_, r14.xyyy, c7.xyzz
              +       maxs r10._, r13.zz
/*  101   */          mul r10.x___, r15.zzzz, r14.wwww
              +       muls_prev r2.__z_, r16.w
/*    8.0 */       exec
/*  102   */          mad r2._y__, r12.zzzz, r9.wwww, r10.xxxx
              +       retain_prev r10._
/*  103   */          add r8.__zw, r2.yyyx, r2.zzzx
              +       retain_prev r10._
/*  104   */          mad r10.xyz_, -r1.xyzz, r8.wwww, -r6.zyxx
              +       retain_prev r10._
/*  105   */          cube r10, r10.zzxy, r10.yxzz
              +       retain_prev r10._
/*  106   */          max r6.__z_, r10.wwww, r10.wwww
              +       rcp r1.x___, r_abs[10].z
/*  107   */          mul r3._yz_, r10.yyxx, r1.xxxx
              +       retain_prev r10._
/*    8.1 */       exec
/*  108   */          add r6.xy_w, r3.yzxx, c250.wwzz
              +       retain_prev r10._
/*  109   */          setTexLOD r17.w
/*  110   */          tfetch2D r2.xyz_, r0.xy, tf0
/*  111   */          tfetch2D r5, r5.xy, tf1
/*  112   */          tfetch2D r11.xyz_, r0.xy, tf3
/*  113   */          tfetchCube r0._xyz, r6.xyz, tf10, UseComputedLOD=false, UseRegisterLOD=true
/*    9.0 */       exec
/*  114   */          serialize
                      add r10, -c22.xwyz, c250.yyyy
              +       maxs r0.x___, r7.xx
/*  115   */          max oC0._, r10, r10
              +       maxs oC0.___w, c19.xx
/*  116   */          mul r1.xyz_, r0.yzww, c21.xxxx
              +       maxs r0._y__, c25.xx
/*  117   */          max r0.__z_, r5.wwww, c252.wwww
              +       maxs r10._, r11.xx
/*  118   */          mul r12, r12.xyzy, r9.xzzw
              +       muls_prev r7.x___, r4.w
/*  119   */          mul r15, r15.xyzy, r14.xzzw
              +       maxs r10._, r11.yy
/*    9.1 */       exec
/*  120   */          mul r13, r13.xyzy, r16.xzzw
              +       muls_prev r7._y__, r4.w
/*  121   */          mul r11.xy__, r13.xxxx, r16.wzzz
              +       maxs r10._, r11.zz
/*  122   */          add r12._yzw, r12.wwyz, r15.wwyz
              +       muls_prev r7.__z_, r4.w
/*  123   */          mul r4.x__w, r15.xxxx, r14.wzzz
              +       maxs r10._, r12.yy
/*  124   */          add r4._yz_, r12.zzww, r13.yyzz
              +       adds_prev r8._y__, r13.w
/*  125   */          mad r4.x__w, r12.xxxx, r9.zwww, r4.wxxx
              +       retain_prev r10._
/*   10.0 */       exec
/*  126   */          add r4.x___, r4.xxxx, r11.yyyy
              +       maxs r10._, r4.ww
/*  127   */          mul r4.xyz_, r4.xyzz, r3.xxxx
              +       adds_prev r8.x___, r11.x
/*  128   */          mul r3.xyz_, r8.xyzz, r3.xxxx
              +       rcp r11.x___, r10.x
/*  129   */          mad r3.xyz_, r3.xyzz, r5.wwww, c5.xyzz
              +       retain_prev r10._
/*  130   */          mul r4.xyz_, r4.xyzz, r0.zzzz
              +       rcp r11._y__, r10.z
/*  131   */          mad r1.xyz_, r4.xyzz, c246.zzzz, r1.xyzz
              +       retain_prev r10._
/*   10.1 */       exec
/*  132   */          mul r1.xyz_, r7.xyzz, r1.xyzz
              +       rcp r11.__z_, r10.w
/*  133   */          mad r11.___w, r6.wwww, r11.wwww, c250.yyyy
              +       retain_prev r10._
/*  134   */          mad r3.xyz_, r11.wwww, r5.xyzz, r3.xyzz
              +       retain_prev r10._
/*  135   */          mad r1.xyz_, r3.xyzz, r2.xyzz, r1.xyzz
              +       retain_prev r10._
/*  136   */          mul_sat r11.xyz_, r1.xyzz, r11.xyzz
              +       maxs r10.x___, r0.xy
/*  137   */          mad r10._yzw, r11.xxyz, r10.yyyy, -c24.xxyz
              +       retain_prev r10._
/*   11.0 */       exece
/*  138   */          mad oC0.xyz_, r10.yzww, r10.xxxx, c24.xyzz
/*   11.1 */       cnop
