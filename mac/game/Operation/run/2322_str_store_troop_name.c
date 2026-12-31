// 2322 str_store_troop_name  macOS
  chk_Register(P0)
  chk_Troop(P1)
  if (troop[P1].renamed == 0) goto L1
  str[P0] = &troop[P1].name
  END
L1:
  r3 = Language_Manager::get_data_text(&language_manager, &troop[P1].id)
  str[P0] = (r3 != 0 ? r3 : (game.troops+P1*0x1070+8))
  END
