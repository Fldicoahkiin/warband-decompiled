// 1805 ai_mesh_face_group_show_hide  macOS
  if (mission == 0) END
  if (mission.0xda58 == 0) goto L3
  v1 := mission.0xda58
L1: (loop)
  if (P0 != v1.0xa0) goto L2
  v1.0xa4 = (P1 != 0)
L2:
  if (v1.0x20 != 0) goto L1 [v1=v1.0x20]
L3:
  if (mission.agents.raw[0] <= 0) goto L5
  v2 := 0
L4: (loop)
  if (agent[v2].valid != 0) goto L6
  if ((v2+1) < mission.agents.raw[0]) goto L4 [v2=(v2+1)]
  goto L6
L5:
L6:
  if ({v2 | (v2+1) | 0} >= mission.agents.raw[0]) END
  v3 := mission.agents.raw[0]
  v4 := {v2 | (v2+1) | 0}
L7: (loop)
  if (agent[v4].controller != 1) goto L8
  agent[v4].ai.path_valid = 0
  agent[v4].ai.compute_path = 1
  v6 := v3
  v8 := v4
L8: (loop)
  if ((v8+1) >= v6) goto L9
  if (agent[(v8+1)].valid == 0) goto L8 [v8=(v8+1)]
L9:
  if ((v8+1) < mission.agents.raw[0]) goto L7 [v3=mission.agents.raw[0], v4=(v8+1)]
  END
