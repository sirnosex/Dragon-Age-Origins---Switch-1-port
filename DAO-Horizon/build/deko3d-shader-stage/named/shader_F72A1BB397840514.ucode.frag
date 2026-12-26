/*    0.0 */       alloc colors
/*    0.1 */       exece
/*    1   */          mad r0.xy__, r0.xyyy, c4.zwww, c4.xyyy
/*    2   */          tfetch2D r0, r0.xy, tf0
/*    3   */          serialize
                      mad oC0, r0, c2, c3
