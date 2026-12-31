// 2003 mission_set_time_speed  Windows
  if (game_type != 0) END
  if (mission == 0) END
  if (P0 <= 0) END
  mission.0xc900 = (float(P0)/float(fixed_point_multiplier))
  mission.0xc918 = 0.0
  END
