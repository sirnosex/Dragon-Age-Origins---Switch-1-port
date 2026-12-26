/*    0.0 */       exec
/*   14   */          vfetch_full r7.yxw1, r0.x, vf0, DataFormat=FMT_16_16_16_16_FLOAT, Stride=7, Signed=true, NumFormat=integer, PrefetchCount=7
/*   15   */          vfetch_mini r2, Offset=2, DataFormat=FMT_8_8_8_8
/*   16   */          vfetch_mini r1, Offset=3, DataFormat=FMT_8_8_8_8, NumFormat=integer
/*   17   */          vfetch_mini r5.xyz_, Offset=4, DataFormat=FMT_8_8_8_8
/*   18   */          vfetch_mini r4, Offset=5, DataFormat=FMT_8_8_8_8
/*   19   */          vfetch_mini r3._yx0, Offset=6, DataFormat=FMT_16_16_FLOAT, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*   20   */          dp4 r0._y__, r2.wzxy, c255.yyyy
/*   21   */          mad r0.x_zw, r5.xyyz, c255.wwww, c255.zzzz
/*   22   */          mad r17, r4.zyxw, c255.wwww, c255.zzzz
/*   23   */          mul r1, r1.xywz, c254.xxxx
              +       rcp r0._y__, r0.y
/*   24   */          mul r4.xyz_, r0.zwxx, r17.zyxx
              +       maxas r0._, r1.xx
/*   25   */          mad r4._yzw, r0.xxzw, r17.yyxz, -r4.xxyz
/*    1.1 */       exec
/*   26   */          dp3 r4.x___, r17.xzyy, c[32+a0].zxyy
/*   27   */          dp3 r6.x___, r0.wxzz, c[34+a0].zxyy
/*   28   */          dp3 r11.x___, r17.xzyy, c[34+a0].zxyy
/*   29   */          dp3 r12.x___, r0.wxzz, c[33+a0].zxyy
/*   30   */          dp3 r9.x___, r17.xzyy, c[33+a0].zxyy
/*   31   */          dp3 r10.x___, r0.wxzz, c[32+a0].zxyy
/*    2.0 */       exec
/*   32   */          dp4 r15.x___, r7.wzxy, c[34+a0].wzxy
/*   33   */          dp4 r16.x___, r7.wzxy, c[33+a0].wzxy
/*   34   */          mul r4._yzw, r4.yyzw, r17.wwww
/*   35   */          dp3 r3.x___, r4.yzww, r4.yzww
/*   36   */          dp4 r14.x___, r7.wzxy, c[32+a0].wzxy
              +       rsq r3.x___, r_abs[3].x
/*   37   */          mul r13.xyz_, r4.ywzz, r3.xxxx
/*    2.1 */       exec
/*   38   */          dp3 r5.x___, r13.xzyy, c[34+a0].zxyy
/*   39   */          dp3 r8.x___, r13.xzyy, c[33+a0].zxyy
/*   40   */          dp3 r1.x___, r13.xzyy, c[32+a0].zxyy
              +       maxas r0._, r1.yy
/*   41   */          dp3 r4._y__, r17.xzyy, c[32+a0].zxyy
/*   42   */          dp3 r6._y__, r0.wxzz, c[34+a0].zxyy
/*   43   */          dp3 r11._y__, r17.xzyy, c[34+a0].zxyy
/*    3.0 */       exec
/*   44   */          dp3 r12._y__, r0.wxzz, c[33+a0].zxyy
/*   45   */          dp3 r9._y__, r17.xzyy, c[33+a0].zxyy
/*   46   */          dp3 r10._y__, r0.wxzz, c[32+a0].zxyy
/*   47   */          dp4 r15._y__, r7.wzxy, c[34+a0].wzxy
/*   48   */          dp4 r16._y__, r7.wzxy, c[33+a0].wzxy
/*   49   */          dp4 r14._y__, r7.wzxy, c[32+a0].wzxy
/*    3.1 */       exec
/*   50   */          dp3 r5._y__, r13.xzyy, c[34+a0].zxyy
/*   51   */          dp3 r8._y__, r13.xzyy, c[33+a0].zxyy
/*   52   */          dp3 r1._y__, r13.xzyy, c[32+a0].zxyy
              +       maxas r0._, r1.zz
/*   53   */          dp3 r4.__z_, r17.xzyy, c[32+a0].zxyy
/*   54   */          dp3 r6.__z_, r0.wxzz, c[34+a0].zxyy
/*   55   */          dp3 r11.__z_, r17.xzyy, c[34+a0].zxyy
/*    4.0 */       exec
/*   56   */          dp3 r12.__z_, r0.wxzz, c[33+a0].zxyy
/*   57   */          dp3 r9.__z_, r17.xzyy, c[33+a0].zxyy
/*   58   */          dp3 r10.__z_, r0.wxzz, c[32+a0].zxyy
/*   59   */          dp4 r15.__z_, r7.wzxy, c[34+a0].wzxy
/*   60   */          dp4 r16.__z_, r7.wzxy, c[33+a0].wzxy
/*   61   */          dp4 r14.__z_, r7.wzxy, c[32+a0].wzxy
/*    4.1 */       exec
/*   62   */          dp3 r5.__z_, r13.xzyy, c[34+a0].zxyy
/*   63   */          dp3 r8.__z_, r13.xzyy, c[33+a0].zxyy
/*   64   */          dp3 r1.__z_, r13.xzyy, c[32+a0].zxyy
              +       maxas r0._, r1.ww
