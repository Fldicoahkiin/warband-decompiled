// 746 position_set_scale_z  Windows
  chk_Register(P0)
  pos[P0]+40 = (float(P1)/float(fixed_point_multiplier))
  END
