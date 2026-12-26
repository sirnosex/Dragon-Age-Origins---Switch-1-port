/*    0.0 */       exec
/*    5   */          vfetch_full r1.xyz1, r0.x, vf0, DataFormat=FMT_32_32_32_FLOAT, Stride=5, Signed=true, NumFormat=integer
/*    0.1 */       alloc position
/*    1.0 */       exec
/*    6   */          max oPos, r1, r1
/*    1.1 */       alloc interpolators
/*    2.0 */       exec
/*    7   */          vfetch_full r0._x_y, r0.x, vf0, Offset=3, DataFormat=FMT_32_32_FLOAT, Stride=5, Signed=true, NumFormat=integer
/*    8   */          serialize
                      mul r0.__z_, c1.xxxx, c252.wwww
/*    9   */          add r1.x___, -c2.xxxx, c253.yyyy
              +       maxs r0._, c0.xx
/*   10   */          mad r0.x___, c3.xxxx, c252.zzzz, c254.wwww
/*   11   */          mul r4.xyz_, r1.xxxx, c254.xyzz
              +       muls_prev r6._y__, c1.x
/*   12   */          max o0.xy__, r0.ywww, r0.ywww
/*    2.1 */       exec
/*   13   */          add r3.xyz_, r4.xzyy, c2.xxxx
              +       frcs r0._y__, r0.x
/*   14   */          mul r2._yzw, r4.xxyz, r6.yyyy
              +       mulsc r0.x___, c255.x, r0.y
/*   15   */          cndeq r1._yzw, c253.xxyy, r3.zzzz, r4.zzzx
/*   16   */          add r6.x_z_, r0.zxxx, c253.wzzz
/*   17   */          max r4.___w, r3.xxxx, r3.xxxx
              +       cos r0.x___, r6.z
/*   18   */          mul r0._y_w, r4.yyxx, r6.xxxx
              +       subsc r0.__z_, c253.y, r0.x
/*    3.0 */       exec
/*   19   */          dp3 r1.x___, r4.zyww, r6.xxxx
              +       adds r0.___w, r0.wy
/*   20   */          mul r5.xyz_, r6.yxyy, r3.xyyy
              +       sin r0._y__, r6.z
/*   21   */          dp3 r1._y__, r1.zwyy, r6.xxxx
              +       maxs r0._, r0.ww
/*   22   */          mul r0._yz_, r0.yyzz, c252.xxyy
              +       adds_prev r1.__z_, r5.y
/*   23   */          add r4.xy__, r0.zzzz, r0.yxxx
              +       subs r4.__z_, r0.zy
/*   24   */          dp3 o1.___w, r1.zxyy, r4.zyxx
/*    3.1 */       exec
/*   25   */          dp3 o2.___w, r1.zxyy, r4.xzyy
/*   26   */          dp3 o3.___w, r1.zxyy, r4.yxzz
/*   27   */          mul r1, r2.zyyy, r4.yzyx
              +       maxs r0._, r6.yy
/*   28   */          mul r0, r2.zzww, r4.xzxy
              +       muls_prev r2.x___, r3.z
/*   29   */          mul r2, r2.xxwx, r4.zyzx
              +       adds r3._y__, r0.wz
/*   30   */          add r3.x___, r2.zzzz, r0.wwww
              +       maxs r0._, r1.xx
/*    4.0 */       exec
/*   31   */          mad r6.xyz_, r5.xxxx, r4.xyzz, r1.ywzz
/*   32   */          add r2.xyz_, r0.xzyy, r2.xzyy
              +       adds_prev r2.___w, r2.w
/*   33   */          mad o3.__z_, r5.zzzz, r4.yyyy, r2.yyyy
/*   34   */          add o1.x___, r6.yyyy, r1.yyyy
/*   35   */          add o2.x___, r6.zzzz, r1.wwww
/*   36   */          add r1._yzw, r6.xxyz, r1.zzyw
              +       maxs r0._, r2.xx
/*    4.1 */       exece
/*   37   */          mad r0.__zw, r5.zzzz, r4.xxxz, r3.xxxy
/*   38   */          add r0.xy__, r2.zwww, r0.xyyy
              +       adds_prev r1.x___, r1.x
/*   39   */          max o3.xy__, r1.yxxx, r1.yxxx
/*   40   */          max o1._yz_, r0.yyww, r0.yyww
/*   41   */          max o2._yz_, r0.xxzz, r0.xxzz
