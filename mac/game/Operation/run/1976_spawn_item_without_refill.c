// 1976 spawn_item_without_refill  macOS
  chk_Item_Kind(P0)
  if (P2 < 0) END
  r2 = Item::set_modifier(&{P0}, P1)
  r3 = f_10091a24a(&stk10260, 1)
  if (P2 > 0) goto L1
  rsp.0x0 = (rbp-0x10398)
  r4 = f_100a18d44(mission, &{6}, &stk10260, &stk1025c, &game.cur_position, &{-1}, -1.0)
  reg[0] = r4
  END
L1:
  rsp.0x0 = (rbp-0x10398)
  r5 = f_100a18d44(mission, &{6}, &stk10260, &stk1025c, &game.cur_position, &{-1}, float(P2))
  reg[0] = r5
  END
