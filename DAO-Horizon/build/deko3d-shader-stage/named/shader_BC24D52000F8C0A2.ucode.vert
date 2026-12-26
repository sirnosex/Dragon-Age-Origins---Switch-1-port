/*    0.0 */       exec
/*   16   */          vfetch_full r5, r0.x, vf0, Offset=4, DataFormat=FMT_8_8_8_8, Stride=9, PrefetchCount=5
/*   17   */          vfetch_mini r1, Offset=5, DataFormat=FMT_8_8_8_8, NumFormat=integer
/*   18   */          vfetch_mini r6.xyz_, Offset=6, DataFormat=FMT_8_8_8_8
/*   19   */          vfetch_mini r4, Offset=7, DataFormat=FMT_8_8_8_8
/*   20   */          vfetch_mini r2.yx__, Offset=8, DataFormat=FMT_16_16_FLOAT, Signed=true, NumFormat=integer
/*   21   */          vfetch_full r3.xyz1, r0.x, vf1, DataFormat=FMT_32_32_32_32_FLOAT, Stride=4, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*   22   */          dp4 r0._y__, r5.wzxy, c253.yyyy
/*   23   */          mad r0.x_zw, r6.xyyz, c255.xxxx, c254.wwww
/*   24   */          mad r17, r4.zyxw, c255.xxxx, c254.wwww
/*   25   */          mul r1, r1.xywz, c253.wwww
              +       rcp r0._y__, r0.y
/*   26   */          mul r4.xyz_, r0.zwxx, r17.zyxx
              +       maxas r0._, r1.xx
/*   27   */          mad r4._yzw, r0.xxzw, r17.yyxz, -r4.xxyz
/*    1.1 */       exec
/*   28   */          dp3 r9.x___, r17.xzyy, c[33+a0].zxyy
/*   29   */          dp3 r11.x___, r0.wxzz, c[35+a0].zxyy
/*   30   */          dp3 r14.x___, r17.xzyy, c[35+a0].zxyy
/*   31   */          dp3 r15.x___, r0.wxzz, c[34+a0].zxyy
/*   32   */          dp3 r13.x___, r17.xzyy, c[34+a0].zxyy
/*   33   */          dp3 r4.x___, r0.wxzz, c[33+a0].zxyy
/*    2.0 */       exec
/*   34   */          dp4 r10.x___, r3.wzxy, c[35+a0].wzxy
/*   35   */          dp4 r16.x___, r3.wzxy, c[34+a0].wzxy
/*   36   */          mul r4._yzw, r4.yyzw, r17.wwww
/*   37   */          dp3 r2.__z_, r4.yzww, r4.yzww
/*   38   */          dp4 r7.x___, r3.wzxy, c[33+a0].wzxy
              +       rsq r2.__z_, r_abs[2].z
/*   39   */          mul r8.xyz_, r4.ywzz, r2.zzzz
/*    2.1 */       exec
/*   40   */          dp3 r6.x___, r8.xzyy, c[35+a0].zxyy
/*   41   */          dp3 r12.x___, r8.xzyy, c[34+a0].zxyy
/*   42   */          dp3 r1.x___, r8.xzyy, c[33+a0].zxyy
              +       maxas r0._, r1.yy
/*   43   */          dp3 r9._y__, r17.xzyy, c[33+a0].zxyy
/*   44   */          dp3 r11._y__, r0.wxzz, c[35+a0].zxyy
/*   45   */          dp3 r14._y__, r17.xzyy, c[35+a0].zxyy
/*    3.0 */       exec
/*   46   */          dp3 r15._y__, r0.wxzz, c[34+a0].zxyy
/*   47   */          dp3 r13._y__, r17.xzyy, c[34+a0].zxyy
/*   48   */          dp3 r4._y__, r0.wxzz, c[33+a0].zxyy
/*   49   */          dp4 r10._y__, r3.wzxy, c[35+a0].wzxy
/*   50   */          dp4 r16._y__, r3.wzxy, c[34+a0].wzxy
/*   51   */          dp4 r7._y__, r3.wzxy, c[33+a0].wzxy
/*    3.1 */       exec
/*   52   */          dp3 r6._y__, r8.xzyy, c[35+a0].zxyy
/*   53   */          dp3 r12._y__, r8.xzyy, c[34+a0].zxyy
/*   54   */          dp3 r1._y__, r8.xzyy, c[33+a0].zxyy
              +       maxas r0._, r1.zz
