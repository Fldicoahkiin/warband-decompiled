// 2128 store_cos  Windows
  r1 = cosf(((float(P1)*0.01745329238)/float(fixed_point_multiplier)))
  OUT round((r1*float(fixed_point_multiplier)))
  END
