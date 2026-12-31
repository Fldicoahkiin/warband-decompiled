// 2748 player_set_face_keys  Linux
  chk_Player(P0)
  chk_Register(P1)
  r3 = String_manager::get_string(&stk104e0, &string_manager, P1)
  r4 = Basic_game::process_text(&stk10440, &name, &stk104e0)
  r5 = f_9dd53a(&stk10440, &player[P0].0xf2f0)
  END
