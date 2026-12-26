/*    0.0 */       alloc colors
/*    0.1 */       exece
/*    1   */          rcp r0._y__, c0.x
/*    2   */          add r1, c3, -c2
              +       mulsc_sat r0.x___, c1.x, r0.y
/*    3   */          mad oC0, r0.xxxx, r1, c2
