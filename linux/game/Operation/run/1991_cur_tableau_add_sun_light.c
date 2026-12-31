// 1991 cur_tableau_add_sun_light  Linux
  chk_Register(P0)
  if (((tableau_manager+0x20-tableau_manager+0x18)>>3) == 0) END
  r2 = Tableau_manager::tableau_add_sun_light(&tableau_manager, &pos[P0], &{(float(P1)/float(fixed_point_multiplier))})
  END
