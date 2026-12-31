// 1986 cur_agent_set_banner_tableau_material  macOS
  chk_Tableau(P0)
  if (agent[trigger_param_1].body_meta_meshes[26] == 0) END
  r2 = f_9dd649(&tableau_manager, e_rsi, e_rdx, [mission.agents.raw[32]+(trigger_param_1>>4)*8])
  r3 = f_10095e9cc((P0*392+tableau_manager), &{P1})
  r3.0x198 = P0
  r4 = rglMesh::set_material(agent[trigger_param_1].body_meta_meshes[26].0x48.0x0, r3)
  agent[trigger_param_1].show_banner = 1
  END
