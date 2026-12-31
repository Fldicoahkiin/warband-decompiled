// 2343 str_store_faction_name_link  Linux
  chk_Register(P0)
  chk_Faction(P1)
  if (faction[P1].renamed != 0) goto L1
  r3 = Language_Manager::get_data_text(&language_manager, &faction[P1].id)
  r4 = rglString::char_p((r3 != 0 ? r3 : (P1*0xd48+game.factions)))
  r5 = rgl_snprintf(&stk440, 0x400, "<fac=%d>%s</>", P1)
  str[P0] = &stk440
  END
L1:
  r6 = rglString::char_p((P1*0xd48+game.factions))
  r7 = rgl_snprintf(&stk440, 0x400, "<fac=%d>%s</>", P1)
  str[P0] = &stk440
  END
