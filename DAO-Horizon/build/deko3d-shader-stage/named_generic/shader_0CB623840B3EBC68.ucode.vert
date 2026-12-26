/*    0.0 */       exec
/*   10   */          vfetch_full r12.xyz1, r0.x, vf0, DataFormat=FMT_32_32_32_32_FLOAT, Stride=10, Signed=true, NumFormat=integer, PrefetchCount=8
/*   11   */          vfetch_mini r2, Offset=4, DataFormat=FMT_8_8_8_8
/*   12   */          vfetch_mini r3.xyz_, Offset=6, DataFormat=FMT_8_8_8_8
/*   13   */          vfetch_mini r1.xyz_, Offset=7, DataFormat=FMT_8_8_8_8
/*   14   */          vfetch_full r5._yx0, r0.x, vf0, Offset=8, DataFormat=FMT_16_16_FLOAT, Stride=10, Signed=true, NumFormat=integer
/*   15   */          vfetch_full r0, r0.x, vf0, Offset=5, DataFormat=FMT_8_8_8_8, Stride=10, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*   16   */          mad r1.x_zw, r1.xyyz, c255.zzzz, c255.wwww
/*   17   */          mad r13.xyz_, r3.zyxx, c255.zzzz, c255.wwww
/*   18   */          mul r0, r0.xywz, c254.yyyy
/*   19   */          dp4 r1._y__, r2.wzxy, c255.yyyy
              +       maxas r0._, r0.xx
/*   20   */          dp3 r4.x___, r13.xzyy, c[33+a0].zxyy
/*   21   */          dp3 r6.x___, r1.wxzz, c[33+a0].zxyy
/*    1.1 */       exec
/*   22   */          dp3 r7.x___, r13.xzyy, c[31+a0].zxyy
/*   23   */          dp3 r8.x___, r1.wxzz, c[31+a0].zxyy
/*   24   */          dp4 r10.x___, r12.wzxy, c[33+a0].wzxy
/*   25   */          dp4 r11.x___, r12.wzxy, c[32+a0].wzxy
/*   26   */          dp4 r9.x___, r12.wzxy, c[31+a0].wzxy
/*   27   */          dp3 r0.x___, r13.xzyy, c[32+a0].zxyy
              +       rcp r1._y__, r1.y
/*    2.0 */       exec
/*   28   */          dp3 r3.x___, r1.wxzz, c[32+a0].zxyy
              +       maxas r0._, r0.yy
/*   29   */          dp3 r0._y__, r13.xzyy, c[32+a0].zxyy
/*   30   */          dp3 r3._y__, r1.wxzz, c[32+a0].zxyy
/*   31   */          dp3 r4._y__, r13.xzyy, c[33+a0].zxyy
/*   32   */          dp3 r6._y__, r1.wxzz, c[33+a0].zxyy
/*   33   */          dp3 r7._y__, r13.xzyy, c[31+a0].zxyy
/*    2.1 */       exec
/*   34   */          dp3 r8._y__, r1.wxzz, c[31+a0].zxyy
/*   35   */          dp4 r10._y__, r12.wzxy, c[33+a0].wzxy
/*   36   */          dp4 r11._y__, r12.wzxy, c[32+a0].wzxy
/*   37   */          dp4 r9._y__, r12.wzxy, c[31+a0].wzxy
              +       maxas r0._, r0.zz
/*   38   */          dp3 r0.__z_, r13.xzyy, c[32+a0].zxyy
/*   39   */          dp3 r3.__z_, r1.wxzz, c[32+a0].zxyy
/*    3.0 */       exec
/*   40   */          dp3 r4.__z_, r13.xzyy, c[33+a0].zxyy
/*   41   */          dp3 r6.__z_, r1.wxzz, c[33+a0].zxyy
/*   42   */          dp3 r7.__z_, r13.xzyy, c[31+a0].zxyy
/*   43   */          dp3 r8.__z_, r1.wxzz, c[31+a0].zxyy
/*   44   */          dp4 r10.__z_, r12.wzxy, c[33+a0].wzxy
/*   45   */          dp4 r11.__z_, r12.wzxy, c[32+a0].wzxy
/*    3.1 */       exec
/*   46   */          dp4 r9.__z_, r12.wzxy, c[31+a0].wzxy
              +       maxas r0._, r0.ww
/*   47   */          dp3 r0.___w, r13.xzyy, c[32+a0].zxyy
/*   48   */          dp3 r3.___w, r1.wxzz, c[32+a0].zxyy
/*   49   */          dp3 r4.___w, r13.xzyy, c[33+a0].zxyy
/*   50   */          dp3 r6.___w, r1.wxzz, c[33+a0].zxyy
/*   51   */          dp3 r7.___w, r13.xzyy, c[31+a0].zxyy
/*    4.0 */       exec
/*   52   */          dp3 r8.___w, r1.wxzz, c[31+a0].zxyy
/*   53   */          dp4 r10.___w, r12.wzxy, c[33+a0].wzxy
/*   54   */          dp4 r11.___w, r12.wzxy, c[32+a0].wzxy
/*   55   */          dp4 r9.___w, r12.wzxy, c[31+a0].wzxy
/*   56   */          dp4 r1.x___, r9.wzxy, r2.zwxy
              +       mulsc r9.x___, c0.x, r1.y
