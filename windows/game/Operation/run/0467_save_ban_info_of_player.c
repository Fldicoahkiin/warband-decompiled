// 467 save_ban_info_of_player  Windows
  chk_Player(P0)
  if (player[P0].0xf070 > 2) END
  if (P0 == 0) goto L1
  goto L2
L1:
L2:
  if (game_type == 2) goto L3
  if (game_type == 3) goto L3
  goto L4
L3:
L4:
  if (({1 | 0} & {0 | 1}) == 0) END
  multiplayer_data+0xfdb6b0 = P0
  multiplayer_data+0xfdb6b8 = player[P0].session_id
  multiplayer_data+0xfdb6b8 = player[P0].session_id
  multiplayer_data+0xfdb6b4 = (player[P0].session_id&0xffffff)
  multiplayer_data+0xfdb6c0 = &player[P0].0xf074
  multiplayer_data+0xfdb758 = 1
  END
