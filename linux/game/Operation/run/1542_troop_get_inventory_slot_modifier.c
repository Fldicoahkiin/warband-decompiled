// 1542 troop_get_inventory_slot_modifier  Linux
  r1 = chk_Troop(P1)
  if (r1 == 0) {OUT -1; END}
  if (P2 < 0) {OUT -1; END}
  if ((troop[P1].flags & 16) == 0) goto L1
  r2 = f_10290c0((P1*0x1070+game.troops), e_rsi, game)
L1:
  if (P2 >= ({90 | r2}+10)) {OUT -1; END}
  if (P2 > 9) goto L2
  if (troop[P1].equipped_items[P2*8] < 0) {OUT stk108b8; END}
  OUT troop[P1].0x100f[P2*8]
  END
L2:
  if (troop[P1].skills[P2*8] < 0) {OUT stk108b8; END}
  OUT troop[P1].0x2a7[P2*8]
  END
