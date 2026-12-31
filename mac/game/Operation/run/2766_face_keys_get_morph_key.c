// 2766 face_keys_get_morph_key  macOS
  r1 = chk_Quick_String/String/String_Register(P1, T1)
  if (r1 == 0) END
  if (unsigned(P2) > 7) END
  r2 = String_manager::get_string(&stk260, P1, T1)
  r3 = Basic_game::process_text(&stk10260, &stk260, &{0})
  r4 = f_9dd53a(&stk10260, &stk10300)
  OUT ((stk102f8>>(P2*3))&7)
  END
