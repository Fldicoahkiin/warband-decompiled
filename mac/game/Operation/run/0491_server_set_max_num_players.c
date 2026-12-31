// 491 server_set_max_num_players  macOS
  if (game_type == 0) END
  if (unsigned((P0-2)) > 198) END
  multiplayer_data+0xfc = P0
  multiplayer_data+0x100 = P0
  END
