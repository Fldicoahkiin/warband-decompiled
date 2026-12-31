// 2767 face_keys_set_morph_key  macOS
  chk_Register(P0)
  if (unsigned(P1) > 7) END
  r2 = String_manager::get_string(&stk260, P0, T0)
  r3 = Basic_game::process_text(&stk10260, &stk260, &{0})
  r4 = f_9dd53a(&stk10260, &stk10300)
  r5 = face_keys_to_text(&stk10260, &stk10300, ((~(7<<(P1*3))&stk102f8)|(P2<<(P1*3))), (P1*3))
  str[P0] = &stk10260
  END
