// 1994 cur_tableau_add_map_icon  Linux
  chk_Map_Icon(P0)
  chk_Register(P1)
  if (((tableau_manager+0x20-tableau_manager+0x18)>>3) == 0) END
  if (P2 == 0) {r4 = Tableau_manager::tableau_add_map_icon(&tableau_manager, P0, &pos[P1], &{1.0}); END}
  r3 = Tableau_manager::tableau_add_map_icon(&tableau_manager, P0, &pos[P1], &{(float(P2)/float(fixed_point_multiplier))})
  END
