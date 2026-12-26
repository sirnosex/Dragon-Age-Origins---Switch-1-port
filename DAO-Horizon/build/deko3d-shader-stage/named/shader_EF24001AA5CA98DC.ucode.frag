/*    0.0 */       alloc colors
/*    0.1 */       exec
/*    2   */          mul r1._y__, r_abs[0].xxxx, c255.wwww
/*    3   */          add r0.__zw, r_abs[0].xxxx, c255.xxxy
              +       maxs r1.x___, r_abs[0].yy
/*    4   */          frc r1._y__, r1.yyyy
              +       maxs r1.__z_, r_abs[0].yy
/*    5   */          sge r1._y__, r1.yyyy, c255.zzzz
              +       maxs r1.___w, r_abs[0].xx
/*    6   */          cndeq r1._y__, r1.yyyy, r0.zzzz, r0.wwww
/*    7   */          tfetch2D r0, r1.yx, tf1, UnnormalizedTextureCoords=true, MagFilter=point, MinFilter=point
/*    1.0 */       exece
/*    8   */          tfetch2D r1, r1.wz, tf0, UnnormalizedTextureCoords=true, MagFilter=point, MinFilter=point
/*    9   */          serialize
                      max oC0, r1, r1
/*   10   */          max oC1, r0.zyxw, r0.zyxw
/*    1.1 */       cnop
