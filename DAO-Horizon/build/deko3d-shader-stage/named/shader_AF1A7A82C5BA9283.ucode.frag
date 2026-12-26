/*    0.0 */       alloc colors
/*    0.1 */       exec
/*    2   */          tfetch2D r0.__w_, r7.xy, tf0
/*    3   */          tfetch2D r6, r6.xy, tf0
/*    4   */          tfetch2D r7, r0.xy, tf0
/*    5   */          tfetch2D r8, r1.xy, tf0
/*    6   */          tfetch2D r2, r2.xy, tf0
/*    7   */          tfetch2D r3, r3.xy, tf0
/*    1.0 */       exec
/*    8   */          tfetch2D r4, r4.xy, tf0
/*    9   */          tfetch2D r1, r5.xy, tf0
/*   10   */          serialize
                      mul r1, r1.xzyw, c255.wwww
/*   11   */          mad r1, r4.xzyw, c255.zzzz, r1
/*   12   */          mad r1, r3.xzyw, c255.yyyy, r1
/*   13   */          mad r1, r2.xzyw, c255.zzzz, r1
/*    1.1 */       exece
/*   14   */          mad r1, r8.xzyw, c255.wwww, r1
/*   15   */          mad r1, r7.xzyw, c254.xxxx, r1
/*   16   */          mad oC0.xyz_, r6.xyzz, c254.xxxx, r1.xzyy
/*   17   */          mad r0.x___, r6.wwww, c254.xxxx, r1.wwww
/*   18   */          max r0.x___, r0.xxxx, r0.zzzz
/*   19   */          mad oC0.___w, r0.xxxx, c255.xxxx, -r0.zzzz
