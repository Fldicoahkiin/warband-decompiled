// 2747 str_store_player_face_keys  Windows
  chk_Register(P0)
  chk_Player(P1)
  r3 = face_keys_to_text(&stk31e0, &player[P1].0xf1a0)
  str[P0] = r3
  END
