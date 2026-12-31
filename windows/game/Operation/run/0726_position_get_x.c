// 726 position_get_x  Windows
  chk_Register(P1)
  OUT round((pos[P1]+48*float(fixed_point_multiplier)))
  END
