/*    0.0 */       alloc colors
/*    0.1 */       exec
/*    2   */          tfetch2D r1, r0.yw, tf0
/*    3   */          tfetch2D r2, r0.xw, tf0
/*    4   */          tfetch2D r3, r0.xz, tf0
/*    5   */          tfetch2D r0, r0.yz, tf0
/*    6   */          serialize
                      add r0, r3, r0
/*    7   */          add r0, r0, r2
/*    1.0 */       exece
/*    8   */          add r0, r0, r1
/*    9   */          mul oC0, r0, c255.xxxx
/*    1.1 */       cnop
