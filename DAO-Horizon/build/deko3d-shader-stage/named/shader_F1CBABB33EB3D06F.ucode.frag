/*    0.0 */       alloc colors
/*    0.1 */       exec
/*    2   */          mad r0.xy__, r0.xyyy, c4.zwww, c4.xyyy
/*    3   */          tfetch2D r0, r0.xy, tf0
/*    4   */          serialize
                      mul r1, r0, c2
/*    5   */          add r2.xyz_, c3.xyzz, c255.xxxx
              +       maxs r0._y__, r1.ww
/*    6   */          add r0.x___, r1.wwww, c255.xxxx
              +       addsc r0._y__, c3.w, r0.y
/*    7   */          add r1.xyz_, r2.xyzz, r1.xyzz
              +       addsc r1.___w, c3.w, r0.x
/*    1.0 */       exece
/*    8   */          mad oC0, r1, r0.yyyy, c255.yyyy
/*    1.1 */       cnop
