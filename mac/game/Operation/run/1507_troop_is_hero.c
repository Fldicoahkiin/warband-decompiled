// 1507 troop_is_hero  macOS
  chk_Troop(P0)
  RET ((troop[P0].flags>>4)&1)
