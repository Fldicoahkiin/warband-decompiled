// 2322 str_store_troop_name  Linux
  chk_Register(P0)
  chk_Troop(P1)
  if (troop[P1].renamed != 0) {str[P0] = &troop[P1].name; END}
  r3 = Language_Manager::get_data_text(&language_manager, &troop[P1].id)
  str[P0] = (r3 != 0 ? r3 : (P1*0x1070+game.troops+8))
  END
