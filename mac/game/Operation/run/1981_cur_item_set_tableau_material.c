// 1981 cur_item_set_tableau_material  macOS
  chk_Tableau(P0)
  if (ctx.0x0 != -50) END
  if (game.trigger_meta_mesh == 0) goto L1
  r2 = f_9dd649(&tableau_manager)
  r3 = f_10095e9cc((P0*392+tableau_manager), &{P1})
  r3.0x198 = P0
  r4 = rglMeta_mesh::set_material(game.trigger_meta_mesh, r3)
  END
L1:
  if (game.trigger_mesh == 0) END
  r5 = f_9dd649(&tableau_manager)
  r6 = f_10095e9cc((P0*392+tableau_manager), &{P1})
  r6.0x198 = P0
  r7 = rglMesh::set_material(game.trigger_mesh, r6)
  END
