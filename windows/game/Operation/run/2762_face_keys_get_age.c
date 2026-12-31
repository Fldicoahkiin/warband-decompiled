// 2762 face_keys_get_age  Windows
  r1 = chk_Quick_String/String/String_Register(P1, T1)
  if (r1 == 0) END
  r2 = String_manager::get_string(&string_manager, &stk5670, P1, T1)
  r3 = Basic_game::process_text(&name, &stk5550, r2, &{0})
  r4 = f_9dd53a(r3, &stk1d8)
  r5 = f_4fe230(stk1d8, stk1dc, &{0}, 30, 6)
  OUT stk18
  END
