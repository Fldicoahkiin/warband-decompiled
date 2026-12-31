// 728 position_get_z  Windows
  chk_Register(P1)
  OUT round(([P1*64+0xdd15a8]*float(fixed_point_multiplier)))
  END
