// 1542 troop_get_inventory_slot_modifier  macOS
  r1 = chk_Troop(P1)
  if (r1 == 0) {OUT -1; END}
  if (P2 < 0) {OUT -1; END}
  if ((troop[P1].flags & 16) != 0) goto L1
  goto L3
L1:
  if (unsigned(((troop[P1].0x2a6&15) > skills+0x184c ? skills+0x184c : (troop[P1].0x2a6&15))) > 10) goto L2
  goto L3
L2:
L3:
  if (P2 >= phi_rsi) {OUT -1; END}
  if (P2 > 9) goto L4
  if (troop[P1].equipped_items[P2*8] < 0) {OUT 0; END}
  OUT troop[P1].0x100f[P2*8]
  END
L4:
  if (troop[P1].skills[P2*8] < 0) {OUT 0; END}
  OUT troop[P1].0x2a7[P2*8]
  END
