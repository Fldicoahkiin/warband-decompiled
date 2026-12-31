// 2002 mission_get_time_speed  macOS
  if (mission == 0) END
  r1 = f_100ae78fe(mission)
  OUT int((float(fixed_point_multiplier)*r1))
  END
