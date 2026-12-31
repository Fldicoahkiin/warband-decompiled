// 2126 store_pow  macOS
  r1 = powf((float(P1)/float(fixed_point_multiplier)), (float(P2)/float(fixed_point_multiplier)), float(fixed_point_multiplier))
  r2 = floorf((r1*float(fixed_point_multiplier)))
  OUT (int(r2)+(0.5 < ((r1*float(fixed_point_multiplier))-r2)))
  END
