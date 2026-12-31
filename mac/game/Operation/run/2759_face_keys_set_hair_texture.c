// 2759 face_keys_set_hair_texture  macOS
  chk_Register(P0)
  r2 = String_manager::get_string(&stk260, P0, T0)
  r3 = Basic_game::process_text(&stk10260, &stk260, &{0})
  r4 = f_9dd53a(&stk10260, &stk10300)
  r5 = face_keys_to_text(&stk10260, &{((-0xfc0001&stk10300)|(P1*0x40000))}, e_rdx, ((-0xfc0001&stk10300)|(P1*0x40000)))
  str[P0] = &stk10260
  if (stk10258 != (rbp-0x10248)) END
  END
