// 496 server_set_friendly_fire_damage_self_ratio  Windows
  if (game_type == 0) END
  if (P0 < 0) END
  if (P0 >= 101) END
  network_manager+0x10 = P0
  END
