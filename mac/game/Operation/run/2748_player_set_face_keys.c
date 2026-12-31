// 2748 player_set_face_keys  macOS
  chk_Player(P0)
  chk_Register(P1)
  r3 = String_manager::get_string(&stk260, P1, T1)
  r4 = Basic_game::process_text(&stk10260, &stk260, &{0})
  r5 = f_9dd53a(&stk10260, &player[P0].0xf2f0, e_rdx, &multiplayer_data)
  END
