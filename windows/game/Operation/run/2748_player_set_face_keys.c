// 2748 player_set_face_keys  Windows
  chk_Player(P0)
  chk_Register(P1)
  r3 = String_manager::get_string(&string_manager, &stk3390, P1, T1)
  r4 = Basic_game::process_text(&name, &stk3270, r3, &{0})
  r5 = f_9dd53a(r4, &player[P0].0xf1a0)
  END
