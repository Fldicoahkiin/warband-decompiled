// 2324 str_store_troop_name_by_count  macOS
  chk_Register(P0)
  chk_Troop(P1)
  if (P2 < 2) goto L1
  r3 = Troop::get_plural_name((game.troops+P1*0x1070))
  str[P0] = r3
  END
L1:
  if (troop[P1].renamed != 0) {str[P0] = &troop[P1].name; END}
  r4 = Language_Manager::get_data_text(&language_manager, &troop[P1].id)
  str[P0] = (r4 != 0 ? r4 : (game.troops+P1*0x1070+8))
  END
