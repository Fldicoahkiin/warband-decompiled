// 153 troop_is_guarantee_ranged  Linux
  r1 = chk_Troop(P0)
  if (r1 == 0) RET 0
  RET ((troop[P0].flags>>26)&1)
