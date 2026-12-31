// 736 position_get_scale_y  Windows
  chk_Register(P1)
  OUT round(([P1*64+0xdd1584]*float(fixed_point_multiplier)))
  END
