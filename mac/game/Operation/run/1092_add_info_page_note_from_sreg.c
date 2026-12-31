// 1092 add_info_page_note_from_sreg  macOS
  r1 = chk_Quick_String/String/String_Register(P2, T2)
  if (r1 == 0) END
  chk_Info_page(P0)
  if (P1 > 15) END
  r3 = String_manager::get_string(&stk260, P2, T2)
  r4 = Basic_game::process_text(&stk10260, &stk260, &{0})
  [P1*152+P0*0xb90+game.info_pages+520] = &stk10260
  if (P3 == 0) {[P0*0xb90+game.info_pages+P1*4+456] = -1; END}
  [P0*0xb90+game.info_pages+P1*4+456] = game.day
  END
