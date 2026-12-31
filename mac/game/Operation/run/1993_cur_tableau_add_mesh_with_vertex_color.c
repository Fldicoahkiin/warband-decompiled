// 1993 cur_tableau_add_mesh_with_vertex_color  macOS
  chk_Mesh(P0)
  chk_Register(P1)
  if (tableau_manager+0x20 == tableau_manager+0x18) END
  if (P2 == 0) goto L1
  goto L2
L1:
L2:
  if (P3 == 0) {r4 = Tableau_manager::tableau_add_game_mesh(P0, &pos[P1], &{phi_s10260}, &{1.0}, &{P4}); END}
  r3 = Tableau_manager::tableau_add_game_mesh(P0, &pos[P1], &{phi_s10260}, &{(float(P3)/float(fixed_point_multiplier))}, &{P4})
  END
