// 467 save_ban_info_of_player  Linux
  chk_Player(P0)
  if (player[P0].0xf1b0 > 2) END
  if (unsigned((game_type-2)) > 1) END
  if (P0 == 0) END
  multiplayer_data+0xfdb6b0 = P0
  multiplayer_data+0xfdb6b8 = player[P0].session_id
  multiplayer_data+0xfdb6b4 = (player[P0].session_id&0xffffff)
  multiplayer_data+0xfdb6c0 = &player[P0].0xf1b8
  multiplayer_data+0xfdb758 = 1
  END
