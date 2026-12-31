// 483 server_set_control_block_dir  Windows
  if (game_type == 0) END
  if (P0 < 0) END
  if (P0 >= 4) END
  r1 = Server_network::process_server_settings_change_event(&{P0}, &network_manager, &network_manager+0x1c)
  END
