// 1520 troop_raise_attribute  macOS
  chk_Troop(P0)
  if (P2 == 0) END
  if (unsigned(P1) > 3) END
  r2 = Troop::raise_attribute_level((P0*0x1070+game.troops), P1, P2)
  END
