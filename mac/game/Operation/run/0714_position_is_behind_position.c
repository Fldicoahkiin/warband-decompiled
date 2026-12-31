// 714 position_is_behind_position  macOS
  r1 = chk_Register(P0)
  if (r1 == 0) RET 0
  r2 = chk_Register(P1)
  if (r2 == 0) RET 0
  t3 = (mulps(pos[P1]+20,subps(pos[P0]+52,pos[P1]+52))+(((pos[P0]+48-pos[P1]+48)*pos[P1]+16)+mulps(pos[P1]+20,subps(pos[P0]+52,pos[P1]+52))))
  RET (t3 < 0)
