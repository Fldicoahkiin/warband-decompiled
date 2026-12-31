// 2143 store_atan2  macOS
  r1 = atan2f((float(P1)/float(fixed_point_multiplier)), (float(P2)/float(fixed_point_multiplier)), float(fixed_point_multiplier))
  OUT int(((r1*57.29578)*float(fixed_point_multiplier)))
  END
