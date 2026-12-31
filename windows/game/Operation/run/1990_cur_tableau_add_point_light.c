// 1990 cur_tableau_add_point_light  Windows
  chk_Register(P0)
  if (((g_dd9ba8-g_dd9ba4)>>2) <= 0) END
  r2 = rglVec3::set(&stk810, &{(float(P1)/float(fixed_point_multiplier))}, &{(float(P2)/float(fixed_point_multiplier))}, &{(float(P3)/float(fixed_point_multiplier))})
  r3 = f_54f020(&tableau_manager, &pos[P0], r2)
  END
