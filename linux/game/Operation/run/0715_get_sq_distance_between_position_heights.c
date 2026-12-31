// 715 get_sq_distance_between_position_heights  Linux
  r1 = chk_Register(P1)
  if (r1 != 0) goto L1
  OUT 0
  END
L1:
  r2 = chk_Register(P2)
  if (r2 == 0) {OUT 0; END}
  OUT int(((pos[P1]+56-pos[P2]+56)*(100.0*(pos[P1]+56-pos[P2]+56))))
  END
