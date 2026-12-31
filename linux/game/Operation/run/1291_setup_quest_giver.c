// 1291 setup_quest_giver  Linux
  chk_Quest(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&stk104e0, &string_manager, P1)
  r4 = Basic_game::process_text(&stk10440, &name, &stk104e0)
  quest[P0].giver_name = &stk10440
  END
