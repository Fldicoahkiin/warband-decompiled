// 1986 cur_agent_set_banner_tableau_material  Windows
  chk_Tableau(P0)
  if (agent[trigger_param_1].body_meta_meshes[26] == 0) END
  r2 = f_50f570(&tableau_manager, &{P0}, &{P1})
  r3 = rglMesh::set_material(agent[trigger_param_1].body_meta_meshes[26].0x4c.0x0, r2)
  agent[trigger_param_1].show_banner = 1
  END
