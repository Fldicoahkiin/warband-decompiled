// 1540 troop_get_inventory_capacity  Windows
  r1 = chk_Troop(P1)
  if (r1 == 0) {OUT 0; END}
  r2 = f_10290c0((P1*0xfc8+game.troops))
  OUT (r2+10)
  END
