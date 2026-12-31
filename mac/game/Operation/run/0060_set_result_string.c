// 60 set_result_string  macOS
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  r2 = String_manager::get_string(&stk260, P0, T0)
  r3 = Basic_game::process_text(&stk10260, &stk260, &{0})
  result_string = &stk10260
  END
