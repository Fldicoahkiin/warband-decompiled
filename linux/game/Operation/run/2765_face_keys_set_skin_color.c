// 2765 face_keys_set_skin_color  Linux
  chk_Register(P0)
  r2 = String_manager::get_string(&stk104e0, &string_manager, P0)
  r3 = Basic_game::process_text(&stk10440, &name, &stk104e0)
  r4 = f_9dd53a(&stk10440, &stk10580)
  r5 = face_keys_to_text(&stk10440, &{((~(_rgl_two_to_the_power_table+0x30*0x1000000000-0x1000000000)&stk10580)|(P1*0x1000000000))}, (P1*0x1000000000))
  str[P0] = &stk10440
  END
