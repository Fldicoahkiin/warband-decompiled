// 491 server_set_max_num_players  Windows
  if (game_type == 0) END
  if (P0 < 2) END
  if (P0 >= 201) END
  multiplayer_data+0xfc = P0
  multiplayer_data+0x100 = P0
  END
