// 1113 add_quest_note_from_sreg  Windows
  r1 = chk_Quick_String/String/String_Register(P2, T2)
  if (r1 == 0) END
  chk_Quest(P0)
  if (P1 >= 16) END
  r3 = String_manager::get_string(&string_manager, &stk4620, P2, T2)
  r4 = Basic_game::process_text(&name, &stk6870, r3, &{0})
  quest[P0].notes.texts[P1*144] = r4
  if (P3 == 0) {quest[P0].notes[P1*4] = -1; END}
  quest[P0].notes[P1*4] = game.day
  END
