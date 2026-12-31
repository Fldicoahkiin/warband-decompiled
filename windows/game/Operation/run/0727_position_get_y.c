// 727 position_get_y  Windows
  chk_Register(P1)
  OUT round(([P1*64+0xdd15a4]*float(fixed_point_multiplier)))
  END
