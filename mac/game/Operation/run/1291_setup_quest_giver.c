// 1291 setup_quest_giver  macOS
  chk_Quest(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&stk260, P1, T1)
  r4 = Basic_game::process_text(&stk10260, &stk260, &{0})
  quest[P0].giver_name = &stk10260
  END