/*   55   */          dp3 r9.__z_, r17.xzyy, c[33+a0].zxyy
/*   56   */          dp3 r11.__z_, r0.wxzz, c[35+a0].zxyy
/*   57   */          dp3 r14.__z_, r17.xzyy, c[35+a0].zxyy
/*    4.0 */       exec
/*   58   */          dp3 r15.__z_, r0.wxzz, c[34+a0].zxyy
/*   59   */          dp3 r13.__z_, r17.xzyy, c[34+a0].zxyy
/*   60   */          dp3 r4.__z_, r0.wxzz, c[33+a0].zxyy
/*   61   */          dp4 r10.__z_, r3.wzxy, c[35+a0].wzxy
/*   62   */          dp4 r16.__z_, r3.wzxy, c[34+a0].wzxy
/*   63   */          dp4 r7.__z_, r3.wzxy, c[33+a0].wzxy
/*    4.1 */       exec
/*   64   */          dp3 r6.__z_, r8.xzyy, c[35+a0].zxyy
/*   65   */          dp3 r12.__z_, r8.xzyy, c[34+a0].zxyy
/*   66   */          dp3 r1.__z_, r8.xzyy, c[33+a0].zxyy
              +       maxas r0._, r1.ww
/*   67   */          dp3 r9.___w, r17.xzyy, c[33+a0].zxyy
/*   68   */          dp3 r11.___w, r0.wxzz, c[35+a0].zxyy
/*   69   */          dp3 r14.___w, r17.xzyy, c[35+a0].zxyy
/*    5.0 */       exec
/*   70   */          dp3 r15.___w, r0.wxzz, c[34+a0].zxyy
/*   71   */          dp3 r13.___w, r17.xzyy, c[34+a0].zxyy
/*   72   */          dp3 r4.___w, r0.wxzz, c[33+a0].zxyy
/*   73   */          dp4 r10.___w, r3.wzxy, c[35+a0].wzxy
/*   74   */          dp4 r16.___w, r3.wzxy, c[34+a0].wzxy
/*   75   */          dp4 r7.___w, r3.wzxy, c[33+a0].wzxy
/*    5.1 */       exec
/*   76   */          dp4 r7.x___, r7.wzxy, r5.zwxy
/*   77   */          dp4 r7._y__, r16.wzxy, r5.zwxy
              +       mulsc r0.x___, c0.x, r0.y
/*   78   */          dp4 r7.__z_, r10.wzxy, r5.zwxy
              +       mulsc r0.__z_, c1.x, r0.y
/*   79   */          dp3 r6.___w, r8.xzyy, c[35+a0].zxyy
/*   80   */          dp3 r12.___w, r8.xzyy, c[34+a0].zxyy
/*   81   */          dp3 r1.___w, r8.xzyy, c[33+a0].zxyy
/*    6.0 */       exec
/*   82   */          dp4 r7.___w, r1.wzxy, r5.zwxy
              +       mulsc r0.___w, c2.x, r0.y
/*   83   */          dp3 r8.x___, r0.wxzz, r7.zxyy
/*   84   */          mul r1, r7.wxyz, r0.yyyy
/*   85   */          mul r0.x_zw, r1.wwww, c2.ywwz
/*   86   */          mad r0.x_zw, r1.zzzz, c1.ywwz, r0.xzzw
/*   87   */          mad r8._yzw, r1.yyyy, c0.yyzw, r0.xxwz
/*    6.1 */       exec
/*   88   */          add oPos, r8, c3
/*    7.0 */       alloc interpolators
/*    7.1 */       exec
/*   89   */          mul r0.x___, c30.wwww, c253.wwww
/*   90   */          truncs r0.x___, r0.x
/*   91   */          sge r10.___w, r_abs[0].xxxx, c253.xxxx
              +       maxas r0._, r0.xx
/*   92   */          muls r0.x___, c[34+a0].zz
/*   93   */          mad r8.___w, c[33+a0].zzzz, c[33+a0].zzzz, r0.xxxx
/*   94   */          dp4 r4.x___, r4.wzxy, r5.zwxy
/*    8.0 */       exec
/*   95   */          dp4 r13.x___, r13.wzxy, r5.zwxy
/*   96   */          dp4 r13._y__, r15.wzxy, r5.zwxy
/*   97   */          dp4 r13.__z_, r14.wzxy, r5.zwxy
/*   98   */          dp4 r13.___w, r11.wzxy, r5.zwxy
/*   99   */          dp4 r4.___w, r9.wzxy, r5.zwxy
/*  100   */          mul r9, r13.wxyz, r0.yyyy
/*    8.1 */       exec
/*  101   */          mul r11, r9.yyzz, c5.yzyz
/*  102   */          dp4 r4._y__, r12.wzxy, r5.zwxy
              +       maxs r0._, r4.ww
