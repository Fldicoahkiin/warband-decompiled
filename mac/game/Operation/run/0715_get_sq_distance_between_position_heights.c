// 715 get_sq_distance_between_position_heights  macOS
  r1 = chk_Register(P1)
  if (r1 == 0) {OUT 0; END}
  r2 = chk_Register(P2)
  if (r2 == 0) {OUT 0; END}
  OUT int(((100.0*(pos[P1]+56-pos[P2]+56))*(pos[P1]+56-pos[P2]+56)))
  END
