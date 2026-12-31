// 1503 troop_set_face_key_from_current_profile  Linux
  chk_Troop(P0)
  if (multiplayer_data < 0) END
  copy32 &troop[P0].face_keys_1 <- (multiplayer_data*280+multiplayer_data+0x8+160)
  END
