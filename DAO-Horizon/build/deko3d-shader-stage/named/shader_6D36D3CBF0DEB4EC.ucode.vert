/*    0.0 */       exec
/*   12   */          vfetch_full r2, r0.x, vf0, Offset=4, DataFormat=FMT_8_8_8_8, Stride=9, PrefetchCount=5
/*   13   */          vfetch_mini r4, Offset=5, DataFormat=FMT_8_8_8_8, NumFormat=integer
/*   14   */          vfetch_mini r0._xyz, Offset=6, DataFormat=FMT_8_8_8_8
/*   15   */          vfetch_mini r3, Offset=7, DataFormat=FMT_8_8_8_8
/*   16   */          vfetch_mini r1._yx0, Offset=8, DataFormat=FMT_16_16_FLOAT, Signed=true, NumFormat=integer
/*   17   */          vfetch_full r15.xyz1, r0.x, vf1, DataFormat=FMT_32_32_32_32_FLOAT, Stride=4, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*   18   */          mad r3, r3.yxzw, c255.xxxx, c255.zzzz
/*   19   */          mad r6.xyz_, r0.yzww, c255.xxxx, c255.zzzz
/*   20   */          mul r5, r4.xywz, c254.xxxx
/*   21   */          dp4 r0.x___, r2.wzxy, c255.wwww
              +       maxas r0._, r5.xx
/*   22   */          dp3 r11.x___, r6.zxyy, c[31+a0].zxyy
/*   23   */          dp3 r9.x___, r3.zyxx, c[32+a0].zxyy
/*    1.1 */       exec
/*   24   */          dp3 r13.x___, r3.zyxx, c[33+a0].zxyy
/*   25   */          dp3 r4.x___, r3.zyxx, c[31+a0].zxyy
/*   26   */          dp4 r8.x___, r15.wzxy, c[33+a0].wzxy
/*   27   */          dp4 r14.x___, r15.wzxy, c[32+a0].wzxy
/*   28   */          dp4 r7.x___, r15.wzxy, c[31+a0].wzxy
/*   29   */          dp3 r10.x___, r6.zxyy, c[33+a0].zxyy
              +       rcp r0._y__, r0.x
/*    2.0 */       exec
/*   30   */          dp3 r12.x___, r6.zxyy, c[32+a0].zxyy
              +       maxas r0._, r5.yy
/*   31   */          dp3 r10._y__, r6.zxyy, c[33+a0].zxyy
/*   32   */          dp3 r12._y__, r6.zxyy, c[32+a0].zxyy
/*   33   */          dp3 r11._y__, r6.zxyy, c[31+a0].zxyy
/*   34   */          dp3 r9._y__, r3.zyxx, c[32+a0].zxyy
/*   35   */          dp3 r13._y__, r3.zyxx, c[33+a0].zxyy
/*    2.1 */       exec
/*   36   */          dp3 r4._y__, r3.zyxx, c[31+a0].zxyy
/*   37   */          dp4 r8._y__, r15.wzxy, c[33+a0].wzxy
/*   38   */          dp4 r14._y__, r15.wzxy, c[32+a0].wzxy
/*   39   */          dp4 r7._y__, r15.wzxy, c[31+a0].wzxy
              +       maxas r0._, r5.zz
/*   40   */          dp3 r10.__z_, r6.zxyy, c[33+a0].zxyy
/*   41   */          dp3 r12.__z_, r6.zxyy, c[32+a0].zxyy
/*    3.0 */       exec
/*   42   */          dp3 r11.__z_, r6.zxyy, c[31+a0].zxyy
/*   43   */          dp3 r9.__z_, r3.zyxx, c[32+a0].zxyy
/*   44   */          dp3 r13.__z_, r3.zyxx, c[33+a0].zxyy
/*   45   */          dp3 r4.__z_, r3.zyxx, c[31+a0].zxyy
/*   46   */          dp4 r8.__z_, r15.wzxy, c[33+a0].wzxy
/*   47   */          dp4 r14.__z_, r15.wzxy, c[32+a0].wzxy
/*    3.1 */       exec
/*   48   */          dp4 r7.__z_, r15.wzxy, c[31+a0].wzxy
              +       maxas r0._, r5.ww
