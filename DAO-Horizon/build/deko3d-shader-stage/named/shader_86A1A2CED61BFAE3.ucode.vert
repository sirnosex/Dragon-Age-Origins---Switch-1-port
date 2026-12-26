/*    0.0 */       exec
/*    8   */          vfetch_full r1.zxy1, r0.x, vf0, DataFormat=FMT_32_32_32_32_FLOAT, Stride=8, Signed=true, NumFormat=integer, PrefetchCount=8
/*    9   */          vfetch_mini r3.__xy, Offset=4, DataFormat=FMT_8_8_8_8
/*   10   */          vfetch_mini r3.xy__, Offset=5, DataFormat=FMT_8_8_8_8, NumFormat=integer
/*   11   */          vfetch_mini r0._xyz, Offset=6, DataFormat=FMT_8_8_8_8
/*   12   */          vfetch_mini r2.yx0_, Offset=7, DataFormat=FMT_16_16_FLOAT, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*   13   */          mad r0.x_zw, r0.wzzy, c254.yyyy, c254.wwww
/*   14   */          adds r0._y__, r3.zw
/*   15   */          mul r3.xy__, r3.xyyy, c254.zzzz
              +       rcp r0._y__, r0.y
/*   16   */          mul r4.x___, r0.yyyy, c0.xxxx
              +       maxas r0._, r3.xx
/*   17   */          dp3 r6.x___, r0.xwzz, c[32+a0].zxyy
/*   18   */          dp3 r6._y__, r0.xwzz, c[33+a0].zxyy
/*    1.1 */       exec
/*   19   */          dp3 r6.__z_, r0.xwzz, c[34+a0].zxyy
/*   20   */          dp4 r7.x___, r1.wxyz, c[32+a0].wzxy
/*   21   */          dp4 r7._y__, r1.wxyz, c[33+a0].wzxy
/*   22   */          dp4 r7.__z_, r1.wxyz, c[34+a0].wzxy
/*   23   */          mul r4._y__, r0.yyyy, c1.xxxx
              +       maxas r0._, r3.yy
/*   24   */          dp3 r5.x___, r0.xwzz, c[32+a0].zxyy
/*    2.0 */       exec
/*   25   */          dp3 r5._y__, r0.xwzz, c[33+a0].zxyy
/*   26   */          dp3 r5.__z_, r0.xwzz, c[34+a0].zxyy
/*   27   */          dp4 r0.x___, r1.wxyz, c[32+a0].wzxy
/*   28   */          dp4 r0.__z_, r1.wxyz, c[33+a0].wzxy
/*   29   */          dp4 r0.___w, r1.wxyz, c[34+a0].wzxy
/*   30   */          mul r0.x_zw, r0.xzzw, r3.wwww
              +       mulsc r4.__z_, c2.x, r0.y
/*    2.1 */       exec
/*   31   */          mad r0.x_zw, r7.xyyz, r3.zzzz, r0.xzzw
/*   32   */          dp3 r4.x___, r4.zxyy, r0.wxzz
/*   33   */          mul r7.xyz_, r0.xzww, r0.yyyy
/*   34   */          mul r0.x_zw, r7.zzzz, c2.ywwz
/*   35   */          mad r0.x_zw, r7.yyyy, c1.ywwz, r0.xzzw
/*   36   */          mad r4._yzw, r7.xxxx, c0.yyzw, r0.xxwz
/*    3.0 */       exec
/*   37   */          add oPos, r4, c3
/*    3.1 */       alloc interpolators
/*    4.0 */       exec
/*   38   */          add r1.___w, -c30.zzzz, c254.xxxx
              +       sges r5.___w, r_abs[0].x
/*   39   */          mul r6.___w, c31.wwww, c255.xxxx
              +       sges r7.___w, r_abs[0].x
/*   40   */          mad r4, r7.zzzz, c6, c7
/*   41   */          mad r4, r7.yyyy, c5.xzyw, r4.xzyw
/*   42   */          mad r4, r7.xxxx, c4.xzyw, r4
/*   43   */          dp4 r3.x___, c10.zxyw, r7.zxyw
              +       rcp r0.x___, r4.w
/*    4.1 */       exec
/*   44   */          mul r0.x_zw, r4.zxxy, r0.xxxx
              +       mulsc r4.x___, c4.x, r0.y
