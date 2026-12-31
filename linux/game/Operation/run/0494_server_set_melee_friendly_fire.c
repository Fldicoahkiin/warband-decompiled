// 494 server_set_melee_friendly_fire  Linux
  if (game_type == 0) END
  if (unsigned(P0) > 1) END
  network_manager+0x28 = P0
  END
