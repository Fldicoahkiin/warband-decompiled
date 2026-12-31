// 1523 troop_raise_proficiency_linear  Windows
  chk_Troop(P0)
  if (P2 == 0) END
  if (P1 < 0) END
  if (P1 >= 7) END
  r2 = f_53f860((P0*0xfc8+game.troops), P1, P2)
  END
