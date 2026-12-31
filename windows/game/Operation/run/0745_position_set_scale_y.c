// 745 position_set_scale_y  Windows
  chk_Register(P0)
  [P0*64+0xdd1584] = (float(P1)/float(fixed_point_multiplier))
  END
