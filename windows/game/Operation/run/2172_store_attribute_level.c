// 2172 store_attribute_level  Windows
  chk_Troop(P1)
  if (P2 < 0) END
  if (P2 >= 4) END
  OUT troop[P1].attributes[P2*4]
  END
