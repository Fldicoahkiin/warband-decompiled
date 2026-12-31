// 1538 troop_inventory_slot_get_item_max_amount  Linux
  chk_Troop(P1)
  if (P2 < 0) END
  if ((troop[P1].flags & 16) == 0) goto L1
  r2 = f_10290c0((P1*0x1070+game.troops), e_rsi, game, (P1*0x1070+game.troops))
L1:
  if (P2 >= ({90 | r2}+10)) END
  if (P2 > 9) goto L2
  r3 = Item::max_ammo(&troop[P1].equipped_items[P2*8])
  OUT r3
  END
L2:
  r4 = Item::max_ammo(&troop[P1].skills[P2*8])
  OUT r4
  END
