// 1503 troop_set_face_key_from_current_profile  Windows
  chk_Troop(P0)
  if (multiplayer_data < 0) END
  troop[P0].face_keys_1 = [multiplayer_data*256+multiplayer_data+0x8+152]
  troop[P0].0x5e4 = [multiplayer_data*256+multiplayer_data+0x8+156]
  troop[P0].face_keys_1.keys[1] = [multiplayer_data*256+multiplayer_data+0x8+160]
  troop[P0].0x5ec = [multiplayer_data*256+multiplayer_data+0x8+164]
  troop[P0].face_keys_1.keys[2] = [multiplayer_data*256+multiplayer_data+0x8+168]
  troop[P0].0x5f4 = [multiplayer_data*256+multiplayer_data+0x8+172]
  troop[P0].face_keys_1.keys[3] = [multiplayer_data*256+multiplayer_data+0x8+176]
  troop[P0].0x5fc = [multiplayer_data*256+multiplayer_data+0x8+180]
  END
