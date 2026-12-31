// 1993 cur_tableau_add_mesh_with_vertex_color  Windows
  chk_Mesh(P0)
  chk_Register(P1)
  if (((g_dd9ba8-g_dd9ba4)>>2) <= 0) END
  if (P3 != 0) goto L1
  goto L2
L1:
L2:
  if (P2 != 0) goto L3
  r3 = rglVec3::set(&stk8b0, &{1.0}, &{1.0}, &{1.0})
  r4 = Tableau_manager::tableau_add_game_mesh(&tableau_manager, P0, &pos[P1], r3, &{{1.0 | (float(P3)/float(fixed_point_multiplier))}}, &{P4})
  END
L3:
  r5 = rglVec3::set(&stk8f0, &{float(P2)}, &{float(P2)}, &{float(P2)})
  r6 = rglVec3::scale(r5, &stk7c0, &{(1.0/float(fixed_point_multiplier))})
  r7 = Tableau_manager::tableau_add_game_mesh(&tableau_manager, P0, &pos[P1], r6, &{{1.0 | (float(P3)/float(fixed_point_multiplier))}}, &{P4})
  END
