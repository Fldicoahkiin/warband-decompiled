// 2758 face_keys_get_hair_texture  Windows
  r1 = chk_Quick_String/String/String_Register(P1, T1)
  if (r1 == 0) END
  r2 = String_manager::get_string(&string_manager, &stk4b30, P1, T1)
  r3 = Basic_game::process_text(&name, &stk4a10, r2, &{0})
  r4 = f_9dd53a(r3, &stk1d8)
  r5 = f_4fe230(stk1d8, stk1dc, &{0}, 18, 6)
  OUT stk18
  END
