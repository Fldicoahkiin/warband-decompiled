// 2141 store_acos  macOS
  r1 = acosf((float(P1)/float(fixed_point_multiplier)), float(fixed_point_multiplier))
  OUT int(((r1*57.29578)*float(fixed_point_multiplier)))
  END
