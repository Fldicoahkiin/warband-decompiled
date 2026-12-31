// 2756 face_keys_get_face_texture  Linux
  r1 = chk_Quick_String/String/String_Register(P1, T1)
  if (r1 == 0) END
  r2 = String_manager::get_string(&stk104e0, &string_manager, P1)
  r3 = Basic_game::process_text(&stk10440, &name, &stk104e0)
  r4 = f_9dd53a(&stk10440, &stk10580)
  OUT ((_rgl_two_to_the_power_table+0x30-1)&(stk10580>>12))
  END
