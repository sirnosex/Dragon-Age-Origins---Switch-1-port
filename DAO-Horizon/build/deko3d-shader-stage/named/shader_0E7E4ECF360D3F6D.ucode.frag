/*    0.0 */       alloc colors
/*    0.1 */       exec
/*    2   */          tfetch2D r0, r0.xy, tf0
/*    3   */          serialize
                      mul r1, r0, c0
/*    4   */          mul r0.xyz_, r1.xyzz, r2.xyzz
/*    5   */          max r0.___w, r0.xxxx, r0.yyyy
              +       maxs r0._, r1.ww
/*    6   */          max r0.___w, r0.wwww, r0.zzzz
              +       muls_prev r1.x___, r2.w
/*    7   */          min r0.___w, r1.xxxx, r0.wwww
/*    1.0 */       exece
/*    8   */          max oC0, r0, r0
/*    1.1 */       cnop
