/*    0.0 */       alloc colors
/*    0.1 */       exec
/*    2   */          tfetch2D r6, r6.xy, tf0
/*    3   */          tfetch2D r5, r5.xy, tf0
/*    4   */          tfetch2D r4, r4.xy, tf0
/*    5   */          tfetch2D r3, r3.xy, tf0
/*    6   */          tfetch2D r2, r2.xy, tf0
/*    7   */          tfetch2D r1, r1.xy, tf0
/*    1.0 */       exec
/*    8   */          tfetch2D r0, r0.xy, tf0
/*    9   */          serialize
                      add r1, r1.wxyz, r0.wxyz
/*   10   */          add r1, r1, r2.wxyz
/*   11   */          add r1, r1, r3.wxyz
/*   12   */          add r1, r1, r4.wxyz
/*   13   */          add r1, r1, r5.wxyz
/*    1.1 */       exece
/*   14   */          add r1, r1, r6.wxyz
/*   15   */          mul r1, r1, c255.xxxx
/*   16   */          sgt r2.x___, r1.xxxx, r0.wwww
/*   17   */          cndgt oC0, r2.xxxx, r1.yzwx, r0
