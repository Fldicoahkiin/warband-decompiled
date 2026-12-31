// 2126 store_pow  Linux
  r1 = powf((float(P1)/float(fixed_point_multiplier)), (float(P2)/float(fixed_point_multiplier)), (float(P1)/float(fixed_point_multiplier)))
  r2 = floorf((float(fixed_point_multiplier)*r1), (float(fixed_point_multiplier)*r1))
  OUT (0.5 < ((float(fixed_point_multiplier)*r1)-r2) ? (int(r2)+1) : int(r2))
  END
