// 2129 store_tan  macOS
  r1 = tanf(((float(P1)*0.01745329)/float(fixed_point_multiplier)), float(fixed_point_multiplier))
  r2 = floorf((r1*float(fixed_point_multiplier)))
  OUT (int(r2)+(0.5 < ((r1*float(fixed_point_multiplier))-r2)))
  END
