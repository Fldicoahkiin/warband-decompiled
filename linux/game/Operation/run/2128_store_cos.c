// 2128 store_cos  Linux
  r1 = cosf(((float(P1)*0.01745329)/float(fixed_point_multiplier)))
  r2 = floorf((r1*float(fixed_point_multiplier)))
  OUT (0.5 < ((r1*float(fixed_point_multiplier))-r2) ? (int(r2)+1) : int(r2))
  END
