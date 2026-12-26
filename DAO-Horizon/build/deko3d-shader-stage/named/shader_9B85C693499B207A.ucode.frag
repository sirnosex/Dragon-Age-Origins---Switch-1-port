/*    0.0 */       alloc colors
/*    0.1 */       exec
/*    2   */          tfetch2D r4.xyz_, r0.xy, tf1, FetchValidOnly=false
/*    3   */          tfetch2D r0, r0.xy, tf0, FetchValidOnly=false
/*    4   */          serialize
                      mul r4.___w, r0.wwww, c0.xxxx
              +       maxs r0.___w, c255.xx
/*    5   */          mad r0.xyz_, r4.wwww, r0.xyzz, r4.xyzz
/*    6   */          dp4 r1.x___, r1.zxyw, r0.zxyw
/*    7   */          dp4 r1.__z_, r2.zxyw, r0.zxyw
/*    1.0 */       exece
/*    8   */          dp4 r1.___w, r3.zxyw, r0.zxyw
              +       maxs r1._y__, c255.yy
/*    9   */          tfetch2D r0.__z_, r1.wy, tf2
/*   10   */          tfetch2D r0._y__, r1.zy, tf2
/*   11   */          tfetch2D r0.x___, r1.xy, tf2
/*   12   */          serialize
                      max oC0.xyz1, r0.xyzz, r0.xyzz
/*    1.1 */       cnop
