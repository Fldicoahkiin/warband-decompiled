// 1880 prop_instance_intersects_with_prop_instance  Windows
  if (mission == 0) END
  chk_Scene_prop_Instance(P0)
  if (P1 == -1) goto L1
  chk_Scene_prop_Instance(P1)
L1:
  if (P1 != -1) goto L5
  r3 = f_475010(&mission.0xc75c)
  if (r3 >= mission.0xc75c) goto L4
  v5 := r3
L2: (loop)
  if (prop[v5].meta_type == 0) goto L3
  if (prop[v5].meta_type == 10) goto L3
  r7 = rglStable_vector<Mission_object>::next(&mission.0xc75c, &{r3})
  if (stke0 < mission.0xc75c) goto L2 [v5=stke0]
L3:
L4:
  if ({r3 | {v5 | stke0}} == mission.0xc75c) RET 0
  v10 := {P1 | {r3 | {v5 | stke0}}}
  v13 := 0
L5: (loop)
  if (P0 == v10) goto L16
  if (prop[P0].entity == 0) goto L16
  if (prop[v10].entity == 0) goto L16
  if (prop[P0].entity.0x98 == 0) goto L9
  if (prop[v10].entity.0x98 == 0) goto L6
  r15 = rgl_intersect_bodies(prop[P0].entity.0x98, prop[v10].entity.0x98, 0, 0)
  if (r15 == 0) goto L6
L6:
  if ({v13 | 1} != 0) goto L9
  v17 := 0
  v18 := v10
  v21 := {v13 | 1}
L7: (loop)
  if (v17 >= ((prop[v18].entity.0x11c-prop[v18].entity.0x118)>>2)) goto L9
  if (([prop[v18].entity.0x118+v17*4].0x8 & 0x8002) != 0) goto L8
  r23 = rgl_intersect_bodies(prop[P0].entity.0x98, [prop[v18].entity.0x118+v17*4], 0, 0)
  if (r23 == 0) goto L8
L8:
  if ({v21 | 1} == 0) goto L7 [v17=(v17+1), v21={v21 | 1}]
L9:
  if ({v13 | {v13 | 1} | v21 | {v21 | 1}} != 0) goto L16
  v27 := {v10 | v18}
  v29 := 0
  v30 := {v13 | {v13 | 1} | v21 | {v21 | 1}}
  v31 := 0
L10: (loop)
  if (unsigned(v29) >= unsigned(((prop[P0].entity.0x11c-prop[P0].entity.0x118)>>2))) goto L16
  if (([prop[P0].entity.0x118+v29*4].0x8 & 0x8002) != 0) goto L15
  if (prop[v27].entity.0x98 == 0) goto L11
  r32 = rgl_intersect_bodies([prop[P0].entity.0x118+v29*4], prop[v27].entity.0x98, 0, 0)
  if (r32 == 0) goto L11
L11:
  if ({v30 | 1} != 0) goto L15
  v34 := 0
  v35 := v27
  v38 := {v30 | 1}
  v39 := v31
L12: (loop)
  if (v34 >= ((prop[v35].entity.0x11c-prop[v35].entity.0x118)>>2)) goto L14
  if (([prop[v35].entity.0x118+v34*4].0x8 & 0x8002) != 0) goto L13
  r40 = rgl_intersect_bodies([prop[P0].entity.0x118+v39*4], [prop[v35].entity.0x118+v34*4], 0, 0)
  if (r40 == 0) goto L13
L13:
  if ({v38 | 1} == 0) goto L12 [v34=(v34+1), v38={v38 | 1}]
L14:
L15:
  if ({v30 | {v30 | 1} | {v38 | {v38 | 1}}} == 0) goto L10 [v27={v27 | v35}, v29=({v29 | v39}+1), v30={v30 | {v30 | 1} | {v38 | {v38 | 1}}}, v31=({v29 | v39}+1)]
L16:
  v42 := 10
  v45 := (mission+0xc75c)
  v46 := {v13 | {v13 | {v13 | 1} | v21 | {v21 | 1}} | v30 | {v30 | {v30 | 1} | {v38 | {v38 | 1}}}}
L17: (loop)
  r48 = rglStable_vector<Mission_object>::next(v45, &stke0)
  if (v46 != 0) RET v46
  if ({1 | 0} != 0) RET v46
  if (stke0 >= v45.0x0) RET v46
  if (prop[stke0].meta_type == 0) goto L18
  if (prop[stke0].meta_type != v42) goto L17
L18:
  if (stke0 < v45.0x0) goto L5 [v10=stke0, v13=v46]
  RET v46
