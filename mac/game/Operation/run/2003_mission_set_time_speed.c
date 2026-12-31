// 2003 mission_set_time_speed  macOS
  if (game_type != 0) END
  if (mission == 0) END
  if (P0 <= 0) END
  mission.0xdbb0 = (float(P0)/float(fixed_point_multiplier))
  mission.0xdbc8 = 0
  END
