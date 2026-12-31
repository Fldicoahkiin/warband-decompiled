// 1116 add_party_note_from_dialog  Windows
  if (argc.0x0 != 4) END
  chk_Party(P0)
  if (P1 >= 16) END
  r2 = Conversation_manager::get_utterer_id(&conversation_man)
  r3 = Troop::display_name((r2*0xfc8+game.troops))
  [party[P0]+P1*144+0x5404] = r3
  r4 = rglString::append((party[P0]+P1*144+0x5404), &{str(": ")})
  r5 = f_53fde0(&conversation_man, &stk4080)
  r6 = rglString::append((party[P0]+P1*144+0x5404), r5)
  if (P2 == 0) {[party[P0]+P1*4+0x53c4] = -1; END}
  [party[P0]+P1*4+0x53c4] = game.day
  END
