/*    0.0 */       alloc colors
/*    0.1 */       exec
/*    4   */          mul r6.__z_, c1.xxxx, c254.wwww
              +       rcp r5.x___, r4.z
/*    5   */          mad r5.xy__, r5.xxxx, r4.xyyy, c255.yyyy
              +       retain_prev r5._
/*    6   */          mul r5.xy__, r5.yxxx, c255.wwww
              +       retain_prev r5._
/*    7   */          max r5._, r5, r5
              +       subsc r5.__z_, c255.y, r5.x
/*    8   */          tfetch2D r0.___x, r5.yz, tf0
/*    9   */          serialize
                      max r4.x___, r4.wwww, c2.xxxx
              +       subs r5.x___, c2.yx
/*    1.0 */       exec
/*   10   */          mul r5.x___, r5.xxxx, r4.xxxx
              +       retain_prev r5._
/*   11   */          add r4.x___, r4.xxxx, -c2.xxxx
              +       rcp r5.x___, r5.x
/*   12   */          max r5._, r5, r5
              +       mulsc r5.x___, c2.y, r5.x
/*   13   */          mad r5.x___, -r5.xxxx, r4.xxxx, r0.wwww
              +       retain_prev r5._
/*   14   */          kill_gt r5._, c254.xxxx, r5.xxxx
              +       retain_prev r5._
/*   15   */          tfetch2D r4.___w, r0.xy, tf4
/*    1.1 */       exec
/*   16   */          tfetch2D r0.xy__, r0.xy, tf1
/*   17   */          serialize
                      add r6.xy__, r0.xyyy, r0.xyyy
              +       retain_prev r5._
/*   18   */          add r0.xyz_, r6.xyzz, c255.xxyy
              +       retain_prev r5._
/*   19   */          dp2add r5.x___, r0.xyyy, r0.xyyy, c254.xxxx
              +       retain_prev r5._
/*   20   */          max r5._, r5, r5
              +       subsc r0.___w, c255.y, r5.x
/*   21   */          max r5._, r5, r5
              +       sqrt r0.___w, r_abs[0].w
/*    2.0 */       exec
/*   22   */          mul r0.xyz_, r0.xyzz, r0.zzww
              +       retain_prev r5._
/*   23   */          mul r0.xyz_, r0.xzyy, r4.wwww
              +       retain_prev r5._
/*   24   */          mul r0.xyz_, r0.xzyy, c254.zzzz
              +       retain_prev r5._
/*   25   */          mul r4.xyz_, r0.xyzz, c0.xxxx
              +       retain_prev r5._
/*   26   */          mul r5, r4, r5.wwww
              +       retain_prev r5._
/*   27   */          mul r5, r5.xywz, r1.wwww
              +       retain_prev r5._
/*    2.1 */       exec
/*   28   */          mul r0.xyz_, r5.yyyy, r2.xyzz
              +       retain_prev r5._
/*   29   */          sge r0.___w, r5.zzzz, c254.yyyy
              +       retain_prev r5._
/*   30   */          min oC0.___w, r0.wwww, c255.zzzz
/*   31   */          mad r5.xyz_, r5.xxxx, r3.xyzz, r0.xyzz
              +       retain_prev r5._
/*   32   */          mad oC0.__z_, r5.wwww, r1.zzzz, r5.zzzz
/*   33   */          mad r5.xy__, r5.wwww, r1.xyyy, r5.xyyy
              +       retain_prev r5._
/*    3.0 */       exece
/*   34   */          mad oC0.xy__, r5.xyyy, c255.wwww, c255.wwww
/*    3.1 */       cnop
