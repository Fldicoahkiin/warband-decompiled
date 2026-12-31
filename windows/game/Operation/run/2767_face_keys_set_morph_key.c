// 2767 face_keys_set_morph_key  Windows
  chk_Register(P0)
  if (P1 < 0) END
  if (P1 >= 8) END
  r2 = String_manager::get_string(&string_manager, &stk63f0, P0, T0)
  r3 = Basic_game::process_text(&name, &stk62d0, r2, &{0})
  r4 = f_9dd53a(r3, &stk1d8)
  r5 = Troop::set_skill_bits(&stk1e0, P2, (P1*3), 3)
  r6 = face_keys_to_text(&stk6510, &stk1d8)
  str[P0] = r6
  END
