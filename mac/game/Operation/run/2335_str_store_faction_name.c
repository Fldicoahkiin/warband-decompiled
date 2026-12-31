// 2335 str_store_faction_name  macOS
  chk_Register(P0)
  chk_Faction(P1)
  if (faction[P1].renamed != 0) {str[P0] = (game.factions+P1*0xd48); END}
  r3 = Language_Manager::get_data_text(&language_manager, &faction[P1].id)
  str[P0] = (r3 != 0 ? r3 : (game.factions+P1*0xd48))
  END
