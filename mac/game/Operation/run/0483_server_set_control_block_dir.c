// 483 server_set_control_block_dir  macOS
  if (game_type == 0) END
  if (unsigned(P0) > 3) END
  r1 = Server_network::process_server_settings_change_event(P0, &network_manager, &network_manager+0x1c)
  END
