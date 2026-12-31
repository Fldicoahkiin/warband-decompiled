// 2125 store_sqrt  Linux
  if (P1 <= 0) END
  r1 = sqrtf((float(P1)/float(fixed_point_multiplier)), float(fixed_point_multiplier))
  r2 = floorf((float(fixed_point_multiplier)*r1), (float(fixed_point_multiplier)*r1))
  OUT (0.5 < ((float(fixed_point_multiplier)*r1)-r2) ? (int(r2)+1) : int(r2))
  END