/*   65   */          dp3 r4.___w, r17.xzyy, c[32+a0].zxyy
/*   66   */          dp3 r6.___w, r0.wxzz, c[34+a0].zxyy
/*   67   */          dp3 r11.___w, r17.xzyy, c[34+a0].zxyy
/*    5.0 */       exec
/*   68   */          dp3 r12.___w, r0.wxzz, c[33+a0].zxyy
/*   69   */          dp3 r9.___w, r17.xzyy, c[33+a0].zxyy
/*   70   */          dp3 r10.___w, r0.wxzz, c[32+a0].zxyy
/*   71   */          dp4 r15.___w, r7.wzxy, c[34+a0].wzxy
/*   72   */          dp4 r16.___w, r7.wzxy, c[33+a0].wzxy
/*   73   */          dp4 r14.___w, r7.wzxy, c[32+a0].wzxy
/*    5.1 */       exec
/*   74   */          dp4 r14.x___, r14.wzxy, r2.zwxy
/*   75   */          dp4 r14._y__, r16.wzxy, r2.zwxy
              +       mulsc r0.x___, c0.x, r0.y
/*   76   */          dp4 r14.__z_, r15.wzxy, r2.zwxy
              +       mulsc r0.__z_, c1.x, r0.y
/*   77   */          dp3 r5.___w, r13.xzyy, c[34+a0].zxyy
/*   78   */          dp3 r8.___w, r13.xzyy, c[33+a0].zxyy
/*   79   */          dp3 r1.___w, r13.xzyy, c[32+a0].zxyy
/*    6.0 */       exec
/*   80   */          dp4 r14.___w, r1.wzxy, r2.zwxy
              +       mulsc r0.___w, c2.x, r0.y
/*   81   */          dp3 r13.x___, r0.wxzz, r14.zxyy
/*   82   */          mul r1, r14.wxyz, r0.yyyy
/*   83   */          mul r0.x_zw, r1.wwww, c2.ywwz
/*   84   */          mad r0.x_zw, r1.zzzz, c1.ywwz, r0.xzzw
/*   85   */          mad r13._yzw, r1.yyyy, c0.yyzw, r0.xxwz
/*    6.1 */       exec
/*   86   */          add oPos, r13, c3
/*    7.0 */       alloc interpolators
/*    7.1 */       exec
/*   87   */          dp4 r10.x___, r10.wzxy, r2.zwxy
/*   88   */          dp4 r9.x___, r9.wzxy, r2.zwxy
/*   89   */          dp4 r9._y__, r12.wzxy, r2.zwxy
/*   90   */          dp4 r9.__z_, r11.wzxy, r2.zwxy
/*   91   */          dp4 r9.___w, r6.wzxy, r2.zwxy
/*   92   */          dp4 r10.___w, r4.wzxy, r2.zwxy
/*    8.0 */       exec
/*   93   */          mul r4, r9.wyzx, r0.yyyy
/*   94   */          mul r6, r4.ywwy, c5.yyzz
/*   95   */          dp4 r10._y__, r8.wzxy, r2.zwxy
              +       maxs r0._, r10.ww
/*   96   */          dp4 r10.__z_, r5.wzxy, r2.zwxy
              +       muls_prev r0.x___, r0.y
/*   97   */          mad r0.x_z_, r0.xxxx, c4.yzzz, r6.yzzz
/*   98   */          mad r6._yz_, r4.zzzz, c6.yyzz, r0.xxzz
/*    8.1 */       exec
/*   99   */          mul r0.x_zw, r10.xyyz, r0.yyyy
/*  100   */          mad r2, r1.wwww, c6, c7
/*  101   */          cndeq r5, c255.xxxy, r1.wyzz, c255.yyyy
/*  102   */          dp4 r3.x___, c10.zxyw, r5
              +       sges r4.___w, r_abs[0].x
/*  103   */          mad r8, r1.zzzz, c5.xzyw, r2.xzyw
/*  104   */          mul r13.xyz_, r0.yxxx, c4.xzyy
              +       maxs r0.x___, r1.xx
/*    9.0 */       exec
/*  105   */          mul r2._yzw, r0.wwwy, c6.zzyx
              +       mulsc r12._y__, c4.z, r0.x
/*  106   */          mul r2.x___, r2.wwww, r10.zzzz
              +       mulsc r12.__z_, c4.y, r1.x
/*  107   */          mul r11._yzw, r0.yyzz, c5.xxyz
              +       maxs r0._, r13.xx
/*  108   */          mul r0.x__w, r2.wwww, r9.zwww
              +       muls_prev r12.x___, r14.w
