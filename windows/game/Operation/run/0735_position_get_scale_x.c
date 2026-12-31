// 735 position_get_scale_x  Windows
  chk_Register(P1)
  OUT round((pos[P1]*float(fixed_point_multiplier)))
  END
