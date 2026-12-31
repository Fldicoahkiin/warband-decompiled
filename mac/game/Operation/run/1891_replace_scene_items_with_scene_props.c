// 1891 replace_scene_items_with_scene_props  macOS
  chk_Item_Kind(P0)
  chk_Scene_prop(P1)
  if ((ctx.0x0|1) != -19) END
  if (mission.0xd990 <= 0) goto L2
  v3 := 0
L1: (loop)
  if (prop[v3].valid != 0) goto L3
  if ((v3+1) < mission.0xd990) goto L1 [v3=(v3+1)]
  goto L3
L2:
L3:
  if ({v3 | (v3+1) | 0} >= mission.0xd990) END
  v6 := mission.0xd990
  v7 := {v3 | (v3+1) | 0}
L4: (loop)
  if (prop[v7].meta_type != 2) goto L5
  if (P0 != prop[v7].sub_kind_no) goto L5
  prop[v7].sub_kind_no = P1
  prop[v7].id = (mob_kinds+P1*280)
  prop[v7].meta_type = 0
  v13 := {v6 | mission.0xd990}
  v14 := v7
L5: (loop)
  if ((v14+1) >= v13) goto L6
  if (prop[(v14+1)].valid == 0) goto L5 [v14=(v14+1)]
L6:
  if ((v14+1) < v13) goto L4 [v6=v13, v7=(v14+1)]
  END
