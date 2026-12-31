// 1983 cur_map_icon_set_tableau_material  macOS
  chk_Tableau(P0)
  if (ctx.0x0 != -70) END
  if (game.trigger_mesh == 0) END
  r2 = f_9dd649(&tableau_manager)
  r3 = f_10095e9cc((P0*392+tableau_manager), &{P1})
  r3.0x198 = P0
  r4 = rglMesh::set_material(game.trigger_mesh, r3)
  END
