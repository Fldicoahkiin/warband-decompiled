// 488 server_set_ghost_mode  Windows
  if (game_type == 0) END
  if (P0 < 0) END
  if (P0 >= 4) END
  r1 = Server_network::process_server_settings_change_event(&network_manager+0x14, &{P0}, &network_manager+0x1c)
  END
