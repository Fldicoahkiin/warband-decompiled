// 1117 add_troop_note_from_sreg  Linux
  r1 = chk_Quick_String/String/String_Register(P2, T2)
  if (r1 == 0) END
  chk_Troop(P0)
  if (P1 > 15) END
  r3 = String_manager::get_string(&stk104e0, &string_manager, P2)
  r4 = Basic_game::process_text(&stk10440, &name, &stk104e0)
  troop[P0].notes.texts[P1*152] = &stk10440
  if (P3 == 0) {troop[P0].notes[P1*4] = ((P0*0x1070+game.troops)|-1); END}
  troop[P0].notes[P1*4] = game.day
  END
