// 1811 scene_prop_get_instance  macOS
  chk_Scene_prop(P1)
  if (mission.0xd990 <= 0) goto L2
  v3 := 0
L1: (loop)
  if (prop[v3].valid != 0) goto L3
  if ((v3+1) < mission.0xd990) goto L1 [v3=(v3+1)]
  goto L3
L2:
L3:
  if ({v3 | (v3+1) | 0} >= mission.0xd990) RET 0
  v4 := 0
  v6 := {v3 | (v3+1) | 0}
L4: (loop)
  if (prop[v6].meta_type == 10) goto L5
  if (prop[v6].meta_type != 0) goto L7
L5:
  if (P1 != prop[v6].sub_kind_no) goto L7
  if (P2 == v4) goto L6
  goto L7
L6:
  if (v6 < 0) RET 0
  OUT v6
  END
  v7 := {v4 | (v4+1)}
  v11 := v6
L7: (loop)
  if ((v11+1) >= mission.0xd990) goto L8
  if (prop[(v11+1)].valid == 0) goto L7 [v11=(v11+1)]
L8:
  if ((v11+1) < mission.0xd990) goto L4 [v4=v7, v6=(v11+1)]
  RET 0
