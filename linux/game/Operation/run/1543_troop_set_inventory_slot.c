// 1543 troop_set_inventory_slot  Linux
  chk_Troop(P0)
  if (P1 < 0) END
  if ((troop[P0].flags & 16) == 0) goto L1
  r2 = f_10290c0((P0*0x1070+game.troops), e_rsi, game, (P0*0x1070+game.troops))
L1:
  if (P1 >= ({90 | r2}+10)) END
  if (P1 > 9) {r4 = Item::assign_item_kind(&troop[P0].skills[P1*8], P2); END}
  r3 = Item::assign_item_kind(&troop[P0].equipped_items[P1*8], P2)
  END
