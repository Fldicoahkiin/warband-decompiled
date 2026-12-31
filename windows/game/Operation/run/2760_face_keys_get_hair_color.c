// 2760 face_keys_get_hair_color  Windows
  r1 = chk_Quick_String/String/String_Register(P1, T1)
  if (r1 == 0) END
  r2 = String_manager::get_string(&string_manager, &stk50d0, P1, T1)
  r3 = Basic_game::process_text(&name, &stk4fb0, r2, &{0})
  r4 = f_9dd53a(r3, &stk1d8)
  r5 = f_4fe230(stk1d8, stk1dc, &{0}, 24, 6)
  OUT stk18
  END
