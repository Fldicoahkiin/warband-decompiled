// 714 position_is_behind_position  Windows
  r1 = chk_Register(P0)
  if (r1 == 0) RET 0
  r2 = chk_Register(P1)
  if (r2 == 0) RET 0
  r3 = rglVec3::subtract(&pos+48[P0], &stk8d0, &pos+48[P1])
  r4 = f_410c60(&pos+16[P1], r3)
  RET (r4 < 0.0)
