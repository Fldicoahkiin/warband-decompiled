// 1971 spawn_item  Linux
  chk_Item_Kind(P0)
  if (P2 < 0) END
  r2 = Item::set_modifier(&{P0}, P1)
  r3 = Item::refill(&stk10840, 0)
  r4 = f_9de81e(mission, &stk10840, P2)
  reg[0] = r4
  END
