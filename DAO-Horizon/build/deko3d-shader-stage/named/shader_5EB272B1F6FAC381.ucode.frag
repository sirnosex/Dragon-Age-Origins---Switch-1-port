/*    0.0 */       alloc colors
/*    0.1 */       exec
/*    2   */          tfetch2D r2.xyz_, r0.xy, tf0
/*    3   */          tfetch2D r3, r0.xy, tf2
/*    4   */          tfetch2D r0.x___, r0.xy, tf3
/*    5   */          serialize
                      addsc r0.x___, c0.z, r0.x
/*    6   */          rcp r0.x___, r0.x
/*    7   */          mad r0.x___, r0.xxxx, c0.wwww, -r1.xxxx
/*    1.0 */       exece
/*    8   */          mul_sat r0.x___, r0.xxxx, r1.yyyy
/*    9   */          max r0._y__, r0.xxxx, r3.wwww
/*   10   */          mulsc_sat r0._y__, c1.x, r0.y
/*   11   */          mul r0.x_zw, r0.yyyy, r3.xyyz
              +       subsc r0._y__, c255.x, r0.y
/*   12   */          mad oC0.xyz1, r0.yyyy, r2.xyzz, r0.xzww
/*    1.1 */       cnop
