// 737 position_get_scale_z  Windows
  chk_Register(P1)
  OUT round((pos[P1]+40*float(fixed_point_multiplier)))
  END
