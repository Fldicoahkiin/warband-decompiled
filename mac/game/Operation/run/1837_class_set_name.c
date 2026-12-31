// 1837 class_set_name  macOS
  if (unsigned(P0) > 8) END
  r1 = chk_Quick_String/String/String_Register(P1, T1)
  if (r1 == 0) END
  r2 = String_manager::get_string(&stk260, P1, T1)
  r3 = Basic_game::process_text(&stk10260, &stk260, &{0})
  [game+P0*152+480] = &stk10260
  END
