// 1976 spawn_item_without_refill  Linux
  chk_Item_Kind(P0)
  if (P2 < 0) END
  r2 = Item::set_modifier(&{P0}, P1)
  r3 = Item::increase_spent_ammo(&stk10840, 1)
  r4 = f_9de81e(mission, &stk10840, P2)
  reg[0] = r4
  END
