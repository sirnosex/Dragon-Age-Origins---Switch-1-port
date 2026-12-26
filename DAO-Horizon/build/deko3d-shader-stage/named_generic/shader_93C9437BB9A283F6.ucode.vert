/*    0.0 */       exec
/*    9   */          vfetch_full r8.yxw1, r0.x, vf0, DataFormat=FMT_16_16_16_16_FLOAT, Stride=5, Signed=true, NumFormat=integer, PrefetchCount=5
/*   10   */          vfetch_mini r1.xyz_, Offset=2, DataFormat=FMT_8_8_8_8
/*   11   */          vfetch_mini r4, Offset=3, DataFormat=FMT_8_8_8_8
/*   12   */          vfetch_mini r2.yx0_, Offset=4, DataFormat=FMT_16_16_FLOAT, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*   13   */          mad r0, r8.zzzz, c2, c3
/*   14   */          mad r0, r8.yyyy, c1.xzyw, r0.xzyw
/*   15   */          mad oPos, r8.xxxx, c0, r0.xzyw
/*    1.1 */       alloc interpolators
/*    2.0 */       exec
/*   16   */          mul r6.x___, c39.wwww, c254.xxxx
/*   17   */          dp4 r5.x___, c10.zxyw, r8.zxyw
/*   18   */          dp4 r0._y__, c11.zxyw, r8.zxyw
/*   19   */          mad r3, r8.zzzz, c6, c7
/*   20   */          mad r7, r4, c255.wwww, c255.zzzz
/*   21   */          mul r0.x_zw, r7.zzzz, c6.xzzy
/*    2.1 */       exec
/*   22   */          mad r3, r8.yyyy, c5.xzyw, r3.xzyw
/*   23   */          mad r4, r8.xxxx, c4.xzyw, r3
/*   24   */          mad r0.x_zw, r7.yyyy, c5.xzzy, r0.xzzw
/*   25   */          max o10._000, r0, r0
              +       sgts o10.x___, -r_abs[0].x
/*   26   */          max o0, r2.xyzz, r2.xyzz
/*   27   */          mad r3.xyz_, r7.xxxx, c4.xyzz, r0.xwzz
/*    3.0 */       exec
/*   28   */          add r9._yzw, r1.yyzx, r1.yyzx
              +       rcp r1._y__, r4.w
/*   29   */          max o3.xyz_, r3.xyzz, r3.xyzz
/*   30   */          mul r1.x_zw, r4.zxxy, r1.yyyy
/*   31   */          dp2add r0.x___, r1.wxxx, c37.zyyy, c255.xxxx
/*   32   */          add r2.xyz_, -r1.zxww, c12.xyzz
/*   33   */          cndeq r10, c255.xxxy, r1.wzxx, c255.yyyy
/*    3.1 */       exec
/*   34   */          dp4 o8._y__, c35.zxyw, r10
/*   35   */          dp4 o8.__z_, c36.zxyw, r10
/*   36   */          dp4 o9.x___, c30.zxyw, r10
/*   37   */          dp4 o9._y__, c31.zxyw, r10
/*   38   */          dp4 o9.__z_, c32.zxyw, r10
/*   39   */          dp4 o9.___w, c33.zxyw, r10
/*    4.0 */       exec
/*   40   */          dp3 r0.__z_, r2.zxyy, r2.zxyy
              +       mulsc r0.___w, c37.x, r1.y
/*   41   */          mad r9.x___, r0.wwww, r4.xxxx, r0.xxxx
/*   42   */          mul r5._yzw, r1.yyyz, c34.zzyx
/*   43   */          dp2add r0.x___, r5.yzzz, r4.yzzz, r5.wwww
/*   44   */          add o8.___w, r9.xxxx, c255.yyyy
              +       addsc o8.x___, c34.w, r0.x
/*   45   */          add r5._yzw, r9.yyzw, c255.zzzz
              +       rsq r0.x___, r_abs[0].z
/*    4.1 */       exec
/*   46   */          mul r2.xyz_, r2.xyzz, r0.xxxx
/*   47   */          dp3 o6.x___, r2.zxyy, r3.zxyy
/*   48   */          dp3 r2.___w, r2.zxyy, r2.zxyy
              +       subsc r3.x___, -c12.x, -r1.z
