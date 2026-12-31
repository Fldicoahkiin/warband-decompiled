// 713 get_sq_distance_between_positions_in_meters  Linux
  r1 = chk_Register(P1)
  if (r1 != 0) goto L1
  OUT 0
  END
L1:
  r2 = chk_Register(P2)
  if (r2 == 0) {OUT 0; END}
  t3 = (((pos[P1]+56-pos[P2]+56)*(pos[P1]+56-pos[P2]+56))+(((pos[P1]+52-pos[P2]+52)*(pos[P1]+52-pos[P2]+52))+((pos[P1]+48-pos[P2]+48)*(pos[P1]+48-pos[P2]+48))))
  OUT int(t3)
  END
