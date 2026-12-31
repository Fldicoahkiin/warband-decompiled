// 2324 str_store_troop_name_by_count  Linux
  chk_Register(P0)
  chk_Troop(P1)
  if (P2 <= 1) goto L1
  r3 = Troop::get_plural_name((P1*0x1070+game.troops))
  str[P0] = r3
  END
L1:
  if (troop[P1].renamed == 0) goto L2
  str[P0] = &troop[P1].name
  END
L2:
  r4 = Language_Manager::get_data_text(&language_manager, &troop[P1].id)
  str[P0] = (r4 == 0 ? (P1*0x1070+game.troops+8) : r4)
  END