/*   49   */          dp3 r10.___w, r6.zxyy, c[33+a0].zxyy
/*   50   */          dp3 r12.___w, r6.zxyy, c[32+a0].zxyy
/*   51   */          dp3 r11.___w, r6.zxyy, c[31+a0].zxyy
/*   52   */          dp3 r9.___w, r3.zyxx, c[32+a0].zxyy
/*   53   */          dp3 r13.___w, r3.zyxx, c[33+a0].zxyy
/*    4.0 */       exec
/*   54   */          dp3 r4.___w, r3.zyxx, c[31+a0].zxyy
/*   55   */          dp4 r8.___w, r15.wzxy, c[33+a0].wzxy
/*   56   */          dp4 r14.___w, r15.wzxy, c[32+a0].wzxy
/*   57   */          dp4 r7.___w, r15.wzxy, c[31+a0].wzxy
/*   58   */          dp4 r0.x___, r7.wzxy, r2.zwxy
              +       mulsc r7.x___, c0.x, r0.y
/*   59   */          dp4 r0.__z_, r14.wzxy, r2.zwxy
              +       mulsc r7._y__, c1.x, r0.y
/*    4.1 */       exec
/*   60   */          dp4 r0.___w, r8.wzxy, r2.zwxy
              +       mulsc r7.__z_, c2.x, r0.y
/*   61   */          dp3 r7.x___, r7.zxyy, r0.wxzz
/*   62   */          mul r8.xyz_, r0.xzww, r0.yyyy
/*   63   */          mul r0.x_zw, r8.zzzz, c2.ywwz
/*   64   */          mad r0.x_zw, r8.yyyy, c1.ywwz, r0.xzzw
/*   65   */          mad r7._yzw, r8.xxxx, c0.yyzw, r0.xxwz
/*    5.0 */       exec
/*   66   */          add oPos, r7, c3
/*    5.1 */       alloc interpolators
/*    6.0 */       exec
/*   67   */          mul r0.x_zw, r6.yzzx, r3.yxxz
/*   68   */          mad r0.x_zw, r6.xyyz, r3.xzzy, -r0.xzzw
/*   69   */          mul r3.xyz_, r0.xzww, r3.wwww
/*   70   */          dp3 r0.x___, r3.xyzz, r3.xyzz
/*   71   */          rsq r0.x___, r_abs[0].x
/*   72   */          mul r3.xyz_, r3.xzyy, r0.xxxx
              +       maxas r0._, r5.xx
/*    6.1 */       exec
/*   73   */          dp3 r5.x___, r3.xzyy, c[33+a0].zxyy
/*   74   */          dp3 r6.x___, r3.xzyy, c[32+a0].zxyy
/*   75   */          dp3 r7.x___, r3.xzyy, c[31+a0].zxyy
              +       maxas r0._, r5.yy
/*   76   */          dp3 r5._y__, r3.xzyy, c[33+a0].zxyy
/*   77   */          dp3 r6._y__, r3.xzyy, c[32+a0].zxyy
/*   78   */          dp3 r7._y__, r3.xzyy, c[31+a0].zxyy
              +       maxas r0._, r5.zz
/*    7.0 */       exec
/*   79   */          dp3 r5.__z_, r3.xzyy, c[33+a0].zxyy
/*   80   */          dp3 r6.__z_, r3.xzyy, c[32+a0].zxyy
/*   81   */          dp3 r7.__z_, r3.xzyy, c[31+a0].zxyy
              +       maxas r0._, r5.ww
/*   82   */          dp4 r4._y__, r4.wzxy, r2.zwxy
/*   83   */          dp4 r4.___w, r13.wzxy, r2.zwxy
/*   84   */          dp4 r9.__z_, r9.wzxy, r2.zwxy
/*    7.1 */       exec
/*   85   */          dp4 r11.x___, r11.wzxy, r2.zwxy
/*   86   */          dp4 r11._y__, r12.wzxy, r2.zwxy
/*   87   */          dp4 r11.__z_, r10.wzxy, r2.zwxy
/*   88   */          dp3 r5.___w, r3.xzyy, c[33+a0].zxyy
/*   89   */          mul r0.x_zw, r11.xyyz, r0.yyyy
/*   90   */          dp3 r6.___w, r3.xzyy, c[32+a0].zxyy
/*    8.0 */       exec
/*   91   */          dp3 r7.___w, r3.xzyy, c[31+a0].zxyy
              +       sges r8.___w, r_abs[0].x
