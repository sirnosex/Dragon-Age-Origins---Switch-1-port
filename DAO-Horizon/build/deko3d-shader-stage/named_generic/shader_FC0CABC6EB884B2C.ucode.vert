/*    0.0 */       exec
/*    7   */          vfetch_full r7.xyz1, r0.x, vf0, DataFormat=FMT_32_32_32_32_FLOAT, Stride=10, Signed=true, NumFormat=integer, PrefetchCount=7
/*    8   */          vfetch_mini r3._xy_, Offset=4, DataFormat=FMT_8_8_8_8
/*    9   */          vfetch_mini r1.xyz_, Offset=6, DataFormat=FMT_8_8_8_8
/*   10   */          vfetch_full r4._yx0, r0.x, vf0, Offset=8, DataFormat=FMT_16_16_FLOAT, Stride=10, Signed=true, NumFormat=integer
/*   11   */          vfetch_full r0.x_y_, r0.x, vf0, Offset=5, DataFormat=FMT_8_8_8_8, Stride=10, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*   12   */          mad r1.xyz_, r1.zyxx, c255.yyyy, c255.wwww
/*   13   */          adds r0._y__, r3.yz
/*   14   */          mul r0.x_z_, r0.xzzz, c255.zzzz
              +       rcp r0._y__, r0.y
/*   15   */          mul r5.x___, r0.yyyy, c0.xxxx
              +       maxas r0._, r0.xx
/*   16   */          dp3 r2.x___, r1.xzyy, c[31+a0].zxyy
/*   17   */          dp3 r2._y__, r1.xzyy, c[32+a0].zxyy
/*    1.1 */       exec
/*   18   */          dp3 r2.__z_, r1.xzyy, c[33+a0].zxyy
/*   19   */          dp4 r6.x___, r7.wzxy, c[31+a0].wzxy
/*   20   */          dp4 r6._y__, r7.wzxy, c[32+a0].wzxy
/*   21   */          dp4 r6.__z_, r7.wzxy, c[33+a0].wzxy
/*   22   */          mul r5._y__, r0.yyyy, c1.xxxx
              +       maxas r0._, r0.zz
/*   23   */          dp3 r0.x___, r1.xzyy, c[31+a0].zxyy
/*    2.0 */       exec
/*   24   */          dp3 r0.__z_, r1.xzyy, c[32+a0].zxyy
/*   25   */          dp3 r0.___w, r1.xzyy, c[33+a0].zxyy
/*   26   */          dp4 r1.x___, r7.wzxy, c[31+a0].wzxy
/*   27   */          dp4 r1._y__, r7.wzxy, c[32+a0].wzxy
/*   28   */          dp4 r1.__z_, r7.wzxy, c[33+a0].wzxy
/*   29   */          mul r1.xyz_, r1.xyzz, r3.zzzz
              +       mulsc r5.__z_, c2.x, r0.y
/*    2.1 */       exec
/*   30   */          mad r1.xyz_, r6.xyzz, r3.yyyy, r1.xyzz
/*   31   */          dp3 r5.x___, r5.zxyy, r1.zxyy
/*   32   */          mul r1.xy_w, r1.yzxx, r0.yyyy
/*   33   */          mul r5._yzw, r1.yyyy, c2.yywz
/*   34   */          mad r5._yzw, r1.xxxx, c1.yywz, r5.yyzw
/*   35   */          mad r5._yzw, r1.wwww, c0.yyzw, r5.yywz
/*    3.0 */       exec
/*   36   */          add oPos, r5, c3
/*    3.1 */       alloc interpolators
/*    4.0 */       exec
/*   37   */          dp3 r4.x___, -r1.ywxx, c10.zxyy
              +       maxs r0._, c30.ww
/*   38   */          mad r5.xyz_, r1.yyyy, c6.xyzz, c7.xyzz
/*   39   */          mad r1.xyz_, r1.xxxx, c5.xzyy, r5.xzyy
/*   40   */          mad r1._yzw, r1.wwww, c4.xxyz, r1.xxzy
/*   41   */          add r5.xyz_, -r1.yzww, c11.xyzz
              +       muls_prev r2.___w, c255.x
/*   42   */          dp3 r3.x___, -r5.zxyy, -r5.zxyy
              +       mulsc r1.x___, c4.x, r0.y
/*    4.1 */       exec
/*   43   */          max o2.xyz_, r1.yzww, r1.yzww
/*   44   */          add o3.xyz_, -r1.yzww, c11.xyzz
/*   45   */          max o0, r4.yzxw, r4.yzxw
/*   46   */          mul r2, r2.wxyz, r3.xyyy
              +       mulsc r1._y__, c5.x, r0.y
/*   47   */          mad r0.x_zw, r0.xzzw, r3.zzzz, r2.yzzw
/*   48   */          mul r1.__z_, r0.yyyy, c6.xxxx
              +       exp r1.___w, r2.x
/*    5.0 */       exec
/*   49   */          rcp_sat o4.x___, r1.w
/*   50   */          dp3 r1.x___, r1.zxyy, r0.wxzz
/*   51   */          mul r0._yzw, r0.wwxz, r0.yyyy
/*   52   */          mul r1._yz_, r0.yyyy, c6.yyzz
              +       sges r1.___w, r_abs[0].x
/*   53   */          mad r0.xy__, r0.wwww, c5.yzzz, r1.yzzz
/*   54   */          mad r1._yz_, r0.zzzz, c4.yyzz, r0.xxyy
/*    5.1 */       exec
/*   55   */          mad r2, r1.zzzz, c27, c28
/*   56   */          mad r3, r1.zzzz, c23, c24
/*   57   */          mad r0, r1.zzzz, c19, c20
/*   58   */          max o1.xyz_, r1.xyzz, r1.xyzz
/*   59   */          mad r0, r1.yyyy, c18.xzyw, r0.xzyw
/*   60   */          mad r3, r1.yyyy, c22.xzyw, r3.xzyw
/*    6.0 */       exec
/*   61   */          mad r2, r1.yyyy, c26.xzyw, r2.xzyw
/*   62   */          mad r2, r1.xxxx, c25.xzyw, r2
/*   63   */          mad r3, r1.xxxx, c21.xzyw, r3
/*   64   */          mad r0, r1.xxxx, c17.xzyw, r0
/*   65   */          dp4 r0.x___, r0.yxzw, r1.zxyw
/*   66   */          dp4 r0._y__, r3.yxzw, r1.zxyw
/*    6.1 */       exece
/*   67   */          dp4 r0.__z_, r2.yxzw, r1.zxyw
/*   68   */          add o5.xyz_, r0.xyzz, c16.xyzz
              +       maxs o5.___w, c29.xx