/*   49   */          mul r0.x_zw, r5.zzzz, c6.xzzy
              +       subsc r3._y__, -c12.y, -r1.x
/*   50   */          mul r6._yzw, r5.zzwy, r7.yyzx
              +       subsc r3.__z_, -c12.z, -r1.w
/*   51   */          mad r0.x_zw, r5.yyyy, c5.xzzy, r0.xzzw
/*    5.0 */       exec
/*   52   */          mad r6._yzw, r5.yyzw, r7.zzxy, -r6.yyzw
/*   53   */          dp3 r3.x___, r3.zxyy, r3.zxyy
              +       rsq r2.___w, r_abs[2].w
/*   54   */          mul r3._yzw, r2.xxyz, r2.wwww
/*   55   */          mul r6._yzw, r6.yyzw, r7.wwww
              +       sges r9.___w, r_abs[0].x
/*   56   */          mad r9.xyz_, r5.wwww, c4.xzyy, r0.xzww
/*   57   */          dp3 o6.__z_, r2.zxyy, r9.yxzz
/*    5.1 */       exec
/*   58   */          max o1.xyz_, r9.xzyy, r9.xzyy
/*   59   */          dp3 r0.___w, r6.wyzz, r6.wyzz
              +       maxs r0._, -c38.zz
/*   60   */          dp3 r0.__z_, r3.wyzz, r9.yxzz
              +       adds_prev r0.x___, c255.y
/*   61   */          mad r10, r9.yyyy, c28, c29
/*   62   */          mad r11, r9.yyyy, c24, c25
/*   63   */          mad r7, r9.yyyy, c20, c21
/*    6.0 */       exec
/*   64   */          mad r7, r9.zzzz, c19.xzyw, r7.xzyw
/*   65   */          mad r11, r9.zzzz, c23.xzyw, r11.xzyw
/*   66   */          mad r10, r9.zzzz, c27.xzyw, r10.xzyw
/*   67   */          mad r10, r9.xxxx, c26.xzyw, r10
/*   68   */          mad r11, r9.xxxx, c22.xzyw, r11
/*   69   */          mad r7, r9.xxxx, c18.xzyw, r7
/*    6.1 */       exec
/*   70   */          dp4 r7.x___, r7.yxzw, r9.yxzw
/*   71   */          dp4 r7._y__, r11.yxzw, r9.yxzw
              +       subsc r2.___w, c255.y, r0.x
/*   72   */          dp4 r7.__z_, r10.yxzw, r9.yxzw
              +       rsq r3._y__, r_abs[0].w
/*   73   */          mul r3, r6.xwzy, r3.xyyy
              +       subsc r0.___w, c255.y, r0.z
/*   74   */          add r0.___w, r0.wwww, -r0.xxxx
              +       rcp r0.x___, r2.w
/*   75   */          mul_sat r5._y__, r0.wwww, r0.xxxx
              +       rcp r5.__z_, r0.y
/*    7.0 */       exec
/*   76   */          mul r6.xyz_, r3.yyyy, c6.xzyy
              +       exp r0.x___, r3.x
/*   77   */          max o7._yz_, r8.xxyy, r8.xxyy
              +       rcp_sat o7.x___, r0.x
/*   78   */          add o11.xyz1, r7.xyzz, c17.xyzz
/*   79   */          mad r0.___w, -r5.yyyy, c255.wwww, c254.yyyy
/*   80   */          mad r3.xyz_, r3.zzzz, c5.xyzz, r6.xzyy
/*   81   */          mul r0.xy__, r5.yxxx, r5.yzzz
/*    7.1 */       exec
/*   82   */          mad r3.xyz_, r3.wwww, c4.xzyy, r3.xzyy
/*   83   */          dp3 o6._y__, r2.zxyy, r3.yxzz
              +       subsc o6.___w, c255.y, r0.z
/*   84   */          mul o5.xyz_, r4.xzyy, r1.yyyy
              +       maxs o5.___w, r_abs[0].yy
/*   85   */          mulsc r0.x___, c38.w, r0.x
/*   86   */          max o2.xyz_, r3.xzyy, r3.xzyy
/*   87   */          mul r2.___w, r0.xxxx, r0.wwww
/*    8.0 */       exece
/*   88   */          max o4, r2, r2
/*    8.1 */       cnop
