// 1534 troop_inventory_slot_set_item_amount  macOS
  chk_Troop(P0)
  if (P1 < 0) END
  if ((troop[P0].flags & 16) != 0) goto L1
  goto L3
L1:
  if (unsigned(((troop[P0].0x2a6&15) > skills+0x184c ? skills+0x184c : (troop[P0].0x2a6&15))) > 10) goto L2
  goto L3
L2:
L3:
  if (P1 >= phi_rcx) END
  if (P1 > 9) goto L4
  if (P2 <= 0) {troop[P0].equipped_items[P1*8] = -1; END}
  r2 = Item::max_ammo(&troop[P0].equipped_items[P1*8])
  troop[P0].equipped_items[0].item_flags[P1*8] = ((0xffffff00&troop[P0].equipped_items[0].item_flags[P1*8])|(r2-P2))
  END
L4:
  if (P2 <= 0) {troop[P0].skills[P1*8] = -1; END}
  r3 = Item::max_ammo(&troop[P0].skills[P1*8])
  troop[P0].skills[1][P1*8] = ((0xffffff00&troop[P0].skills[1][P1*8])|(r3-P2))
  END
