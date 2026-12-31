// 1805 ai_mesh_face_group_show_hide  Linux
  if (mission == 0) END
  if (mission.0xda58 == 0) goto L3
  v1 := mission.0xda58
L1: (loop)
  if (P0 != v1.0xa0) goto L2
  v1.0xa4 = (P1 != 0)
L2:
  if (v1.0x20 != 0) goto L1 [v1=v1.0x20]
L3:
  if (mission.agents.raw[0] <= 0) END
  if (mission.agents.raw[32].0x0.0x8 != 0) goto L5
  v2 := 0
L4: (loop)
  if ((v2+1) == mission.agents.raw[0]) END
  if (agent[(v2+1)].valid == 0) goto L4 [v2=(v2+1)]
  if ((v2+1) >= mission.agents.raw[0]) END
  goto L6
L5:
L6:
  v4 := mission
  v6 := {(v2+1) | 0}
L7: (loop)
  if (agent[v6].controller != 1) goto L8
  agent[v6].ai.path_valid = 0
  agent[v6].ai.compute_path = 1
L8:
  r8 = rglStable_vector<Agent>::next((v4+8), &{{(v2+1) | 0}})
  if (mission.agents.raw[0] <= stk10840) END
  goto L7 [v4=mission, v6=stk10840]
