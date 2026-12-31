// 714 position_is_behind_position  Linux
  r1 = chk_Register(P0)
  if (r1 == 0) RET 0
  r2 = chk_Register(P1)
  if (r2 == 0) RET 0
  t3 = (((pos[P0]+56-pos[P1]+56)*pos[P1]+24)+((pos[P1]+16*(pos[P0]+48-pos[P1]+48))+((pos[P0]+52-pos[P1]+52)*pos[P1]+20)))
  RET (t3 < 0)
