// 1982 cur_scene_prop_set_tableau_material  Linux
  chk_Tableau(P0)
  if (ctx.0x0 != -40) END
  r2 = f_9dd649(-40)
  if (r2 == 0) goto L1
  r3 = Tableau_manager::get_tableau_material(&tableau_manager, &{P0}, &{P1})
  r4 = rglMesh::set_material(r2, r3)
  END
L1:
  r5 = f_9dd5ca(-40)
  if (r5 == 0) END
  r6 = Tableau_manager::get_tableau_material(&tableau_manager, &{P0}, &{P1})
  r7 = rglMeta_mesh::set_material(r5, r6)
  END
