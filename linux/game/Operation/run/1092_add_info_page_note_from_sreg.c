// 1092 add_info_page_note_from_sreg  Linux
  r1 = chk_Quick_String/String/String_Register(P2, T2)
  if (r1 == 0) END
  chk_Info_page(P0)
  if (P1 > 15) END
  r3 = String_manager::get_string(&stk104e0, &string_manager, P2)
  r4 = Basic_game::process_text(&stk10440, &name, &stk104e0)
  [P0*0xb90+game.info_pages+P1*152+520] = &stk10440
  if (P3 == 0) {[P0*0xb90+game.info_pages+P1*4+456] = ((P0*0xb90+game.info_pages)|-1); END}
  [P0*0xb90+game.info_pages+P1*4+456] = game.day
  END
