// 1538 troop_inventory_slot_get_item_max_amount  Windows
  chk_Troop(P1)
  if (P2 < 0) END
  r2 = f_10290c0((P1*0xfc8+game.troops))
  if (P2 >= (r2+10)) END
  if (P2 >= 10) goto L1
  r3 = Item::max_ammo(&troop[P1].equipped_items[P2*8])
  OUT r3
  END
L1:
  r4 = Item::max_ammo(&troop[P1].skills[P2*8])
  OUT r4
  END
