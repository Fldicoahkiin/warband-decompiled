// 2335 str_store_faction_name  Linux
  chk_Register(P0)
  chk_Faction(P1)
  if (faction[P1].renamed != 0) {str[P0] = (P1*0xd48+game.factions); END}
  r3 = Language_Manager::get_data_text(&language_manager, &faction[P1].id)
  str[P0] = (r3 != 0 ? r3 : (P1*0xd48+game.factions))
  END
