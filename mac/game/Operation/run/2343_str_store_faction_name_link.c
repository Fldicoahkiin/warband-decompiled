// 2343 str_store_faction_name_link  macOS
  chk_Register(P0)
  chk_Faction(P1)
  if (faction[P1].renamed != 0) goto L1
  r3 = Language_Manager::get_data_text(&language_manager, &faction[P1].id)
L1:
  t4 = ({(game.factions+P1*0xd48) | (r3 != 0 ? r3 : (game.factions+P1*0xd48))}.0x8 != 0 ? {(game.factions+P1*0xd48) | (r3 != 0 ? r3 : (game.factions+P1*0xd48))}.0x8 : ({(game.factions+P1*0xd48) | (r3 != 0 ? r3 : (game.factions+P1*0xd48))}+8))
  r5 = rgl_snprintf(&stk10260, 0x400, "<fac=%d>%s</>", P1)
  str[P0] = &stk10260
  END
