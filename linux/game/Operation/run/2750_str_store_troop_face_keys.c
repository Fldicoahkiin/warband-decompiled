// 2750 str_store_troop_face_keys  Linux
  chk_Register(P0)
  chk_Troop(P1)
  if (P2 == 0) goto L1
  r3 = face_keys_to_text(&stk10440, &troop[P1].face_keys_2, game)
  str[P0] = &stk10440
  END
L1:
  r4 = face_keys_to_text(&stk10440, &troop[P1].face_keys_1, game)
  str[P0] = &stk10440
  END
