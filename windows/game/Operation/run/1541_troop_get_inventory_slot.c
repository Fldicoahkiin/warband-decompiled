// 1541 troop_get_inventory_slot  Windows
  r1 = chk_Troop(P1)
  if (r1 == 0) {OUT -1; END}
  if (P2 < 0) {OUT -1; END}
  r2 = f_10290c0((P1*0xfc8+game.troops))
  if (P2 >= (r2+10)) {OUT -1; END}
  if (P2 >= 10) {OUT troop[P1].skills[P2*8]; END}
  OUT troop[P1].equipped_items[P2*8]
  END
