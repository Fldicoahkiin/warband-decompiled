// 1797 set_rain  Linux
  if (mission == 0) END
  mission.0xd8cc = P0
  mission.0xd8c8 = (float(P1)*0.01)
  if (P1 <= 50) END
  if (P0 == 0) END
  mission.0xd8c4 = 3
  END
