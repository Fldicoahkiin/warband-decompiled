// 1503 troop_set_face_key_from_current_profile  macOS
  chk_Troop(P0)
  if (multiplayer_data < 0) END
  v2 := 0
L1: (loop)
  troop[P0].face_keys_1[v2*8] = [multiplayer_data+0x8+multiplayer_data*280+v2*8+160]
  if ((v2+1) != 4) goto L1 [v2=(v2+1)]
  END
