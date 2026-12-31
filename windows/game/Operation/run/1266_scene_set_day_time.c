// 1266 scene_set_day_time  Windows
  if (argc.0x0 != -19) END
  if (P0 < 0) END
  mission.0xc698 = float((P0 % 24))
  END
