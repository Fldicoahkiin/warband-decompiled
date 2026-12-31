// 1983 cur_map_icon_set_tableau_material  Linux
  chk_Tableau(P0)
  if (ctx.0x0 != -70) END
  r2 = f_9dd649(-70)
  if (r2 == 0) END
  r3 = Tableau_manager::get_tableau_material(&tableau_manager, &{P0}, &{P1})
  r4 = rglMesh::set_material(r2, r3)
  END
