// 1544 troop_set_inventory_slot_modifier  macOS
  chk_Troop(P0)
  if (P1 < 0) END
  if ((troop[P0].flags & 16) != 0) goto L1
  goto L3
L1:
  if (unsigned(((troop[P0].0x2a6&15) > skills+0x184c ? skills+0x184c : (troop[P0].0x2a6&15))) > 10) goto L2
  goto L3
L2:
L3:
  if (P1 >= phi_rsi) END
  if (P1 > 9) {r3 = Item::set_modifier(&troop[P0].skills[P1*8], P2); END}
  r2 = Item::set_modifier(&troop[P0].equipped_items[P1*8], P2)
  END
