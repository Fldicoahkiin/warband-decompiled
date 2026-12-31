// 1544 troop_set_inventory_slot_modifier  Windows
  chk_Troop(P0)
  if (P1 < 0) END
  r2 = f_10290c0((P0*0xfc8+game.troops))
  if (P1 >= (r2+10)) END
  if (P1 >= 10) {r4 = Item::set_modifier(&troop[P0].skills[P1*8], P2); END}
  r3 = Item::set_modifier(&troop[P0].equipped_items[P1*8], P2)
  END
