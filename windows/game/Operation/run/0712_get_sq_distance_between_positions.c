// 712 get_sq_distance_between_positions  Windows
  r1 = chk_Register(P1)
  if (r1 == 0) {OUT 0; END}
  r2 = chk_Register(P2)
  if (r2 == 0) {OUT 0; END}
  r3 = rglVec3::subtract(&pos+48[P1], &stk800, &pos+48[P2])
  r4 = f_53dac0(r3)
  OUT int((r4*100.0))
  END
