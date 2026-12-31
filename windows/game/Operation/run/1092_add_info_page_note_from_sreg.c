// 1092 add_info_page_note_from_sreg  Windows
  r1 = chk_Quick_String/String/String_Register(P2, T2)
  if (r1 == 0) END
  chk_Info_page(P0)
  if (P1 >= 16) END
  r3 = String_manager::get_string(&string_manager, &stk4740, P2, T2)
  r4 = Basic_game::process_text(&name, &stk7440, r3, &{0})
  [game.0x14158+P0*0xaf8+P1*144+496] = r4
  if (P3 == 0) {[game.0x14158+P0*0xaf8+P1*4+432] = -1; END}
  [game.0x14158+P0*0xaf8+P1*4+432] = game.day
  END
