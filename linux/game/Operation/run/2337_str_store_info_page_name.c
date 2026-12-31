// 2337 str_store_info_page_name  Linux
  chk_Register(P0)
  chk_Info_page(P1)
  r3 = Language_Manager::get_data_text(&language_manager, (P1*0xb90+game.info_pages+304))
  r4 = Basic_game::process_text(&stk10440, &name, (r3 == 0 ? (P1*0xb90+game.info_pages) : r3))
  str[P0] = &stk10440
  END
