/*    0.0 */       alloc colors
/*    0.1 */       exece
/*    1   */          tfetch3D r3, r0.xyz, tf0
/*    2   */          serialize
                      max r0.x___, r1.xxxx, c2.xxxx
/*    3   */          mul r1, r3, c0
/*    4   */          mul oC0.___w, r1.wwww, r2.wwww
/*    5   */          mad r0._yzw, r1.xxyz, r2.xxyz, -c1.xxyz
/*    6   */          mad oC0.xyz_, r0.yzww, r0.xxxx, c1.xyzz
