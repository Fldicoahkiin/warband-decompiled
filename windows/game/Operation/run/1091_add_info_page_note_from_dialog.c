// 1091 add_info_page_note_from_dialog  Windows
  if (argc.0x0 != 4) END
  chk_Troop(P0)
  if (P1 >= 16) END
  r2 = Conversation_manager::get_utterer_id(&conversation_man)
  r3 = Troop::display_name((r2*0xfc8+game.troops))
  [game.0x14158+P0*0xaf8+P1*144+496] = r3
  r4 = rglString::append((game.0x14158+P0*0xaf8+P1*144+496), &{str(": ")})
  r5 = f_53fde0(&conversation_man, &stk41a0)
  r6 = rglString::append((game.0x14158+P0*0xaf8+P1*144+496), r5)
  if (P2 == 0) {[game.0x14158+P0*0xaf8+P1*4+432] = -1; END}
  [game.0x14158+P0*0xaf8+P1*4+432] = game.day
  END
