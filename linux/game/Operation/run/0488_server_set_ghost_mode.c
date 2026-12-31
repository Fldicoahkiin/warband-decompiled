// 488 server_set_ghost_mode  Linux
  if (game_type == 0) END
  if (unsigned(P0) > 3) END
  r1 = Server_network::process_server_settings_change_event(&network_manager+0xf0, &network_manager+0x14, &{P0}, &network_manager+0x1c)
  END
