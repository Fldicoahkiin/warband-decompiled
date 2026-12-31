// 1542 troop_get_inventory_slot_modifier  Windows
  r1 = chk_Troop(P1)
  if (r1 == 0) {OUT -1; END}
  if (P2 < 0) {OUT -1; END}
  r2 = f_10290c0((P1*0xfc8+game.troops))
  if (P2 >= (r2+10)) {OUT -1; END}
  if (P2 >= 10) goto L1
  r3 = f_48b3d0(&troop[P1].equipped_items[P2*8])
  OUT r3
  END
L1:
  r4 = f_48b3d0(&troop[P1].skills[P2*8])
  OUT r4
  END
