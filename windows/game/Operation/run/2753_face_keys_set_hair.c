// 2753 face_keys_set_hair  Windows
  chk_Register(P0)
  r2 = String_manager::get_string(&string_manager, &stk3c90, P0, T0)
  r3 = Basic_game::process_text(&name, &stk3b70, r2, &{0})
  r4 = f_9dd53a(r3, &stk1d8)
  r5 = Troop::set_skill_bits(&stk1d8, P1, 0, 6)
  r6 = face_keys_to_text(&stk3db0, &stk1d8)
  str[P0] = r6
  END