/*   57   */          dp4 r1.__z_, r11.wzxy, r2.zwxy
              +       mulsc r9._y__, c1.x, r1.y
/*    4.1 */       exec
/*   58   */          dp4 r1.___w, r10.wzxy, r2.zwxy
              +       mulsc r9.__z_, c2.x, r1.y
/*   59   */          dp3 r9.x___, r9.zxyy, r1.wxzz
/*   60   */          mul r1.x_zw, r1.xzzw, r1.yyyy
/*   61   */          mul r9._yzw, r1.wwww, c2.yywz
/*   62   */          mad r9._yzw, r1.zzzz, c1.yywz, r9.yyzw
/*   63   */          mad r9._yzw, r1.xxxx, c0.yyzw, r9.yywz
/*    5.0 */       exec
/*   64   */          add oPos, r9, c3
/*    5.1 */       alloc interpolators
/*    6.0 */       exec
/*   65   */          dp4 r8.x___, r8.wzxy, r2.zwxy
/*   66   */          dp4 r8._y__, r7.wzxy, r2.zwxy
/*   67   */          dp4 r8.__z_, r6.wzxy, r2.zwxy
/*   68   */          dp4 r8.___w, r4.wzxy, r2.zwxy
/*   69   */          dp4 r3.x___, r3.wzxy, r2.zwxy
/*   70   */          dp4 r3._y__, r0.wzxy, r2.zwxy
/*    6.1 */       exec
/*   71   */          mul r0.x__w, r3.xyyy, r1.yyyy
/*   72   */          mul r6, r8.xywz, r1.yyyy
/*   73   */          dp3 r5.x___, -r1.wxzz, c10.zxyy
              +       mulsc r7.x___, c5.y, r0.x
/*   74   */          mul r9, r1.xxxy, c4.xzyx
              +       mulsc r7._y__, c5.z, r0.x
/*   75   */          mul r4, r1.zzzy, c5.xzyx
              +       mulsc r7.__z_, c5.y, r0.w
/*   76   */          mul r2, r1.wwwy, c6.xzyx
              +       mulsc r7.___w, c5.z, r0.w
/*    7.0 */       exec
/*   77   */          mad r7, r6.xxyy, c4.yzyz, r7
/*   78   */          mad r1._yz_, r6.zzzz, c6.yyzz, r7.zzww
/*   79   */          mul r1.x__w, r2.wwww, r8.zwww
/*   80   */          add r0.xyz_, r9.xzyy, r4.xzyy
/*   81   */          mad r1.x__w, r4.wwww, r3.xyyy, r1.xwww
/*   82   */          add r6.xyz_, r0.xzyy, r2.xyzz
/*    7.1 */       exec
/*   83   */          mad r0, r1.zzzz, c27, c28
/*   84   */          mad r2, r1.zzzz, c23, c24
/*   85   */          mad r3, r1.zzzz, c19, c20
/*   86   */          mad r4, r1.yyyy, c18.xzyw, r3.xzyw
/*   87   */          mad r3, r1.yyyy, c22.xzyw, r2.xzyw
/*   88   */          mad r2, r1.yyyy, c26.xzyw, r0.xzyw
/*    8.0 */       exec
/*   89   */          add r0.xyz_, r6.xzyy, c7.xyzz
/*   90   */          mad r1.x__w, r9.wwww, r8.yxxx, r1.wxxx
/*   91   */          mad o4._yz_, r6.wwww, c6.yyzz, r7.xxyy
/*   92   */          maxs o4.x___, r1.ww
/*   93   */          add o2.xyz_, r6.xzyy, c7.xyzz
/*   94   */          add o3.xyz_, -r0.xyzz, c11.xyzz
/*    8.1 */       exec
/*   95   */          max o0, r5.yzxw, r5.yzxw
/*   96   */          mad r2, r1.xxxx, c25.xzyw, r2
/*   97   */          mad r3, r1.xxxx, c21.xzyw, r3
/*   98   */          mad r4, r1.xxxx, c17.xzyw, r4
/*   99   */          add r0.xyz_, -r0.xyzz, c11.xyzz
/*  100   */          max o1.xyz_, r1.xyzz, r1.xyzz
/*    9.0 */       exec
/*  101   */          dp3 r0.__z_, -r0.zxyy, -r0.zxyy
/*  102   */          cndeq r1, c255.xxxy, r1.zxyy, c255.yyyy
/*  103   */          dp4 r0.x___, r4.yxzw, r1
              +       maxs r0._, c30.ww
/*  104   */          dp4 r0._y__, r3.yxzw, r1
              +       muls_prev r0.___w, c254.x
/*  105   */          mul r0.___w, r0.wwww, r0.zzzz
/*  106   */          dp4 r0.__z_, r2.yxzw, r1
              +       exp r0.___w, r0.w
/*    9.1 */       exece
/*  107   */          rcp_sat o5.x___, r0.w
/*  108   */          add o6.xyz_, r0.xyzz, c16.xyzz
              +       maxs o6.___w, c29.xx
