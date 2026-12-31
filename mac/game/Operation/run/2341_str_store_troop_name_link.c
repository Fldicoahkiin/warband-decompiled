// 2341 str_store_troop_name_link  macOS
  chk_Register(P0)
  chk_Troop(P1)
  if (troop[P1].renamed == 0) goto L1
  r3 = rgl_snprintf(&stk10260, 0x400, "<trp=%d>%s</>", P1)
  str[P0] = &stk10260
  END
L1:
  r4 = Language_Manager::get_data_text(&language_manager, &troop[P1].id)
  t5 = ((r4 != 0 ? r4 : (game.troops+P1*0x1070+8)).0x8 != 0 ? (r4 != 0 ? r4 : (game.troops+P1*0x1070+8)).0x8 : ((r4 != 0 ? r4 : (game.troops+P1*0x1070+8))+8))
  r6 = rgl_snprintf(&stk10260, 0x400, "<trp=%d>%s</>", P1)
  str[P0] = &stk10260
  END
