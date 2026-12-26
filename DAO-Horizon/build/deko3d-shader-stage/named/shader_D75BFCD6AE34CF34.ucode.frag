/*    0.0 */       alloc colors
/*    0.1 */       exec
/*    2   */          dp3 r6.___w, r4.zxyy, r4.zxyy
              +       maxs r1.___w, c255.yy
/*    3   */          setTexLOD r1.w
/*    4   */          tfetch2D r3, r0.xy, tf11
/*    5   */          tfetch2D r2, r0.xy, tf0, UseRegisterLOD=true
/*    6   */          serialize
                      add r1.___w, -c2.zzzz, c255.xxxx
              +       retain_prev r6._
/*    7   */          mul r0.x_zw, r3.xyyz, c1.xyyz
              +       rsq r6.___w, r_abs[6].w
/*    1.0 */       exec
/*    8   */          mul r4.xyz_, r6.wwww, r4.xyzz
              +       retain_prev r6._
/*    9   */          dp3 r0._y__, r4.zxyy, r1.zxyy
              +       rcp r6.___w, c2.y
/*   10   */          mul r6.___w, r0.yyyy, r6.wwww
              +       retain_prev r6._
/*   11   */          add_sat r0._y__, r_abs[6].wwww, -c2.zzzz
              +       maxs r6.___w, r3.ww
/*   12   */          add r0._y__, r1.wwww, -r0.yyyy
              +       mulsc r6.___w, c2.x, r6.w
/*   13   */          mul r6.___w, r6.wwww, r_abs[0].yyyy
              +       retain_prev r6._
/*    1.1 */       exece
/*   14   */          mul r0._y__, r6.wwww, c1.wwww
              +       maxs r6.___w, r2.ww
/*   15   */          mul r0.x_zw, r0.xzzw, r0.yyyy
              +       subsc r0._y__, c255.x, r0.y
/*   16   */          mad r0.xyz_, r0.yyyy, r2.xyzz, r0.xzww
              +       retain_prev r6._
/*   17   */          mul oC0.xyz_, r0.xyzz, r6.xyzz
              +       mulsc oC0.___w, c0.x, r6.w
