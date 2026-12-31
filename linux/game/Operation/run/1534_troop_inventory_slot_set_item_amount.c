// 1534 troop_inventory_slot_set_item_amount  Linux
  chk_Troop(P0)
  if (P1 < 0) END
  if ((troop[P0].flags & 16) == 0) goto L1
  r2 = f_10290c0((P0*0x1070+game.troops), e_rsi, game, (P0*0x1070+game.troops))
L1:
  if (P1 >= ({90 | r2}+10)) END
  if (P1 > 9) goto L2
  if (P2 <= 0) {troop[P0].equipped_items[P1*8] = -1; END}
  r3 = Item::max_ammo(&troop[P0].equipped_items[P1*8])
  troop[P0].equipped_items[0].item_flags[P1*8] = ((r3-P2)|0)
  END
L2:
  if (P2 <= 0) {troop[P0].skills[P1*8] = -1; END}
  r4 = Item::max_ammo(&troop[P0].skills[P1*8])
  troop[P0].skills[1][P1*8] = ((r4-P2)|0)
  END
