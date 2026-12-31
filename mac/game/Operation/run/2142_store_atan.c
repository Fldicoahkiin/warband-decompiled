// 2142 store_atan  macOS
  r1 = atanf((float(P1)/float(fixed_point_multiplier)), float(fixed_point_multiplier))
  OUT int(((r1*57.29578)*float(fixed_point_multiplier)))
  END
