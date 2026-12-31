// 1880 prop_instance_intersects_with_prop_instance  Linux
  if (mission == 0) END
  chk_Scene_prop_Instance(P0)
  if (P1 == -1) goto L1
  r2 = chk_Scene_prop_Instance(P1, e_rsi, P1)
L1:
  if ({r1 | r2} == 0) END
  if (P1 == -1) goto L2
  goto L13
L2:
  if (mission.0xd990 <= 0) goto L10
  if (mission.0xd9b0.0x0.0x8 != 0) goto L5
  v4 := 0
L3: (loop)
  if ((v4+1) != mission.0xd990) goto L4
  goto L11
L4:
  if (prop[(v4+1)].valid == 0) goto L3 [v4=(v4+1)]
  if ((v4+1) >= mission.0xd990) goto L9
  goto L6
L5:
L6:
  if (prop[{(v4+1) | 0}].meta_type == 0) goto L9
  if (prop[{(v4+1) | 0}].meta_type == 10) goto L9
  v8 := mission
L7: (loop)
  r12 = rglStable_vector<Mission_object>::next((v8+0xd990), &{{(v4+1) | 0}})
  if (mission.0xd990 <= stk10840) goto L12
  if (prop[stk10840].meta_type == 10) goto L8
  if (prop[stk10840].meta_type != 0) goto L7 [v8=mission]
L8:
  goto L13
L9:
  goto L12
L10:
L11:
L12:
  if ({stk10840 | {(v4+1) | {(v4+1) | 0}} | {mission.0xd990 | 0}} == mission.0xd990) RET 0
  v16 := {P1 | stk10840}
  v18 := mission
L13: (loop)
  if (P0 == v16) goto L24
  if (prop[P0].entity == 0) goto L24
  if (prop[v16].entity == 0) goto L24
  if (prop[P0].entity.0xa8 == 0) goto L17
  if (prop[v16].entity.0xa8 == 0) goto L14
  r20 = rgl_intersect_bodies(prop[P0].entity.0xa8, prop[v16].entity.0xa8, 0, 0)
  if (r20 != 0) {r21 = rglStable_vector<Mission_object>::next(&mission.0xd990, &stk10840); RET 1}
  goto L14
L14:
  if (((prop[{v16 | stk10840}].entity.0x140-prop[{v16 | stk10840}].entity.0x138)>>3) == 0) goto L17
  v22 := 1
  v25 := {v16 | stk10840}
  v26 := P0
  v28 := {v18 | mission}
  v32 := 0
L15: (loop)
  if (([prop[v25].entity.0x138+v32].0xc & 0x8002) != 0) goto L16
  r33 = rgl_intersect_bodies(prop[v26].entity.0xa8, [prop[v25].entity.0x138+v32], 0, 0)
  if (r33 != 0) {r34 = rglStable_vector<Mission_object>::next(&mission.0xd990, &stk10840); RET 1}
L16:
  if (((prop[{v25 | stk10840}].entity.0x140-prop[{v25 | stk10840}].entity.0x138)>>3) <= v22) goto L17
  goto L15 [v22=(v22+1), v25={v25 | stk10840}, v26={v26 | P0}, v28={v28 | mission}, v32=(v32+8)]
L17:
  if (((prop[{P0 | {v26 | P0}}].entity.0x140-prop[{P0 | {v26 | P0}}].entity.0x138)>>3) == 0) goto L24
  v36 := 0
  v37 := 1
  v38 := {v16 | {v16 | stk10840} | {v25 | stk10840}}
  v39 := {P0 | {v26 | P0}}
  v41 := {v18 | {v18 | mission} | {v28 | mission}}
L18: (loop)
  if (([prop[v39].entity.0x138+v36].0xc & 0x8002) != 0) goto L23
  if (prop[v38].entity.0xa8 == 0) goto L19
  r45 = rgl_intersect_bodies([prop[v39].entity.0x138+v36], prop[v38].entity.0xa8, 0, 0)
  if (r45 != 0) {r46 = rglStable_vector<Mission_object>::next(&mission.0xd990, &stk10840); RET 1}
  goto L19
L19:
  if (((prop[{v38 | stk10840}].entity.0x140-prop[{v38 | stk10840}].entity.0x138)>>3) == 0) goto L23
  v47 := 1
  v48 := v36
  v49 := v37
  v50 := {v38 | stk10840}
  v51 := {v39 | P0}
  v53 := {v41 | mission}
  v57 := 0
L20: (loop)
  if (([prop[v50].entity.0x138+v57].0xc & 0x8002) != 0) goto L22
  r58 = rgl_intersect_bodies([prop[v51].entity.0x138+v48], [prop[v50].entity.0x138+v57], 0, 0)
  if (r58 == 0) goto L21
  r59 = rglStable_vector<Mission_object>::next(&mission.0xd990, &stk10840)
  RET 1
L21:
L22:
  if (v47 >= ((prop[{v50 | stk10840}].entity.0x140-prop[{v50 | stk10840}].entity.0x138)>>3)) goto L23
  goto L20 [v47=(v47+1), v50={v50 | stk10840}, v51={v51 | P0}, v53={v53 | mission}, v57=(v57+8)]
L23:
  t60 = (({v39 | {v39 | P0} | {v51 | P0}}&15)*696+[{v41 | {v41 | mission} | {v53 | mission}}.0xd9b0+({v39 | {v39 | P0} | {v51 | P0}}>>4)*8])
  if ({v37 | v49} < ((t60.0x268.0x140-t60.0x268.0x138)>>3)) goto L18 [v36=({v36 | v48}+8), v37=({v37 | v49}+1), v38={v38 | {v38 | stk10840} | {v50 | stk10840}}, v39={v39 | {v39 | P0} | {v51 | P0}}, v41={v41 | {v41 | mission} | {v53 | mission}}]
  v67 := {v18 | {v18 | {v18 | mission} | {v28 | mission}} | {v41 | {v41 | mission} | {v53 | mission}}}
L24: (loop)
  r70 = rglStable_vector<Mission_object>::next((v67+0xd990), &stk10840)
  if ({1 | 0} != 0) RET 0
  if (mission.0xd990 <= stk10840) RET 0
  if (prop[stk10840].meta_type == 0) goto L13 [v16=stk10840, v18=mission]
  if (prop[stk10840].meta_type != 10) goto L24 [v67=mission]
  goto L13 [v16=stk10840, v18=mission]
