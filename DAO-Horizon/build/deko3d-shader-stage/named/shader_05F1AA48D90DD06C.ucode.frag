/*    0.0 */       alloc colors
/*    0.1 */       exece
/*    1   */          tfetch2D r0, r0.xy, tf0
/*    2   */          serialize
                      dp3 r1.x___, r0.zxyy, c255.xyzz
              +       maxs r0._, c1.xx
/*    3   */          add r1._y__, r1.xxxx, c0.xxxx
              +       adds_prev r1.x___, c255.w
/*    4   */          mul r1.x___, r1.yyyy, r1.xxxx
/*    5   */          mul oC0, r1.xxxx, r0
