// 1797 set_rain  Windows
  if (mission == 0) END
  mission.0xc6b4 = P0
  mission.0xc6b0 = (float(P1)*0.009999999776)
  if (P0 == 0) END
  if (P1 <= 50) END
  mission.0xc6ac = 3
  END
