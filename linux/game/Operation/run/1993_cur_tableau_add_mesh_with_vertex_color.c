// 1993 cur_tableau_add_mesh_with_vertex_color  Linux
  chk_Mesh(P0)
  chk_Register(P1)
  if (((tableau_manager+0x20-tableau_manager+0x18)>>3) == 0) END
  if (P3 == 0) goto L1
L1:
  if (P2 != 0) {r4 = Tableau_manager::tableau_add_game_mesh(&tableau_manager, P0, &pos[P1], &{(float(P2)*(1.0/float(fixed_point_multiplier)))}, &{{1.0 | (float(P3)/float(fixed_point_multiplier))}}, &{P4}); END}
  r3 = Tableau_manager::tableau_add_game_mesh(&tableau_manager, P0, &pos[P1], &{0x3f800000}, &{{1.0 | (float(P3)/float(fixed_point_multiplier))}}, &{P4})
  END