/*  103   */          dp4 r4.__z_, r6.wzxy, r5.zwxy
              +       muls_prev r0.x___, r0.y
/*  104   */          mad r0.x_z_, r0.xxxx, c4.yzzz, r11.xyyy
/*  105   */          mad r8._yz_, r9.wwww, c6.yyzz, r0.xxzz
/*  106   */          mul r0.x_zw, r4.xyyz, r0.yyyy
/*    9.0 */       exec
/*  107   */          cndeq r5, c253.xxxy, r1.wyzz, c253.yyyy
/*  108   */          mad r6, r1.wwww, c6, c7
/*  109   */          mad r6, r1.zzzz, c5.xzyw, r6.xzyw
/*  110   */          mul r12._yzw, r0.wwwy, c6.zzyx
/*  111   */          mul r12.x___, r12.wwww, r4.zzzz
/*  112   */          mul r9._yzw, r0.yyzz, c5.xxyz
/*    9.1 */       exec
/*  113   */          mul r0.xyz_, r0.yxxx, c4.xzyy
/*  114   */          mad r6, r1.yyyy, c4.xzyw, r6
/*  115   */          mul r1._yz_, r12.wwww, r13.zzww
/*  116   */          mul r2.__zw, r9.yyyy, r13.xxxy
/*  117   */          add r10.xy__, r0.zyyy, r11.zwww
/*  118   */          mad r10._yz_, r9.xxxx, c6.yyzz, r10.xxyy
/*   10.0 */       exec
/*  119   */          mad r0._yz_, r0.xxxx, r4.wwxx, r2.zzww
/*  120   */          add r8.x___, r0.yyyy, r1.yyyy
/*  121   */          add r10.x___, r0.zzzz, r1.zzzz
/*  122   */          add r1._yz_, -c31.zzxx, c253.yyyy
              +       maxs r0._, r0.xx
/*  123   */          mul r0._yz_, r1.xxxx, c4.zzyy
              +       muls_prev r0.x___, r7.w
/*  124   */          dp4 r0.___w, c11.zxyw, r5
              +       maxs r0._, r9.yy
/*   10.1 */       exec
/*  125   */          dp4 r5.___w, c10.zxyw, r5
              +       muls_prev r9.x___, r4.y
/*  126   */          mad r11, r10.zzzz, c24, c25
/*  127   */          mad r7, r10.zzzz, c28, c29
/*  128   */          mad r4, r10.zzzz, c20, c21
/*  129   */          add r5.xyz_, r0.xyzz, r9.xwzz
              +       rcp r0.x___, r6.w
/*  130   */          mul r0.xyz_, r6.yxzz, r0.xxxx
/*   11.0 */       exec
/*  131   */          max o8._000, r0, r0
              +       sgts o8.x___, -r_abs[0].x
/*  132   */          add r9.xyz_, -r0.yzxx, c12.xyzz
              +       subsc r6.x___, -c30.x, -r0.y
/*  133   */          add o2.xyz_, r5.xzyy, r12.xzyy
/*  134   */          add r5.xyz_, r5.xyzz, r12.xyzz
              +       subsc r6._y__, -c30.y, -r0.z
/*  135   */          mad r4, r10.yyyy, c19.xzyw, r4.xzyw
/*  136   */          mad r7, r10.yyyy, c27.xzyw, r7.xzyw
/*   11.1 */       exec
/*  137   */          mad r11, r10.yyyy, c23.xzyw, r11.xzyw
/*  138   */          max o1.xyz_, r10.xyzz, r10.xyzz
/*  139   */          max o3.xyz_, r8.xyzz, r8.xyzz
/*  140   */          mad r11, r10.xxxx, c22.xzyw, r11
/*  141   */          mad r7, r10.xxxx, c26.xzyw, r7
/*  142   */          mad r4, r10.xxxx, c18.xzyw, r4
/*   12.0 */       exec
/*  143   */          dp3 r1.x___, r9.zxyy, r9.zxyy
              +       subsc r6.__z_, -c30.z, -r0.x
/*  144   */          dp3 r1.___w, r6.zxyy, r6.zxyy
              +       rsq r1.x___, r_abs[1].x
