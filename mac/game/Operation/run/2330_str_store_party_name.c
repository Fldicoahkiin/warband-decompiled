// 2330 str_store_party_name  macOS
  chk_Register(P0)
  chk_Party(P1)
  if (INI.0x1ec == 0) goto L1
  str[P0] = &party[P1].id
  END
L1:
  if (party[P1].renamed == 0) goto L2
  str[P0] = &party[P1].name
  END
L2:
  r3 = Language_Manager::get_data_text(&language_manager, &party[P1].id)
  str[P0] = (r3 != 0 ? r3 : (party[P1]+16))
  END
