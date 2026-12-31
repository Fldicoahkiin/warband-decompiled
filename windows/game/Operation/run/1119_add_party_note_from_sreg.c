// 1119 add_party_note_from_sreg  Windows
  r1 = chk_Quick_String/String/String_Register(P2, T2)
  if (r1 == 0) END
  chk_Party(P0)
  if (P1 >= 16) END
  r3 = String_manager::get_string(&string_manager, &stk4500, P2, T2)
  r4 = Basic_game::process_text(&name, &stk6c60, r3, &{0})
  [party[P0]+P1*144+0x5404] = r4
  if (P3 == 0) {[party[P0]+P1*4+0x53c4] = -1; END}
  [party[P0]+P1*4+0x53c4] = game.day
  END
