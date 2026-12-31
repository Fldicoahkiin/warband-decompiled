// 1119 add_party_note_from_sreg  macOS
  r1 = chk_Quick_String/String/String_Register(P2, T2)
  if (r1 == 0) END
  chk_Party(P0)
  if (P1 > 15) END
  r3 = String_manager::get_string(&stk260, P2, T2)
  r4 = Basic_game::process_text(&stk10260, &stk260, &{0})
  [party[P0]+P1*152+0x5470] = &stk10260
  if (P3 == 0) {[party[P0]+P1*4+0x5430] = -1; END}
  [party[P0]+P1*4+0x5430] = game.day
  END
