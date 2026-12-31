// 2767 face_keys_set_morph_key  Linux
  chk_Register(P0)
  if (unsigned(P1) > 7) END
  r2 = String_manager::get_string(&stk104e0, &string_manager, P0)
  r3 = Basic_game::process_text(&stk10440, &name, &stk104e0)
  r4 = f_9dd53a(&stk10440, &stk10580)
  r5 = face_keys_to_text(&stk10440, &stk10580, (~((_rgl_two_to_the_power_table+0x18-1)<<(P1*3))&stk10578), (P1*3))
  str[P0] = &stk10440
  END
