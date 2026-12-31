// 2002 mission_get_time_speed  Windows
  if (mission == 0) END
  r1 = f_541650(mission)
  OUT int((r1*float(fixed_point_multiplier)))
  END
