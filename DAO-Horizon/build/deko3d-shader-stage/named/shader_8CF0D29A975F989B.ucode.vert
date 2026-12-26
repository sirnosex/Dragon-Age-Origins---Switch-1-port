/*    0.0 */       exec
/*    7   */          vfetch_full r2.yxw1, r0.x, vf0, DataFormat=FMT_16_16_16_16_FLOAT, Stride=5, Signed=true, NumFormat=integer, PrefetchCount=5
/*    8   */          vfetch_mini r0._xyz, Offset=2, DataFormat=FMT_8_8_8_8
/*    9   */          vfetch_mini r1, Offset=3, DataFormat=FMT_8_8_8_8
/*   10   */          vfetch_mini r7.yx0_, Offset=4, DataFormat=FMT_16_16_FLOAT, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*   11   */          mad r3, r2.zzzz, c2, c3
/*   12   */          mad r3, r2.yyyy, c1.xzyw, r3.xzyw
/*   13   */          mad oPos, r2.xxxx, c0, r3.xzyw
/*    1.1 */       alloc interpolators
/*    2.0 */       exec
/*   14   */          mul r3.x___, c31.wwww, c255.xxxx
/*   15   */          dp4 r4.x___, c10.zxyw, r2.zxyw
/*   16   */          mad r8, r2.zzzz, c6, c7
/*   17   */          mad r6, r1, c254.yyyy, c254.zzzz
/*   18   */          mad r0.xy_w, r0.zyww, c254.yyyy, c254.zzzz
/*   19   */          dp4 r3.__z_, c11.zxyw, r2.zxyw
              +       mulsc r1.x___, c6.x, r0.w
/*    2.1 */       exec
/*   20   */          mul r5.xyz_, r6.zzzz, c6.xzyy
              +       mulsc r1._y__, c6.z, r0.w
/*   21   */          mul r4._yzw, r0.wwyx, r6.yyzx
              +       mulsc r1.__z_, c6.y, r0.w
/*   22   */          mad r8, r2.yyyy, c5.xzyw, r8.xzyw
/*   23   */          mad r10, r2.xxxx, c4.xzyw, r8
/*   24   */          mad r1.xyz_, r0.xxxx, c5.xzyy, r1.xyzz
/*   25   */          mad r5.xyz_, r6.yyyy, c5.xzyy, r5.xyzz
/*    3.0 */       exec
/*   26   */          mad r4._yzw, r0.xxwy, r6.zzxy, -r4.yyzw
/*   27   */          max o8._000, r0, r0
              +       sgts o8.x___, -r_abs[0].x
/*   28   */          max o0, r7.xyzz, r7.xyzz
/*   29   */          mul r4._yzw, r4.yyzw, r6.wwww
/*   30   */          mad r8.xyz_, r6.xxxx, c4.xyzz, r5.xzyy
/*   31   */          mad r5.xyz_, r0.yyyy, c4.xzyy, r1.xyzz
/*    3.1 */       exec
/*   32   */          max o1.xyz_, r5.xzyy, r5.xzyy
/*   33   */          max o3.xyz_, r8.xyzz, r8.xyzz
/*   34   */          dp3 r1.___w, r4.wyzz, r4.wyzz
              +       rcp r0.x___, r10.w
/*   35   */          mad r6, r5.yyyy, c28, c29
/*   36   */          mad r9, r5.yyyy, c24, c25
/*   37   */          mad r7, r5.yyyy, c20, c21
/*    4.0 */       exec
/*   38   */          mul r0.xyz_, r10.yxzz, r0.xxxx
/*   39   */          mad r7, r5.zzzz, c19.xzyw, r7.xzyw
/*   40   */          mad r9, r5.zzzz, c23.xzyw, r9.xzyw
/*   41   */          mad r6, r5.zzzz, c27.xzyw, r6.xzyw
/*   42   */          add r1.xyz_, -r0.yzxx, c12.xyzz
/*   43   */          dp3 r0.___w, r1.zxyy, r1.zxyy
              +       sges r5.___w, r_abs[0].x
/*    4.1 */       exec
/*   44   */          mad r6, r5.xxxx, c26.xzyw, r6
/*   45   */          mad r9, r5.xxxx, c22.xzyw, r9
/*   46   */          mad r7, r5.xxxx, c18.xzyw, r7
/*   47   */          dp4 r7.x___, r7.yxzw, r5.yxzw
              +       subsc r3._y__, -c12.x, -r0.y
/*   48   */          dp4 r7._y__, r9.yxzw, r5.yxzw
              +       rcp r3.__z_, r3.z
/*   49   */          dp4 r7.__z_, r6.yxzw, r5.yxzw
              +       rsq r3.___w, r_abs[1].w
/*    5.0 */       exec
/*   50   */          mul r6, r4.xywz, r3.zwww
              +       subsc r3.__z_, -c12.y, -r0.z
/*   51   */          mul r4.xyz_, r6.zzzz, c6.xzyy
              +       rsq r0.___w, r_abs[0].w
/*   52   */          mul r1.xyz_, r1.xyzz, r0.wwww
              +       subsc r3.___w, -c12.z, -r0.x
/*   53   */          dp3 o6.x___, r1.zxyy, r8.zxyy
/*   54   */          dp3 o6.__z_, r1.zxyy, r5.yxzz
/*   55   */          add o9.xyz1, r7.xyzz, c17.xyzz
/*    5.1 */       exec
/*   56   */          mad r4.xyz_, r6.wwww, c5.xyzz, r4.xzyy
/*   57   */          dp3 r1.___w, r1.zxyy, r1.zxyy
              +       maxs r0.___w, r_abs[6].xx
/*   58   */          max o5, r0.yzxw, r0.yzxw
/*   59   */          dp3 r3.__z_, r3.wyzz, r3.wyzz
              +       rsq r0.x___, r_abs[1].w
/*   60   */          mad r4.xyz_, r6.yyyy, c4.xzyy, r4.xzyy
/*   61   */          max o2.xyz_, r4.xzyy, r4.xzyy
/*    6.0 */       exec
/*   62   */          mul r0.xyz_, r1.xyzz, r0.xxxx
              +       maxs r0._, -c30.zz
/*   63   */          dp3 r0._y__, r0.zxyy, r5.yxzz
              +       adds_prev r0.x___, c254.x
/*   64   */          dp3 o6._y__, r1.zxyy, r4.yxzz
              +       subsc o6.___w, c254.x, r0.y
/*   65   */          add r0.__zw, -r0.xxxy, c254.xxxx
/*   66   */          add r0._y__, r0.wwww, -r0.xxxx
              +       rcp r0.x___, r0.z
/*   67   */          mul_sat r3._y__, r0.yyyy, r0.xxxx
/*    6.1 */       exece
/*   68   */          mad r0.x___, -r3.yyyy, c254.yyyy, c254.wwww
/*   69   */          mul r0._yz_, r3.yyxx, r3.yyzz
/*   70   */          mul r0._y__, r0.yyyy, c30.wwww
              +       exp r0.__z_, r0.z
/*   71   */          max o7._yz_, r2.xxyy, r2.xxyy
              +       rcp_sat o7.x___, r0.z
/*   72   */          mul r1.___w, r0.yyyy, r0.xxxx
/*   73   */          max o4, r1, r1
