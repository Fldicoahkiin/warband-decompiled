// 1520 troop_raise_attribute  Windows
  chk_Troop(P0)
  if (P2 == 0) END
  if (P1 < 0) END
  if (P1 >= 4) END
  r2 = Troop::raise_attribute_level((P0*0xfc8+game.troops), P1, P2)
  END
