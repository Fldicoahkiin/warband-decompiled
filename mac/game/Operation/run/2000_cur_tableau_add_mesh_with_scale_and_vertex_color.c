// 2000 cur_tableau_add_mesh_with_scale_and_vertex_color  macOS
  chk_Mesh(P0)
  chk_Register(P1)
  chk_Register(P2)
  if (tableau_manager+0x20 == tableau_manager+0x18) END
  if (P3 == 0) {r5 = Tableau_manager::tableau_add_game_mesh(P0, &pos[P1], &{mulps((1.0/float(fixed_point_multiplier)),pos[P2]+48)}, &{1.0}, &{P4}); END}
  r4 = Tableau_manager::tableau_add_game_mesh(P0, &pos[P1], &{mulps((1.0/float(fixed_point_multiplier)),pos[P2]+48)}, &{(float(P3)/float(fixed_point_multiplier))}, &{P4})
  END
