// 1534 troop_inventory_slot_set_item_amount  Windows
  chk_Troop(P0)
  if (P1 < 0) END
  r2 = f_10290c0((P0*0xfc8+game.troops))
  if (P1 >= (r2+10)) END
  if (P1 >= 10) goto L2
  if (P2 <= 0) {troop[P0].equipped_items[P1*8] = -1; END}
  r3 = Item::max_ammo(&troop[P0].equipped_items[P1*8])
  r4 = f_4a1240(&troop[P0].equipped_items[P1*8], (r3-P2))
  END
L2:
  if (P2 <= 0) {troop[P0].skills[P1*8] = -1; END}
  r5 = Item::max_ammo(&troop[P0].skills[P1*8])
  r6 = f_4a1240(&troop[P0].skills[P1*8], (r5-P2))
  END
