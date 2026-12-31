// 486 server_set_add_to_game_servers_list  Windows
  if (game_type == 0) END
  if (P0 != 0) {network_manager+0x18 = 1; END}
  network_manager+0x18 = P0
  END
