// 1540 troop_get_inventory_capacity  Linux
  r1 = chk_Troop(P1)
  if (r1 == 0) {OUT 0; END}
  if ((troop[P1].flags & 16) == 0) {OUT 100; END}
  r2 = f_10290c0((P1*0x1070+game.troops), e_rsi, (P1*0x1070+game.troops))
  OUT (r2+10)
  END
