// 2176 store_proficiency_level  Windows
  chk_Troop(P1)
  if (P2 < 0) END
  if (P2 >= 7) END
  r2 = f_4a14f0((P1*0xfc8+game.troops), P2)
  OUT r2
  END
