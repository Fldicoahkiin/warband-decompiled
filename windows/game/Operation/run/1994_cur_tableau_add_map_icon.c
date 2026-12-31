// 1994 cur_tableau_add_map_icon  Windows
  chk_Map_Icon(P0)
  chk_Register(P1)
  if (((g_dd9ba8-g_dd9ba4)>>2) <= 0) END
  if (P2 != 0) {r4 = Tableau_manager::tableau_add_map_icon(&tableau_manager, P0, &pos[P1], &{(float(P2)/float(fixed_point_multiplier))}); END}
  r3 = Tableau_manager::tableau_add_map_icon(&tableau_manager, P0, &pos[P1], &{1.0})
  END
