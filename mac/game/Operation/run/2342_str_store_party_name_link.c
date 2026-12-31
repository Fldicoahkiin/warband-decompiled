// 2342 str_store_party_name_link  macOS
  chk_Register(P0)
  chk_Party(P1)
  if (INI.0x1ec == 0) goto L1
  r3 = rgl_snprintf(&stk10260, 0x400, "<p=%d>%s</>", P1)
  str[P0] = &stk10260
  END
L1:
  if (party[P1].renamed == 0) goto L2
  r4 = rgl_snprintf(&stk10260, 0x400, "<p=%d>%s</>", P1)
  str[P0] = &stk10260
  END
L2:
  r5 = Language_Manager::get_data_text(&language_manager, &party[P1].id)
  t6 = ((r5 != 0 ? r5 : (party[P1]+16)).0x8 != 0 ? (r5 != 0 ? r5 : (party[P1]+16)).0x8 : ((r5 != 0 ? r5 : (party[P1]+16))+8))
  r7 = rgl_snprintf(&stk10260, 0x400, "<p=%d>%s</>", P1)
  str[P0] = &stk10260
  END
