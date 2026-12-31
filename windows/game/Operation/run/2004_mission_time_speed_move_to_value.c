// 2004 mission_time_speed_move_to_value  Windows
  if (game_type != 0) END
  if (mission == 0) END
  if (P0 <= 0) END
  if (P1 <= 0) END
  r1 = f_541650(mission)
  mission.0xc900 = r1
  mission.0xc904 = (float(P0)/float(fixed_point_multiplier))
  mission.0xc918 = (float(P1)*0.001000000047)
  r2 = rglTimer::restart(&mission.0xc908)
  END
