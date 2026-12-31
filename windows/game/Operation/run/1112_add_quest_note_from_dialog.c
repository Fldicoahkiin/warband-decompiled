// 1112 add_quest_note_from_dialog  Windows
  if (argc.0x0 != 4) END
  chk_Troop(P0)
  if (P1 >= 16) END
  r2 = Conversation_manager::get_utterer_id(&conversation_man)
  r3 = Troop::display_name((r2*0xfc8+game.troops))
  quest[P0].notes.texts[P1*144] = r3
  r4 = rglString::append(&quest[P0].notes.texts[P1*144], &{str(": ")})
  r5 = f_53fde0(&conversation_man, &stk6a20)
  r6 = rglString::append(&quest[P0].notes.texts[P1*144], r5)
  if (P2 == 0) {quest[P0].notes[P1*4] = -1; END}
  quest[P0].notes[P1*4] = game.day
  END
