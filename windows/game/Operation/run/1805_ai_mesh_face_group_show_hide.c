// 1805 ai_mesh_face_group_show_hide  Windows
  if (mission == 0) END
  if (mission.0xc7d8 == 0) goto L5
  v2 := mission
  v3 := mission.0xc7d8
  v4 := P1
  v5 := P0
L1: (loop)
  if (v3.0x60 != v5) goto L4
  if (hi(v3.0x60) != hi(P0)) goto L4
  if ((v4|hi(P1)) == 0) goto L2
  goto L3
L2:
L3:
  v3.0x64 = {1 | 0}
L4:
  r6 = f_40f4f0(&{mission.0xc7d8})
  if (stk18 != 0) goto L1 [v2={v2 | mission}, v3=stk18, v4={v4 | P1}, v5={v5 | P0}]
L5:
  r7 = f_40f7b0(({mission | {v2 | mission}}+4))
  if (r7 >= {mission | {v2 | mission}}.0x4) END
  v9 := {mission | {v2 | mission}}
  v10 := r7
L6: (loop)
  if (agent[v10].controller != 1) goto L7
  agent[v10].ai.path_valid = 0
  agent[v10].ai.compute_path = 1
L7:
  r13 = rglStable_vector<Agent>::next(({v9 | mission}+4), &{r7})
  if (stk18 < {v9 | mission}.0x4) goto L6 [v9={v9 | mission}, v10=stk18]
  END
