// 2345 str_store_info_page_name_link  macOS
  chk_Register(P0)
  chk_Info_page(P1)
  r3 = Language_Manager::get_data_text(&language_manager, (game.info_pages+P1*0xb90+304))
  t4 = ((r3 != 0 ? r3 : (game.info_pages+P1*0xb90)).0x8 != 0 ? (r3 != 0 ? r3 : (game.info_pages+P1*0xb90)).0x8 : ((r3 != 0 ? r3 : (game.info_pages+P1*0xb90))+8))
  r5 = rgl_snprintf(&stk10260, 0x400, "<ip=%d>%s</>", P1)
  str[P0] = &stk10260
  END
