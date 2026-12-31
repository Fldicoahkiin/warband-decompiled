// 1837 class_set_name  Windows
  if (P0 < 0) END
  if (P0 >= 9) END
  r1 = chk_Quick_String/String/String_Register(P1, T1)
  if (r1 == 0) END
  r2 = String_manager::get_string(&string_manager, &stk5700, P1, T1)
  r3 = Basic_game::process_text(&name, &stk74d0, r2, &{0})
  [P0*144+game+444] = r3
  END
