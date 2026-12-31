// 1973 spawn_horse  Linux
  reg[0] = -1
  chk_Item_Kind(P0)
  if (P1 <= 42) goto L1
  r2 = Mission::add_horse(mission, &game.cur_position, &{P0}, 1)
  reg[0] = r2
  END
L1:
  r3 = Item::set_modifier(&{P0}, P1)
  r4 = Mission::add_horse(mission, &game.cur_position, &stk10840, 1)
  reg[0] = r4
  END
