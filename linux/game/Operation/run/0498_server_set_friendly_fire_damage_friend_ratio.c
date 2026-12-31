// 498 server_set_friendly_fire_damage_friend_ratio  Linux
  if (game_type == 0) END
  if (unsigned(P0) > 100) END
  network_manager+0xc = P0
  END
