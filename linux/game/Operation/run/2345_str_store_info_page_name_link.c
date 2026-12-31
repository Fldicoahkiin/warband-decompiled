// 2345 str_store_info_page_name_link  Linux
  chk_Register(P0)
  chk_Info_page(P1)
  r3 = Language_Manager::get_data_text(&language_manager, (P1*0xb90+game.info_pages+304))
  r4 = rglString::char_p((r3 == 0 ? (P1*0xb90+game.info_pages) : r3))
  r5 = rgl_snprintf(&stk440, 0x400, "<ip=%d>%s</>", P1)
  str[P0] = &stk440
  END
