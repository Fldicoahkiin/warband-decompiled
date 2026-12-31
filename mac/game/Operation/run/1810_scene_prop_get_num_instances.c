// 1810 scene_prop_get_num_instances  macOS
  chk_Scene_prop(P1)
  if (mission.0xd990 <= 0) goto L2
  v3 := 0
L1: (loop)
  if (prop[v3].valid != 0) goto L2
  if ((v3+1) < mission.0xd990) goto L1 [v3=(v3+1)]
L2:
  if ({0 | v3 | (v3+1)} >= mission.0xd990) {OUT 0; END}
  v4 := 0
  v6 := {0 | v3 | (v3+1)}
L3: (loop)
  if (prop[v6].meta_type == 10) goto L4
  if (prop[v6].meta_type != 0) goto L5
L4:
  v7 := {v4 | (v4+(P1 == prop[v6].sub_kind_no))}
  v11 := v6
L5: (loop)
  if ((v11+1) >= mission.0xd990) goto L6
  if (prop[(v11+1)].valid == 0) goto L5 [v11=(v11+1)]
L6:
  if ((v11+1) < mission.0xd990) goto L3 [v4=v7, v6=(v11+1)]
  OUT v7
  END
