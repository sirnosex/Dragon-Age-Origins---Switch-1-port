/*    0.0 */       exec
/*    2   */          tfetch2D r1.xy__, r0.xy, tf1, FetchValidOnly=false
/*    3   */          serialize
                      add r0.___w, r0.yyyy, -c255.zzzz
              +       rcp r0.__z_, c0.x
/*    4   */          mul r1.xy__, r1.xyyy, c255.xxxx
              +       mulsc r1.__z_, c1.x, r0.z
/*    5   */          add r0.___w, r0.wwww, r1.yyyy
              +       subsc r0.__z_, -c255.z, -r1.x
/*    6   */          mad r0.__z_, r1.zzzz, r0.zzzz, r0.xxxx
/*    7   */          tfetch2D r1.xy__, r0.zw, tf1, FetchValidOnly=false
/*    0.1 */       exec    // PredicateClean=false
/*    8   */          serialize
                      add r1.xy__, r1.xyyy, c255.yyyy
/*    9   */          sgt r1.xy__, c255.wwww, r_abs[1].xyyy
/*   10   */          muls r1.x___, r1.xy
/*   11   */          setp_ne r0._, r1.x
/*    1.0 */       alloc colors
/*    1.1 */       exece
/*   12   */     (p0) tfetch2D r0, r0.xy, tf0
/*   13   */          serialize
                 (p0) max oC0, r0, r0
/*   14   */    (!p0) tfetch2D r0, r0.zw, tf0
/*   15   */          serialize
                (!p0) max oC0, r0, r0
