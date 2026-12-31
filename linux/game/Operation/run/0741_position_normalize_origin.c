// 741 position_normalize_origin  Linux
  chk_Register(P1)
  r2 = rglVec3::normalize(&pos+48[P1])
  r3 = floorf((float(fixed_point_multiplier)*r2), (float(fixed_point_multiplier)*r2))
  OUT (0.5 < ((float(fixed_point_multiplier)*r2)-r3) ? (int(r3)+1) : int(r3))
  END
