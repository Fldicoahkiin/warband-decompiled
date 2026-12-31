// 1880 prop_instance_intersects_with_prop_instance  macOS
  if (mission == 0) END
  chk_Scene_prop_Instance(P0)
  if (P1 == -1) goto L1
  chk_Scene_prop_Instance(P1)
  if (P1 == -1) goto L1
  goto L9
L1:
  if (mission.0xd990 <= 0) goto L3
  v3 := 0
L2: (loop)
  if (prop[v3].valid != 0) goto L4
  if ((v3+1) < mission.0xd990) goto L2 [v3=(v3+1)]
  goto L4
L3:
L4:
  if ({v3 | (v3+1) | 0} >= mission.0xd990) goto L8
  v4 := {v3 | (v3+1) | 0}
L5: (loop)
  if (prop[v4].meta_type == 0) goto L8
  if (prop[v4].meta_type == 10) goto L8
  v5 := v4
L6: (loop)
  if ((v5+1) >= mission.0xd990) goto L7
  if (prop[(v5+1)].valid == 0) goto L6 [v5=(v5+1)]
L7:
  if ((v5+1) < mission.0xd990) goto L5 [v4=(v5+1)]
L8:
  if ({{v3 | (v3+1) | 0} | v4 | (v5+1)} == mission.0xd990) RET 0
L9:
  v8 := 0
  v10 := {P1 | {{v3 | (v3+1) | 0} | v4 | (v5+1)}}
  v13 := P0
L10: (loop)
  if (v13 == v10) goto L23
  if (prop[P0].entity == 0) goto L23
  if (prop[v10].entity == 0) goto L23
  if (prop[P0].entity.0xa8 == 0) goto L15
  if (prop[v10].entity.0xa8 == 0) goto L11
  r15 = rgl_intersect_parts(prop[P0].entity.0xa8, prop[v10].entity.0xa8, 0, 0, &{0})
  if (stk10260 == 0) goto L11
L11:
  if (({v8 | 1} & 1) != 0) goto L15
  v16 := {v8 | 1}
  v18 := 0
  v19 := v10
  v21 := ((v10&15)*696)
  v22 := (v10>>4)
  v24 := ((v10&15)*696)
  v25 := (v10>>4)
  v26 := ((P0&15)*696)
L12: (loop)
  if ((([[mission.0xd9b0+v22*8]+v21+616].0x140-[[mission.0xd9b0+v22*8]+v21+616].0x138)>>3) <= v18) goto L15
  if (([[[mission.0xd9b0+v22*8]+v21+616].0x138+v18*8].0xc & 0x8002) != 0) goto L14
  r27 = rgl_intersect_parts([[mission.0xd9b0+(P0>>4)*8]+v26+616].0xa8, [[[mission.0xd9b0+v22*8]+v21+616].0x138+v18*8], 0, 0, &{0})
  if (stk10260 == 0) goto L13
L13:
L14:
  if (({v16 | {v16 | 1}} & 1) == 0) goto L12 [v16={v16 | {v16 | 1}}, v18=(v18+1), v21={v21 | v24}, v22={v22 | v25}]
L15:
  if (({v8 | {v8 | 1} | v16 | {v16 | {v16 | 1}}} & 1) != 0) goto L23
  v28 := {v8 | {v8 | 1} | v16 | {v16 | {v16 | 1}}}
  v30 := 0
  v31 := {v10 | v19}
  v32 := {((v10&15)*696) | v24}
  v34 := {(v10>>4) | v25}
  v36 := {((v10&15)*696) | v24}
  v37 := {(v10>>4) | v25}
  v38 := {((P0&15)*696) | v26}
L16: (loop)
  if (unsigned((([[mission.0xd9b0+(P0>>4)*8]+v38+616].0x140-[[mission.0xd9b0+(P0>>4)*8]+v38+616].0x138)>>3)) <= unsigned(v30)) goto L23
  if (([[[mission.0xd9b0+(P0>>4)*8]+v38+616].0x138+v30*8].0xc & 0x8002) != 0) goto L22
  if ([[mission.0xd9b0+v34*8]+v32+616].0xa8 == 0) goto L17
  r39 = rgl_intersect_parts([[[mission.0xd9b0+(P0>>4)*8]+v38+616].0x138+v30*8], [[mission.0xd9b0+v34*8]+v32+616].0xa8, 0, 0, &{0})
  if (stk10260 == 0) goto L17
L17:
  if (({v28 | 1} & 1) != 0) goto L21
  v40 := {v28 | 1}
  v41 := 0
  v42 := v30
  v43 := v31
  v44 := v36
  v46 := v37
  v48 := v36
  v49 := v37
  v50 := v38
L18: (loop)
  if ((([[mission.0xd9b0+v46*8]+v44+616].0x140-[[mission.0xd9b0+v46*8]+v44+616].0x138)>>3) <= v41) goto L22
  if (([[[mission.0xd9b0+v46*8]+v44+616].0x138+v41*8].0xc & 0x8002) != 0) goto L20
  r51 = rgl_intersect_parts([[[mission.0xd9b0+(P0>>4)*8]+v50+616].0x138+v42*8], [[[mission.0xd9b0+v46*8]+v44+616].0x138+v41*8], 0, 0, &{0})
  if (stk10260 == 0) goto L19
L19:
L20:
  if (({v40 | {v40 | 1}} & 1) == 0) goto L18 [v40={v40 | {v40 | 1}}, v41=(v41+1), v44={v44 | v48}, v46={v46 | v49}]
  goto L22
L21:
L22:
  if (({v28 | v40 | {v40 | {v40 | 1}} | {v28 | 1}} & 1) == 0) goto L16 [v28={v28 | v40 | {v40 | {v40 | 1}} | {v28 | 1}}, v30=({v30 | v42}+1), v31={v31 | v43}, v32={v32 | v44 | {v44 | v48} | v36}, v34={v34 | v46 | {v46 | v49} | v37}, v36={v36 | v48}, v37={v37 | v49}, v38={v38 | v50}]
L23:
  t52 = (({v8 | {v8 | {v8 | 1} | v16 | {v16 | {v16 | 1}}} | v28 | {v28 | v40 | {v40 | {v40 | 1}} | {v28 | 1}}} & 1) == 0)
  v53 := {v8 | {v8 | {v8 | 1} | v16 | {v16 | {v16 | 1}}} | v28 | {v28 | v40 | {v40 | {v40 | 1}} | {v28 | 1}}}
  v55 := {v10 | {v10 | v19} | v31 | {v31 | v43}}
  v58 := mission.0xd990
  v59 := (t52&~{1 | 0})
L24: (loop)
  if ((v55+1) >= v58) goto L26
  v61 := v53
  v63 := (v55+1)
  v66 := v58
  v67 := v59
L25: (loop)
  if (prop[v63].valid != 0) goto L26
  if ((v63+1) < v66) goto L25 [v63=(v63+1)]
L26:
  if ((({(v55+1) | v63 | (v63+1)} < {v58 | v66})&{v59 | v67}) != 1) RET {v53 | v61}
  if (prop[{(v55+1) | v63 | (v63+1)}].meta_type == 0) goto L27
  if (prop[{(v55+1) | v63 | (v63+1)}].meta_type != 10) goto L24 [v53={v53 | v61}, v55={(v55+1) | v63 | (v63+1)}, v58={v58 | v66}, v59={v59 | v67}]
L27:
  goto L10 [v8={v53 | v61}, v10={(v55+1) | v63 | (v63+1)}, v13=P0]
