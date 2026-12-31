// 1983 cur_map_icon_set_tableau_material  Windows
  chk_Tableau(P0)
  if (argc.0x0 != -70) END
  r2 = f_9dd649(-70)
  if (r2 == 0) END
  r3 = f_50f570(&tableau_manager, &{P0}, &{P1})
  r4 = rglMesh::set_material(r2, r3)
  END