/*  145   */          mul r9.xyz_, r9.xyzz, r1.xxxx
/*  146   */          dp3 o6.x___, r9.zxyy, r8.zxyy
/*  147   */          dp3 o6._y__, r9.zxyy, r5.yxzz
/*  148   */          dp3 r1.x___, r9.zxyy, r9.zxyy
/*   12.1 */       exec
/*  149   */          dp4 r8.x___, r4.yxzw, r10.zxyw
              +       rsq r1.x___, r_abs[1].x
/*  150   */          mul r4.xyz_, r9.xyzz, r1.xxxx
/*  151   */          dp3 r1.x___, r4.zxyy, r10.zxyy
/*  152   */          dp3 o6.__z_, r9.zxyy, r10.zxyy
              +       subsc o6.___w, c253.y, r1.x
/*  153   */          add r4.xyz_, -r1.yzxx, c253.yyyy
/*  154   */          dp4 r8._y__, r7.yxzw, r10.zxyw
              +       rcp r2.__z_, r4.x
/*   13.0 */       exec
/*  155   */          add r1.xy__, r4.zzzz, -r1.yzzz
              +       rcp r2.___w, r4.y
/*  156   */          mul_sat r2.__zw, r1.xxxy, r2.zzzw
/*  157   */          mad r1.xy__, -r2.zwww, c255.xxxx, c253.wwww
/*  158   */          mul r2.__zw, r2.zzzw, r2.zzzw
              +       muls r7.x___, c[35+a0].zz
/*  159   */          mul r2.__zw, r2.zzzw, c31.wwwy
              +       subsc r4.x___, -c12.x, -r0.y
/*  160   */          mul r1.xy__, r2.wzzz, r1.yxxx
              +       subsc r4._y__, -c12.y, -r0.z
/*   13.1 */       exec
/*  161   */          dp4 r8.__z_, r11.yxzw, r10.zxyw
              +       mulsc r1.__z_, c12.w, r1.x
/*  162   */          mul r7._yzw, r1.zzzz, r8.xxyz
              +       maxs r9.___w, r1.yy
/*  163   */          max o4, r9, r9
/*  164   */          add r7, r8.wxzy, r7.xywz
              +       subsc r4.__z_, -c12.z, -r0.x
/*  165   */          add o9.xyz1, r7.yzww, c17.xyzz
/*  166   */          dp3 r1.x___, r4.zxyy, r4.zxyy
              +       rsq r1._y__, r_abs[7].x
/*   14.0 */       exec
/*  167   */          mul r5.x___, r1.yyyy, c[33+a0].zzzz
/*  168   */          mul r5._y__, r1.yyyy, c[34+a0].zzzz
/*  169   */          mul r5.__z_, r1.yyyy, c[35+a0].zzzz
/*  170   */          dp3 r1.__z_, r5.zxyy, r6.zxyy
              +       rcp r1._y__, r0.w
/*  171   */          mul r5, r5, r1.zzzy
/*  172   */          add r6.xyz_, r5.xyzz, c30.xyzz
/*   14.1 */       exec
/*  173   */          add r5.xyz_, -r6.xyzz, r0.yzxx
              +       maxs r0.___w, r_abs[5].ww
/*  174   */          max o5, r0.yzxw, r0.yzxw
/*  175   */          dp3 r0.x___, r5.zxyy, r5.zxyy
              +       rsq r0._y__, r_abs[1].x
/*  176   */          mul r4.xyz_, r4.xyzz, -r0.yyyy
              +       rsq r0.x___, r_abs[0].x
/*  177   */          mul r0.xyz_, r5.xyzz, r0.xxxx
/*  178   */          dp3 r0.x___, r4.zxyy, r0.zxyy
/*   15.0 */       exec
/*  179   */          add_sat r0.x___, -r0.xxxx, c253.yyyy
              +       sqrt r0._y__, r_abs[1].w
/*  180   */          add r1._y__, r0.yyyy, -c253.zzzz
              +       log r1.__z_, r0.x
/*  181   */          mul r0.xyz_, r1.xzyy, c254.yxzz
/*  182   */          mul r0.x___, r0.xxxx, c32.wwww
              +       exp r2.___w, r0.y
/*  183   */          add_sat r2.__z_, -r0.zzzz, c253.yyyy
              +       exp r0.x___, r0.x
/*  184   */          max o7._yz_, r3.xxyy, r3.xxyy
              +       rcp_sat o7.x___, r0.x
/*   15.1 */       exece
/*  185   */          max o0, r2, r2
