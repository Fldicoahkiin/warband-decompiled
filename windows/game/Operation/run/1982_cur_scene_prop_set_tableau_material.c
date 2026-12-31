// 1982 cur_scene_prop_set_tableau_material  Windows
  chk_Tableau(P0)
  if (argc.0x0 != -40) END
  r2 = f_9dd649(-40)
  if (r2 != 0) goto L1
  r3 = f_9dd5ca((r2-40))
  if (r3 == 0) END
  r4 = f_50f570(&tableau_manager, &{P0}, &{P1})
  r5 = rglMeta_mesh::set_material(r3, r4)
  END
L1:
  r6 = f_50f570(&tableau_manager, &{P0}, &{P1})
  r7 = rglMesh::set_material(r2, r6)
  END
