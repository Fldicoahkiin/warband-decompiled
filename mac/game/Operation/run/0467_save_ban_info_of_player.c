// 467 save_ban_info_of_player  macOS
  chk_Player(P0)
  if (player[P0].0xf1b0 > 2) END
  if (P0 == 0) END
  if ((game_type-2) > 1) END
  multiplayer_data+0xfdb6a0 = P0
  multiplayer_data+0xfdb6a8 = player[P0].session_id
  multiplayer_data+0xfdb6a4 = (player[P0].session_id&0xffffff)
  multiplayer_data+0xfdb6b0 = &player[P0].0xf1b8
  multiplayer_data+0xfdb748 = 1
  END
