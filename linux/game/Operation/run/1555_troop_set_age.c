// 1555 troop_set_age  Linux
  chk_Troop(P0)
  r2 = Troop::set_age((P0*0x1070+game.troops), (float(((P1 <= 99 ? P1 : 99) < 0 ? 0 : (P1 <= 99 ? P1 : 99)))*0.01))
  END
