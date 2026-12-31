// 2125 store_sqrt  Windows
  if (P1 <= 0) END
  OUT round((sqrt((float(P1)/float(fixed_point_multiplier)))*float(fixed_point_multiplier)))
  END
