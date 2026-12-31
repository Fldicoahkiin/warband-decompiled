// 2766 face_keys_get_morph_key  Windows
  r1 = chk_Quick_String/String/String_Register(P1, T1)
  if (r1 == 0) END
  if (P2 < 0) END
  if (P2 >= 8) END
  r2 = String_manager::get_string(&string_manager, &stk61b0, P1, T1)
  r3 = Basic_game::process_text(&name, &stk6090, r2, &{0})
  r4 = f_9dd53a(r3, &stk1d8)
  r5 = f_4fe230(stk1e0, stk1e4, &{0}, (P2*3), 3)
  OUT stk18
  END
