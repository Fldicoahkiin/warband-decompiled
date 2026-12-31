// 2000 cur_tableau_add_mesh_with_scale_and_vertex_color  Windows
  chk_Mesh(P0)
  chk_Register(P1)
  chk_Register(P2)
  if (((g_dd9ba8-g_dd9ba4)>>2) <= 0) END
  if (P3 != 0) goto L1
  goto L2
L1:
L2:
  r4 = rglVec3::scale(&pos+48[P2], &stk910, &{(1.0/float(fixed_point_multiplier))})
  r5 = Tableau_manager::tableau_add_game_mesh(&tableau_manager, P0, &pos[P1], r4, &{{1.0 | (float(P3)/float(fixed_point_multiplier))}}, &{P4})
  END
