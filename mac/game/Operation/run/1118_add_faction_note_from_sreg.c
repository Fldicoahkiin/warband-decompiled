// 1118 add_faction_note_from_sreg  macOS
  r1 = chk_Quick_String/String/String_Register(P2, T2)
  if (r1 == 0) END
  chk_Faction(P0)
  if (P1 > 15) END
  r3 = String_manager::get_string(&stk260, P2, T2)
  r4 = Basic_game::process_text(&stk10260, &stk260, &{0})
  faction[P0].notes.texts[P1*152] = &stk10260
  if (P3 == 0) {faction[P0].notes[P1*4] = -1; END}
  faction[P0].notes[P1*4] = game.day
  END
