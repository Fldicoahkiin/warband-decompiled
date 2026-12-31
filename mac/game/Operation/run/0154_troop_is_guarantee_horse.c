// 154 troop_is_guarantee_horse  macOS
  r1 = chk_Troop(P0)
  if (r1 == 0) RET 0
  RET (troop[P0].0x26b&-255)
