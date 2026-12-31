// 744 position_set_scale_x  macOS
  chk_Register(P0)
  pos[P0] = (float(P1)/float(fixed_point_multiplier))
  END