/*   45   */          max o5._000, r0, r0
              +       sgts o5.x___, -r_abs[0].x
/*   46   */          dp4 r2.___w, c11.zxyw, r7.zxyw
              +       subsc r4._y__, -c12.x, -r0.z
/*   47   */          add r7.xyz_, -r0.zxww, c12.xyzz
              +       subsc r4.__z_, -c12.y, -r0.x
/*   48   */          max o0, r2.xyzz, r2.xyzz
/*   49   */          dp3 r2.x___, r7.zxyy, r7.zxyy
              +       subsc r4.___w, -c12.z, -r0.w
/*    5.0 */       exec
/*   50   */          dp3 r3._y__, r4.wyzz, r4.wyzz
              +       mulsc r4._y__, c5.x, r0.y
/*   51   */          mul r6, r6.wxyz, r3.yzzz
              +       rsq r2.x___, r_abs[2].x
/*   52   */          mul r2.xyz_, r7.xyzz, r2.xxxx
              +       mulsc r4.__z_, c6.x, r0.y
/*   53   */          mad r3._yzw, r5.xxyz, r3.wwww, r6.yyzw
/*   54   */          dp3 r4.___w, r2.zxyy, r2.zxyy
              +       exp r1.x___, r6.x
/*   55   */          max o4._yz_, r1.yyzz, r1.yyzz
              +       rcp_sat o4.x___, r1.x
/*    5.1 */       exec
/*   56   */          mul r1.xyz_, r3.wyzz, r0.yyyy
              +       rsq r0._y__, r_abs[4].w
/*   57   */          dp3 r5.x___, r4.zxyy, r3.wyzz
              +       mulsc r4.x___, c6.y, r1.x
/*   58   */          mul r3._yzw, r2.xxyz, r0.yyyy
              +       mulsc r4._y__, c6.z, r1.x
/*   59   */          mad r4.xy__, r1.zzzz, c5.yzzz, r4.xyyy
/*   60   */          mad r5._yz_, r1.yyyy, c4.yyzz, r4.xxyy
/*   61   */          mad r6, r5.zzzz, c28, c29
/*    6.0 */       exec
/*   62   */          mad r7, r5.zzzz, c24, c25
/*   63   */          mad r4, r5.zzzz, c20, c21
/*   64   */          dp3 r1._y__, r3.wyzz, r5.zxyy
/*   65   */          mad r4, r5.yyyy, c19.xzyw, r4.xzyw
/*   66   */          mad r7, r5.yyyy, c23.xzyw, r7.xzyw
/*   67   */          mad r6, r5.yyyy, c27.xzyw, r6.xzyw
/*    6.1 */       exec
/*   68   */          mad r6, r5.xxxx, c26.xzyw, r6
/*   69   */          mad r7, r5.xxxx, c22.xzyw, r7
/*   70   */          mad r4, r5.xxxx, c18.xzyw, r4
/*   71   */          max o1.xyz_, r5.xyzz, r5.xyzz
              +       subsc o1.___w, c254.x, r1.y
/*   72   */          dp4 r4.x___, r4.yxzw, r5.zxyw
/*   73   */          dp4 r4._y__, r7.yxzw, r5.zxyw
/*    7.0 */       exec
/*   74   */          dp4 r4.__z_, r6.yxzw, r5.zxyw
/*   75   */          add r1.x_z_, -r1.ywww, c254.xxxx
/*   76   */          add r1.x___, r1.xxxx, -r1.wwww
              +       rcp r0._y__, r1.z
/*   77   */          mul_sat r3._y__, r1.xxxx, r0.yyyy
              +       rcp r3.__z_, r2.w
/*   78   */          add o6.xyz1, r4.xyzz, c17.xyzz
/*   79   */          mad r0._y__, -r3.yyyy, c254.yyyy, c254.zzzz
/*    7.1 */       exece
/*   80   */          mul r1.xy__, r3.yxxx, r3.yzzz
/*   81   */          mulsc r1.__z_, c30.w, r1.x
/*   82   */          mul r2.___w, r1.zzzz, r0.yyyy
              +       maxs r0._y__, r_abs[1].yy
/*   83   */          max o3, r0.zxwy, r0.zxwy
/*   84   */          max o2, r2, r2
