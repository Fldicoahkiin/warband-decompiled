// 2750 str_store_troop_face_keys  Windows
  chk_Register(P0)
  chk_Troop(P1)
  if (P2 == 0) goto L1
  r3 = face_keys_to_text(&stk35d0, &troop[P1].face_keys_2)
  str[P0] = r3
  END
L1:
  r4 = face_keys_to_text(&stk35d0, &troop[P1].face_keys_1)
  str[P0] = r4
  END
