/*    0.0 */       exec
/*    8   */          vfetch_full r7.yxw1, r0.x, vf0, DataFormat=FMT_16_16_16_16_FLOAT, Stride=6, Signed=true, NumFormat=integer, PrefetchCount=6
/*    9   */          vfetch_mini r1.xyz_, Offset=2, DataFormat=FMT_8_8_8_8
/*   10   */          vfetch_mini r4, Offset=3, DataFormat=FMT_8_8_8_8
/*   11   */          vfetch_mini r2.yx__, Offset=4, DataFormat=FMT_16_16_FLOAT, Signed=true, NumFormat=integer
/*   12   */          vfetch_mini r2.__yx, Offset=5, DataFormat=FMT_16_16_FLOAT, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*   13   */          mad r0, r7.zzzz, c2, c3
/*   14   */          mad r0, r7.yyyy, c1.xzyw, r0.xzyw
/*   15   */          mad oPos, r7.xxxx, c0, r0.xzyw
/*    1.1 */       alloc interpolators
/*    2.0 */       exec
/*   16   */          mul r6.___w, c27.wwww, c254.xxxx
/*   17   */          dp4 r5._y__, c10.zxyw, r7.zxyw
/*   18   */          dp4 r0._y__, c11.zxyw, r7.zxyw
/*   19   */          mad r3, r7.zzzz, c6, c7
/*   20   */          mad r8, r4, c255.wwww, c255.zzzz
/*   21   */          mul r0.x_zw, r8.zzzz, c6.xzzy
/*    2.1 */       exec
/*   22   */          mad r3, r7.yyyy, c5.xzyw, r3.xzyw
/*   23   */          mad r4, r7.xxxx, c4.xzyw, r3
/*   24   */          mad r0.x_zw, r8.yyyy, c5.xzzy, r0.xzzw
/*   25   */          max o10._000, r0, r0
              +       sgts o10.x___, -r_abs[0].x
/*   26   */          max o11.xyz1, c17.xyzz, c17.xyzz
/*   27   */          max o0, r2, r2
/*    3.0 */       exec
/*   28   */          mad r5.x_zw, r8.xxxx, c4.xyyz, r0.xwwz
/*   29   */          add r3._yzw, r1.yyzx, r1.yyzx
              +       rcp r1._y__, r4.w
/*   30   */          max o3.xyz_, r5.xzww, r5.xzww
/*   31   */          mul r1.x_zw, r4.xzzy, r1.yyyy
/*   32   */          dp2add r0.x___, r1.wzzz, c25.zyyy, c255.xxxx
/*   33   */          add r2.xyz_, -r1.xzww, c12.xyzz
/*    3.1 */       exec
/*   34   */          cndeq r9, c255.xxxy, r1.wxzz, c255.yyyy
/*   35   */          dp4 o8._y__, c23.zxyw, r9
/*   36   */          dp4 o8.__z_, c24.zxyw, r9
/*   37   */          dp4 o9.x___, c18.zxyw, r9
/*   38   */          dp4 o9._y__, c19.zxyw, r9
/*   39   */          dp4 o9.__z_, c20.zxyw, r9
/*    4.0 */       exec
/*   40   */          dp4 o9.___w, c21.zxyw, r9
/*   41   */          dp3 r0.__z_, r2.zxyy, r2.zxyy
              +       mulsc r0.___w, c25.x, r1.y
/*   42   */          mad r3.x___, r0.wwww, r4.xxxx, r0.xxxx
/*   43   */          mul r6.xyz_, r1.yyxx, c22.zyxx
/*   44   */          dp2add r0.x___, r6.xyyy, r4.yzzz, r6.zzzz
/*   45   */          add o8.___w, r3.xxxx, c255.yyyy
              +       addsc o8.x___, c22.w, r0.x
/*    4.1 */       exec
/*   46   */          add r3.xyz_, r3.wyzz, c255.zzzz
              +       rsq r0.x___, r_abs[0].z
/*   47   */          mul r2.xyz_, r2.xyzz, r0.xxxx
/*   48   */          dp3 o6.x___, r2.zxyy, r5.wxzz
/*   49   */          dp3 r2.___w, r2.zxyy, r2.zxyy
/*   50   */          mul r0.x_zw, r3.zzzz, c6.xzzy
/*   51   */          mul r5.x_zw, r3.zxxy, r8.yzzx
/*    5.0 */       exec
/*   52   */          mad r0.x_zw, r3.yyyy, c5.xzzy, r0.xzzw
/*   53   */          mad r5.x_zw, r3.yzzx, r8.zxxy, -r5.xzzw
/*   54   */          add r3._yzw, r1.xxzw, -c12.xxyz
              +       rsq r2.___w, r_abs[2].w
/*   55   */          mul r8.xyz_, r2.xyzz, r2.wwww
/*   56   */          mul r6.xyz_, r5.xzww, r8.wwww
              +       maxs r0._, -c26.zz
/*   57   */          mad r5.x_zw, r3.xxxx, c4.xyyz, r0.xwwz
/*    5.1 */       exec
/*   58   */          dp3 o6.__z_, r2.zxyy, r5.wxzz
/*   59   */          max o1.xyz_, r5.xzww, r5.xzww
/*   60   */          dp3 r0.___w, r6.zxyy, r6.zxyy
              +       adds_prev r0.__z_, c255.y
/*   61   */          dp3 r0.x___, r8.zxyy, r5.wxzz
              +       rsq r3.x___, r_abs[0].w
/*   62   */          dp3 r3._y__, r3.wyzz, r3.wyzz
              +       subsc r0.___w, c255.y, r0.x
/*   63   */          mul r3, r6.zywx, r3.xxyx
              +       subsc r2.___w, c255.y, r0.z
/*    6.0 */       exec
/*   64   */          add r0.___w, r0.wwww, -r0.zzzz
              +       rcp r0.__z_, r2.w
/*   65   */          mul_sat r5.x___, r0.wwww, r0.zzzz
              +       rcp r5.__z_, r0.y
/*   66   */          mul r6.xyz_, r3.xxxx, c6.xzyy
              +       exp r0._y__, r3.z
/*   67   */          max o7._yz_, r7.xxyy, r7.xxyy
              +       rcp_sat o7.x___, r0.y
/*   68   */          mad r0.___w, -r5.xxxx, c255.wwww, c254.yyyy
/*   69   */          mad r3.xyz_, r3.yyyy, c5.xyzz, r6.xzyy
/*    6.1 */       exec
/*   70   */          mul r0._yz_, r5.xxyy, r5.xxzz
/*   71   */          mad r3.xyz_, r3.wwww, c4.xzyy, r3.xzyy
/*   72   */          dp3 o6._y__, r2.zxyy, r3.yxzz
              +       subsc o6.___w, c255.y, r0.x
/*   73   */          mul o5.xyz_, r4.xzyy, r1.yyyy
              +       maxs o5.___w, r_abs[0].zz
/*   74   */          mulsc r0.x___, c26.w, r0.y
/*   75   */          max o2.xyz_, r3.xzyy, r3.xzyy
/*    7.0 */       exece
/*   76   */          mul r2.___w, r0.xxxx, r0.wwww
/*   77   */          max o4, r2, r2
/*    7.1 */       cnop
