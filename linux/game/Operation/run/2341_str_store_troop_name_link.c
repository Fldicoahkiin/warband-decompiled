// 2341 str_store_troop_name_link  Linux
  chk_Register(P0)
  chk_Troop(P1)
  if (troop[P1].renamed != 0) goto L1
  r3 = Language_Manager::get_data_text(&language_manager, &troop[P1].id)
  r4 = rglString::char_p((r3 != 0 ? r3 : (P1*0x1070+game.troops+8)))
  r5 = rgl_snprintf(&stk440, 0x400, "<trp=%d>%s</>", P1)
  str[P0] = &stk440
  END
L1:
  r6 = rglString::char_p(&troop[P1].name)
  r7 = rgl_snprintf(&stk440, 0x400, "<trp=%d>%s</>", P1)
  str[P0] = &stk440
  END
