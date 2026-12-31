// 479 server_set_combat_speed  macOS
  if (game_type == 0) END
  if (unsigned(P0) > 4) END
  r1 = Server_network::process_server_settings_change_event(network_manager+0x14, &network_manager, &{P0})
  END
