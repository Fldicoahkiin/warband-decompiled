// 1890 replace_scene_props  macOS
  chk_Scene_prop(P0)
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
  v5 := mission.0xd990
  v9 := {v3 | (v3+1) | 0}
L4: (loop)
  if (prop[v9].meta_type == 10) goto L5
  if (prop[v9].meta_type != 0) goto L6
L5:
  r13 = rglString::same_as(&prop[v9].id, (mob_kinds+P0*280))
  if (r13 == 0) goto L6
  prop[v9].sub_kind_no = P1
  prop[v9].id = (mob_kinds+P1*280)
L6:
  if ((v9+1) >= {v5 | mission.0xd990}) goto L8
  v14 := {v5 | mission.0xd990}
  v19 := (v9+1)
L7: (loop)
  if (prop[v19].valid != 0) goto L8
  if ((v19+1) < v14) goto L7 [v19=(v19+1)]
L8:
  if ({(v9+1) | v19 | (v19+1)} < {{v5 | mission.0xd990} | v14}) goto L4 [v5={{v5 | mission.0xd990} | v14}, v9={(v9+1) | v19 | (v19+1)}]
  END
