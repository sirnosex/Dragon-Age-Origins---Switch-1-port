/*    0.0 */       exec
/*    2   */          tfetch2D r0.yxzw, r0.xy, tf0
/*    0.1 */       alloc colors
/*    1.0 */       exece    // PredicateClean=false
/*    3   */          subs r1.x___, r0.yx
/*    4   */          sgt r1.x___, r1.xxxx, c255.xxxx
/*    5   */          setp_ne r0._, r1.x
/*    6   */     (p0) mulsc r0._y__, c0.x, r0.y
/*    7   */          max oC0, r0.yxzw, r0.yxzw
/*    1.1 */       cnop