/*  109   */          mad r8, r1.yyyy, c4.xzyw, r8
/*  110   */          mul r0._yz_, r13.xxxx, r10.wwxx
              +       maxs r0._, r11.yy
/*    9.1 */       exec
/*  111   */          add r1.xy__, r13.zyyy, r6.xwww
              +       muls_prev r11.x___, r10.y
/*  112   */          mad r4._yz_, r4.xxxx, c6.yyzz, r1.xxyy
/*  113   */          mad r1.xy__, r11.yyyy, r9.xyyy, r0.yzzz
/*  114   */          add r6.x___, r1.xxxx, r0.xxxx
              +       rcp r0._y__, r8.w
/*  115   */          mul r0.xyz_, r8.yxzz, r0.yyyy
              +       maxs r0._, r1.yy
/*  116   */          mad r8, r4.zzzz, c28, c29
/*   10.0 */       exec
/*  117   */          mad r9, r4.zzzz, c24, c25
/*  118   */          mad r10, r4.zzzz, c20, c21
/*  119   */          add r1.xyz_, r12.xyzz, r11.xwzz
              +       adds_prev r4.x___, r0.w
/*  120   */          max o8._000, r0, r0
              +       sgts o8.x___, -r_abs[0].x
/*  121   */          max o0, r3.yzww, r3.yzww
/*  122   */          add o2.xyz_, r1.xzyy, r2.xzyy
/*   10.1 */       exec
/*  123   */          mad r10, r4.yyyy, c19.xzyw, r10.xzyw
/*  124   */          mad r9, r4.yyyy, c23.xzyw, r9.xzyw
/*  125   */          mad r8, r4.yyyy, c27.xzyw, r8.xzyw
/*  126   */          add r3._yzw, r1.xxyz, r2.xxyz
              +       subsc r1.x___, -c12.x, -r0.y
/*  127   */          add r2.xyz_, -r0.yzxx, c12.xyzz
              +       subsc r1._y__, -c12.y, -r0.z
/*  128   */          max o1.xyz_, r4.xyzz, r4.xyzz
/*   11.0 */       exec
/*  129   */          max o3.xyz_, r6.xyzz, r6.xyzz
/*  130   */          dp3 r1.___w, r2.zxyy, r2.zxyy
              +       subsc r1.__z_, -c12.z, -r0.x
/*  131   */          dp3 r0.___w, r1.zxyy, r1.zxyy
/*  132   */          mad r8, r4.xxxx, c26.xzyw, r8
/*  133   */          mad r9, r4.xxxx, c22.xzyw, r9
/*  134   */          mad r10, r4.xxxx, c18.xzyw, r10
/*   11.1 */       exec
/*  135   */          dp4 r1.x___, r10.yxzw, r4.zxyw
/*  136   */          dp4 r1._y__, r9.yxzw, r4.zxyw
              +       maxs r0._, c31.ww
/*  137   */          dp4 r1.__z_, r8.yxzw, r4.zxyw
              +       muls_prev r2.___w, c254.y
/*  138   */          mul r0.___w, r2.wwww, r0.wwww
              +       rsq r1.___w, r_abs[1].w
/*  139   */          mul r2.xyz_, r2.xyzz, r1.wwww
              +       exp r0.___w, r0.w
/*  140   */          max o7._yz_, r7.xxyy, r7.xxyy
              +       rcp_sat o7.x___, r0.w
/*   12.0 */       exec
/*  141   */          dp3 o6.x___, r2.zxyy, r6.zxyy
/*  142   */          dp3 o6._y__, r2.zxyy, r3.zyww
/*  143   */          add o9.xyz1, r1.xyzz, c17.xyzz
/*  144   */          dp3 r1.x___, r2.zxyy, r2.zxyy
/*  145   */          dp4 r0.___w, c11.zxyw, r5
              +       rsq r1.x___, r_abs[1].x
/*  146   */          mul r1.xyz_, r2.xyzz, r1.xxxx
              +       maxs r0._, -c30.zz
/*   12.1 */       exec
/*  147   */          dp3 r1.x___, r1.zxyy, r4.zxyy
              +       adds_prev r1._y__, c255.y
/*  148   */          dp3 o6.__z_, r2.zxyy, r4.zxyy
              +       subsc o6.___w, c255.y, r1.x
/*  149   */          add r1.__zw, -r1.yyyx, c255.yyyy
/*  150   */          add r1._y__, r1.wwww, -r1.yyyy
              +       rcp r1.x___, r1.z
/*  151   */          mul_sat r3._y__, r1.yyyy, r1.xxxx
              +       rcp r3.__z_, r0.w
/*  152   */          mad r0.___w, -r3.yyyy, c255.wwww, c254.xxxx
/*   13.0 */       exece
/*  153   */          mul r1.xy__, r3.yxxx, r3.yzzz
/*  154   */          mulsc r1.__z_, c30.w, r1.x
/*  155   */          mul r2.___w, r1.zzzz, r0.wwww
              +       maxs r0.___w, r_abs[1].yy
/*  156   */          max o5, r0.yzxw, r0.yzxw
/*  157   */          max o4, r2, r2
/*   13.1 */       cnop
