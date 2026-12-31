// 1521 troop_raise_skill  Windows
  chk_Troop(P0)
  if (P2 == 0) END
  if (P1 < 0) END
  if (P1 >= 42) END
  r2 = f_542c80((P0*0xfc8+game.troops), P1, P2)
  END
