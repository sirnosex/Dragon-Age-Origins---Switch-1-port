/*    0.0 */       alloc colors
/*    0.1 */       exec
/*    2   */          mad r2._y_w, r3.zzzz, c255.yyyy, r0.yyww
/*    3   */          max r2.x_z_, r0.xzzz, r0.xzzz
/*    4   */          tfetch2D r1.xyz_, r2.zw, tf0
/*    5   */          tfetch2D r2.xyz_, r2.xy, tf0
/*    6   */          tfetch2D r5.xyz_, r0.xy, tf0
/*    7   */          tfetch2D r4.xyz_, r0.zw, tf0
/*    1.0 */       exece
/*    8   */          tfetch2D r0.x___, r0.xy, tf1
/*    9   */          serialize
                      add r4.xyz_, r5.xyzz, r4.xyzz
              +       addsc r0.___w, c0.z, r0.x
/*   10   */          add r0.xyz_, r4.xyzz, r2.xyzz
              +       rcp r0.___w, r0.w
/*   11   */          mad r0.___w, -r0.wwww, c0.wwww, r3.xxxx
/*   12   */          add r0.xyz_, r0.xyzz, r1.xyzz
              +       maxs r0._, r0.ww
/*   13   */          mul oC0.xyz_, r0.xyzz, c255.xxxx
              +       muls_prev_sat oC0.___w, r3.y
/*    1.1 */       cnop
