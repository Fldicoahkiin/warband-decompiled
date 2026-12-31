// 2747 str_store_player_face_keys  Linux
  chk_Register(P0)
  chk_Player(P1)
  r3 = face_keys_to_text(&stk10440, &player[P1].0xf2f0)
  str[P0] = &stk10440
  END
