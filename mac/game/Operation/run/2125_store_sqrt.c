// 2125 store_sqrt  macOS
  if (P1 <= 0) END
  r1 = floorf((sqrt((float(P1)/float(fixed_point_multiplier)))*float(fixed_point_multiplier)), float(fixed_point_multiplier))
  OUT (int(r1)+(0.5 < ((sqrt((float(P1)/float(fixed_point_multiplier)))*float(fixed_point_multiplier))-r1)))
  END
