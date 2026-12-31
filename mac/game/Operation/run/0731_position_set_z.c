// 731 position_set_z  macOS
  chk_Register(P0)
  pos[P0]+56 = (float(P1)/float(fixed_point_multiplier))
  END
