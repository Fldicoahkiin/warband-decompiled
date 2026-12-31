// 1537 troop_inventory_slot_get_item_amount  macOS
  chk_Troop(P1)
  if (P2 < 0) END
  if ((troop[P1].flags & 16) != 0) goto L1
  goto L3
L1:
  if (unsigned(((troop[P1].0x2a6&15) > skills+0x184c ? skills+0x184c : (troop[P1].0x2a6&15))) > 10) goto L2
  goto L3
L2:
L3:
  if (P2 >= phi_rsi) END
  if (P2 > 9) goto L4
  r2 = Item::max_ammo(&troop[P1].equipped_items[P2*8])
  OUT (r2-troop[P1].equipped_items[0].item_flags[P2*8])
  END
L4:
  r3 = Item::max_ammo(&troop[P1].skills[P2*8])
  OUT (r3-troop[P1].skills[1][P2*8])
  END
