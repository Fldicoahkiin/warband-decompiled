// 2335 str_store_faction_name  Windows
  chk_Register(P0)
  chk_Faction(P1)
  r3 = f_543710((P1*0xca4+game.factions))
  str[P0] = r3
  END
