// 2337 str_store_info_page_name  Windows
  chk_Register(P0)
  chk_Info_page(P1)
  r3 = f_5437d0((P1*0xaf8+game.0x14158), &{0})
  r4 = Basic_game::process_text(&name, &stk6d80, r3, &stk163)
  str[P0] = r4
  END
