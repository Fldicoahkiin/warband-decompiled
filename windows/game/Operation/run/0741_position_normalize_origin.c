// 741 position_normalize_origin  Windows
  chk_Register(P1)
  r2 = rglVec3::normalize(&pos+48[P1])
  OUT round((float(fixed_point_multiplier)*r2))
  END
