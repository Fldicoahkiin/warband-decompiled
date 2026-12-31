// 2617 prop_instance_set_material  macOS
  chk_Scene_prop_Instance(P0)
  r2 = chk_Quick_String/String/String_Register(P2, T2)
  if (r2 == 0) END
  if (game_screen+0x128 == 0) goto L9
  if ([[game_screen+0x108+((game_screen+0x128+game_screen+0x120-1)>>10)*8]+((game_screen+0x128+game_screen+0x120-1)&1023)*4] != 6) goto L9
  if (((map_scene.0xe8-map_scene.0xe0)>>3) == 0) END
  if ((((map_scene.0xe8-map_scene.0xe0)>>3)+-1) < 0) END
  v3 := (((map_scene.0xe8-map_scene.0xe0)>>3)+0x100000000)
L1: (loop)
  if (P0 == [map_scene.0xe0+v3*8-8].0x10) goto L2
  if ((v3-1) > 0) goto L1 [v3=(v3-1)]
  END
L2:
  if ([map_scene.0xe0+v3*8-8] == 0) END
  if ([map_scene.0xe0+v3*8-8].0x110 == [map_scene.0xe0+v3*8-8].0x108) END
  r4 = String_manager::get_string(&stk260, P2, T2)
  r5 = Basic_game::process_text(&stk10260, &stk260, &{0})
  if (stk1024c <= 0) goto L5
  v6 := stk1024c
  v7 := 0
L3: (loop)
  if ([stk10258+v7] != 32) goto L4
  [stk10258+v7] = 95
L4:
  if ((v7+1) < {v6 | stk1024c}) goto L3 [v6={v6 | stk1024c}, v7=(v7+1)]
L5:
  r8 = rglResource_manager::get_material(&rgl_rm, &stk10260)
  if (P1 < 0) {r16 = rglMeta_mesh::set_material([map_scene.0xe0+v3*8-8].0x108.0x0, r8); END}
  if ([map_scene.0xe0+v3*8-8].0x108.0x0.0xc0 <= 0) END
  v9 := 80
  v10 := 1
  v11 := P1
  v13 := [map_scene.0xe0+v3*8-8].0x108.0x0
L6: (loop)
  if (v11 >= (([v13+v9]-[v13+v9-8])>>3)) goto L7
  r15 = rglMesh::set_material([[v13+v9-8]+v11*8], r8)
L7:
  if (v10 < {v13 | [map_scene.0xe0+v3*8-8].0x108.0x0}.0xc0) goto L8
  END
L8:
  goto L6 [v9=(v9+24), v10=(v10+1), v11=P1, v13={v13 | [map_scene.0xe0+v3*8-8].0x108.0x0}]
L9:
  if (prop[P0].entity == 0) END
  if (prop[P0].entity.0x110 == prop[P0].entity.0x108) END
  r17 = String_manager::get_string(&stk260, P2, T2)
  r18 = Basic_game::process_text(&stk10260, &stk260, &{0})
  if (stk1024c <= 0) goto L12
  v19 := stk1024c
  v20 := 0
L10: (loop)
  if ([stk10258+v20] != 32) goto L11
  [stk10258+v20] = 95
L11:
  if ((v20+1) < {v19 | stk1024c}) goto L10 [v19={v19 | stk1024c}, v20=(v20+1)]
L12:
  r21 = rglResource_manager::get_material(&rgl_rm, &stk10260)
  if (P1 < 0) {r29 = rglMeta_mesh::set_material(prop[P0].entity.0x108.0x0, r21); END}
  if (prop[P0].entity.0x108.0x0.0xc0 <= 0) END
  v22 := 1
  v23 := P1
  v24 := 80
  v26 := prop[P0].entity.0x108.0x0
L13: (loop)
  if (v23 >= (([v26+v24]-[v26+v24-8])>>3)) goto L14
  r28 = rglMesh::set_material([[v26+v24-8]+v23*8], r21)
L14:
  if (v22 < {v26 | prop[P0].entity.0x108.0x0}.0xc0) goto L15
  END
L15:
  goto L13 [v22=(v22+1), v23=P1, v24=(v24+24), v26={v26 | prop[P0].entity.0x108.0x0}]
