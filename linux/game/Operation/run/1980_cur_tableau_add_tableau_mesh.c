// 1980 cur_tableau_add_tableau_mesh  Linux
  chk_Tableau(P0)
  chk_Register(P2)
  if (((tableau_manager+0x20-tableau_manager+0x18)>>3) == 0) END
  if (P3 != 0) {r4 = Tableau_manager::tableau_add_tableau_mesh(&tableau_manager, P0, P1, &pos[P2], &{(float(P3)*(1.0/float(fixed_point_multiplier)))}); END}
  r3 = Tableau_manager::tableau_add_tableau_mesh(&tableau_manager, P0, P1, &pos[P2], &{0x3f800000})
  END
