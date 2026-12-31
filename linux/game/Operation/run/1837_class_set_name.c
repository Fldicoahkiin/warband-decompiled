// 1837 class_set_name  Linux
  if (unsigned(P0) > 8) END
  r1 = chk_Quick_String/String/String_Register(P1, T1)
  if (r1 == 0) END
  r2 = String_manager::get_string(&stk104e0, &string_manager, P1)
  r3 = Basic_game::process_text(&stk10440, &name, &stk104e0)
  [game+P0*152+480] = &stk10440
  END
