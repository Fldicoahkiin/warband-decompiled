// 479 server_set_combat_speed  Windows
  if (game_type == 0) END
  if (P0 < 0) END
  if (P0 >= 5) END
  r1 = Server_network::process_server_settings_change_event(&network_manager+0x14, &network_manager, &{P0})
  END
