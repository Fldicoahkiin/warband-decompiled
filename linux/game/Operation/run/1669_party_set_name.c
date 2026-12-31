// 1669 party_set_name  Linux
  chk_Party(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&stk104e0, &string_manager, P1)
  r4 = Basic_game::process_text(&stk10440, &name, &stk104e0)
  party[P0].name = &stk10440
  party[P0].renamed = 1
  END
