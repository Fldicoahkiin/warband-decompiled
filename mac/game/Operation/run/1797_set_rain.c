// 1797 set_rain  macOS
  if (mission == 0) END
  mission.0xd8cc = P0
  mission.0xd8c8 = (float(P1)*0.01)
  if (P0 == 0) END
  if (P1 < 51) END
  mission.0xd8c4 = 3
  END
