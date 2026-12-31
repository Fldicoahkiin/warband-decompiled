// 1973 spawn_horse  macOS
  reg[0] = -1
  chk_Item_Kind(P0)
  if (P1 > 42) goto L1
  r2 = Item::set_modifier(&{P0}, P1)
  r3 = Mission::add_horse(mission, &game.cur_position, &stk10260)
  reg[0] = r3
  END
L1:
  r4 = Mission::add_horse(mission, &game.cur_position, &{P0})
  reg[0] = r4
  END
