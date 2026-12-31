// 737 position_get_scale_z  Linux
  chk_Register(P1)
  r2 = floorf((float(fixed_point_multiplier)*pos[P1]+40))
  OUT (0.5 < ((float(fixed_point_multiplier)*pos[P1]+40)-r2) ? (int(r2)+1) : int(r2))
  END
