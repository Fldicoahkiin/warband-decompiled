// 2343 str_store_faction_name_link  Windows
  chk_Register(P0)
  chk_Faction(P1)
  r3 = f_543710((P1*0xca4+game.factions))
  r4 = rglString::char_p(r3)
  r5 = rgl_snprintf(&stkb110, 0x400, "<fac=%d>%s</>", P1, r4)
  str[P0] = &stkb110
  END
