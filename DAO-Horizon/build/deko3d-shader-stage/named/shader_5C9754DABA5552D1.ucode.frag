/*    0.0 */       alloc colors
/*    0.1 */       exece
/*    1   */          mad r0.xy__, r0.xyyy, c4.zwww, c4.xyyy
              +       retain_prev r1._
/*    2   */          tfetch2D r0.w___, r0.xy, tf0
/*    3   */          serialize
                      mad r0._y__, r1.wwww, c2.wwww, c3.wwww
              +       retain_prev r1._
/*    4   */          mul oC0.___w, r0.yyyy, r0.xxxx
/*    5   */          mad oC0.xyz_, r1.zyxx, c2.xyzz, c3.xyzz
