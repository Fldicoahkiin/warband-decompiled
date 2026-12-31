// 2320 str_store_string  Windows
  chk_Register(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&string_manager, &stk5a60, P1, T1)
  r4 = Basic_game::process_text(&name, &stk7290, r3, &{0})
  str[P0] = r4
  END
