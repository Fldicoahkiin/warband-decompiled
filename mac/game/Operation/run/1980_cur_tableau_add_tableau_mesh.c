// 1980 cur_tableau_add_tableau_mesh  macOS
  chk_Tableau(P0)
  chk_Register(P2)
  if (tableau_manager+0x20 == tableau_manager+0x18) END
  if (P3 == 0) {r4 = Tableau_manager::tableau_add_tableau_mesh(P0, P1, &pos[P2], &{0x3f8000003f800000}); END}
  r3 = Tableau_manager::tableau_add_tableau_mesh(P0, P1, &pos[P2], &{unpcklps(((1.0/float(fixed_point_multiplier))*float(P3)),((1.0/float(fixed_point_multiplier))*float(P3)))})
  END
