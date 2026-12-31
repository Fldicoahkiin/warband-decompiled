// 154 troop_is_guarantee_horse  Windows
  r1 = chk_Troop(P0)
  if (r1 == 0) RET 0
  RET (((troop[P0].flags&0x1000000)|0) != 0)
