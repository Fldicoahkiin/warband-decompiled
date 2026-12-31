// 152 troop_is_mounted  Windows
  r1 = chk_Troop(P0)
  if (r1 == 0) RET 0
  RET (troop[P0].equipped_items[8].item_no >= 0)
