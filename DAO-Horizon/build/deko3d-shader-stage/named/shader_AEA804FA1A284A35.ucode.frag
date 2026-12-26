/*    0.0 */       alloc colors
/*    0.1 */       exec
/*    2   */          tfetch2D r0.___x, r0.xy, tf2
/*    3   */          tfetch2D r1.x___, r0.xy, tf0
/*    4   */          tfetch2D r1._x__, r0.xy, tf1
/*    5   */          serialize
                      dp2add oC0.x___, r1.yxxx, c253.wzzz, c255.xxxx
/*    6   */          mul r0._yz_, r1.xxyy, c254.zzww
/*    7   */          adds r0.x___, r0.yz
/*    1.0 */       exece
/*    8   */          mad r0.xy__, r0.wwww, c253.xyyy, r0.xyyy
/*    9   */          add oC0._yz_, r0.xxyy, c254.xxyy
              +       maxs oC0.___w, c0.xx
/*    1.1 */       cnop
