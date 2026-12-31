// 2172 store_attribute_level  Linux
  chk_Troop(P1)
  if (unsigned(P2) > 3) END
  OUT troop[P1].attributes[P2*4]
  END
