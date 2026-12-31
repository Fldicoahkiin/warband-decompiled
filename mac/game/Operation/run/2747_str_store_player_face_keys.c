// 2747 str_store_player_face_keys  macOS
  chk_Register(P0)
  chk_Player(P1)
  r3 = face_keys_to_text(&stk10260, &player[P1].0xf2f0, e_rdx, &multiplayer_data)
  str[P0] = &stk10260
  END