/*   92   */          mad r3, r8.zzzz, c6, c7
/*   93   */          dp4 r9.x___, c10.zxyw, r8.zxyw
/*   94   */          dp4 r1.x___, c11.zxyw, r8.zxyw
/*   95   */          dp4 r4.x___, r7.wzxy, r2.zwxy
/*   96   */          dp4 r9._y__, r6.wzxy, r2.zwxy
/*    8.1 */       exec
/*   97   */          mad r6, r8.yyyy, c5.xzyw, r3.xzyw
/*   98   */          mul r7.xyz_, r0.yxxx, c4.xyzz
/*   99   */          mul r3.xyz_, r0.ywww, c6.xyzz
/*  100   */          mul r3.___w, r3.xxxx, r11.zzzz
/*  101   */          mul r10.xyz_, r0.yzzz, c5.xyzz
              +       maxs r0._, r7.xx
/*  102   */          mul r10.___w, r10.xxxx, r11.yyyy
              +       muls_prev r7.___w, r11.x
/*    9.0 */       exec
/*  103   */          mad r8, r8.xxxx, c4.wxzy, r6.wxyz
/*  104   */          dp4 r4.__z_, r5.wzxy, r2.zwxy
              +       maxs r0._, r9.yy
/*  105   */          add r6.xyz_, -r8.ywzz, c12.xyzz
              +       muls_prev r2.__z_, r0.y
/*  106   */          mul r2.xy__, r3.xxxx, r4.zwww
              +       maxs r0._, r9.zz
/*  107   */          mul r5, r4.zwxy, r0.yyyy
              +       muls_prev r2.___w, r0.y
/*  108   */          mad r2.xy__, r10.xxxx, r9.yzzz, r2.xyyy
/*    9.1 */       exec
/*  109   */          dp3 r0.x___, r6.zxyy, r6.zxyy
              +       rcp r1.x___, r1.x
/*  110   */          mul r6, r5.xxyy, c6.yzyz
              +       rcp r8.x___, r8.x
/*  111   */          add r0._yzw, r7.yyzw, r10.yyzw
              +       maxs r0._, -r9.xx
/*  112   */          add o4.xyz_, -r8.ywzz, c12.xyzz
/*  113   */          add o1.xyz_, r0.wyzz, r3.wyzz
/*  114   */          mul o5.xyz_, r8.ywzz, r8.xxxx
              +       muls_prev o5.___w, r1.x
/*   10.0 */       exec
/*  115   */          mad r6, r2.zzww, c5.yzyz, r6
/*  116   */          sge r2.___w, r_abs[0].xxxx, c255.yyyy
              +       sqrt r0.x___, r_abs[0].x
/*  117   */          mad r5.xy__, r7.xxxx, r4.xyyy, r2.xyyy
/*  118   */          add r2.xyz_, r0.wyzz, r3.wyzz
              +       mulsc_sat r1.x___, c254.y, r0.x
/*  119   */          mad r3, r2.zzzz, c28, c29
/*  120   */          mad r4, r2.zzzz, c24, c25
/*   10.1 */       exec
/*  121   */          mad r0, r2.zzzz, c20, c21
/*  122   */          mad r6, r5.zzww, c4.yzyz, r6
/*  123   */          max o2._yz_, r6.zzww, r6.zzww
              +       maxs o2.x___, r5.yy
/*  124   */          max o3._yz_, r6.xxyy, r6.xxyy
              +       maxs o3.x___, r5.xx
/*  125   */          mad r0, r2.yyyy, c19.xzyw, r0.xzyw
/*  126   */          mad r4, r2.yyyy, c23.xzyw, r4.xzyw
/*   11.0 */       exec
/*  127   */          mad r3, r2.yyyy, c27.xzyw, r3.xzyw
/*  128   */          muls r1.x___, r1.xx
/*  129   */          mad r1.x___, -r1.xxxx, r1.xxxx, c255.wwww
/*  130   */          mad r3, r2.xxxx, c26.xzyw, r3
/*  131   */          mad r4, r2.xxxx, c22.xzyw, r4
/*  132   */          mad r0, r2.xxxx, c18.xzyw, r0
/*   11.1 */       exece
/*  133   */          dp4 r0.x___, r0.yxzw, r2.zxyw
/*  134   */          dp4 r0._y__, r4.yxzw, r2.zxyw
/*  135   */          dp4 r0.__z_, r3.yxzw, r2.zxyw
/*  136   */          max o0, r1.yzxw, r1.yzxw
/*  137   */          add o6.xyz_, r0.xyzz, c17.xyzz
              +       maxs o6.___w, c30.xx
