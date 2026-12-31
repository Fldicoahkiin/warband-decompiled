// 1833 scene_spawned_item_get_instance  macOS
  chk_Item_Kind(P1)
  if (mission.0xd990 <= 0) goto L2
  v3 := 0
L1: (loop)
  if (prop[v3].valid != 0) goto L3
  if ((v3+1) < mission.0xd990) goto L1 [v3=(v3+1)]
  goto L3
L2:
L3:
  if ({v3 | (v3+1) | 0} >= mission.0xd990) RET 0
  v5 := 0
  v6 := {v3 | (v3+1) | 0}
L4: (loop)
  if (prop[v6].meta_type != 6) goto L6
  if (P1 != prop[v6].sub_kind_no) goto L6
  if (P2 == v5) goto L5
  goto L6
L5:
  if (v6 < 0) RET 0
  OUT v6
  END
  v8 := {v5 | (v5+1)}
  v10 := v6
L6: (loop)
  if ((v10+1) >= mission.0xd990) goto L7
  if (prop[(v10+1)].valid == 0) goto L6 [v10=(v10+1)]
L7:
  if ((v10+1) < mission.0xd990) goto L4 [v5=v8, v6=(v10+1)]
  RET 0
