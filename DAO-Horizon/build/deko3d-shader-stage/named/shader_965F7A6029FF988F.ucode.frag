/*    0.0 */       alloc colors
/*    0.1 */       exece
/*    1   */          tfetch2D r0, r0.xy, tf0
/*    2   */          serialize
                      mul oC0.xyz_, r0.xyzz, c0.xxxx
              +       maxs oC0.___w, r0.ww
