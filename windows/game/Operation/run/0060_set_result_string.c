// 60 set_result_string  Windows
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  r2 = String_manager::get_string(&string_manager, &stk6630, P0, T0)
  r3 = Basic_game::process_text(&name, &stk38a0, r2, &{0})
  result_string = r3
  END
