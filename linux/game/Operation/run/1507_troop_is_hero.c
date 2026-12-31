// 1507 troop_is_hero  Linux
  chk_Troop(P0)
  RET ((troop[P0].flags>>4)&1)
