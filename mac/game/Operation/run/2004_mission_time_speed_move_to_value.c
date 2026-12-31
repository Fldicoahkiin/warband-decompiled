// 2004 mission_time_speed_move_to_value  macOS
  if (game_type != 0) END
  if (mission == 0) END
  if (P0 <= 0) END
  if (P1 <= 0) END
  r1 = f_100ae78fe(mission)
  mission.0xdbb0 = r1
  mission.0xdbb4 = (float(P0)/float(fixed_point_multiplier))
  mission.0xdbc8 = (float(P1)*0.001)
  mission.0xdbc0 = rgl_cur_msec[mission.0xdbb8*8]
  END
