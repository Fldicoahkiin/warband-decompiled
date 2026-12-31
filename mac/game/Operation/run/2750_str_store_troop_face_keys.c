// 2750 str_store_troop_face_keys  macOS
  chk_Register(P0)
  chk_Troop(P1)
  r3 = face_keys_to_text(&stk10260, (P2 != 0 ? (game.troops+P1*0x1070+0x620) : (game.troops+P1*0x1070+0x600)), &troop[P1].face_keys_2, game.troops)
  str[P0] = &stk10260
  END
