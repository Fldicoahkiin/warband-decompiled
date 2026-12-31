// 2337 str_store_info_page_name  macOS
  chk_Register(P0)
  chk_Info_page(P1)
  r3 = Language_Manager::get_data_text(&language_manager, (game.info_pages+P1*0xb90+304))
  r4 = Basic_game::process_text(&stk10260, (r3 != 0 ? r3 : (game.info_pages+P1*0xb90)), &{0})
  str[P0] = &stk10260
  END
