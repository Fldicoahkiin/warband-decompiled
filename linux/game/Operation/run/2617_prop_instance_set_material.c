// 2617 prop_instance_set_material  Linux
  chk_Scene_prop_Instance(P0)
  r2 = chk_Quick_String/String/String_Register(P2, T2)
  if (r2 == 0) END
  t3 = (((game_screen+0x148-game_screen+0x128)>>3)*128+((game_screen+0x130-game_screen+0x138)>>2)+((game_screen+0x120-game_screen+0x110)>>2)-128)
  if ((((game_screen+0x148-game_screen+0x128)>>3)*128+((game_screen+0x130-game_screen+0x138)>>2)+((game_screen+0x120-game_screen+0x110)>>2)-128) == 0) goto L7
  if (game_screen+0x130 != game_screen+0x138) goto L1
L1:
  if ({game_screen+0x130 | (game_screen+0x148.-0x8+512)}.-0x4 != 6) goto L7
  if (((map_scene.0xe8-map_scene.0xe0)>>3) == 0) END
  if ((((map_scene.0xe8-map_scene.0xe0)>>3)-1) < 0) END
  if (P0 != [map_scene.0xe0+((map_scene.0xe8-map_scene.0xe0)>>3)*8-8].0x10) goto L2
  goto L4
  v5 := (((map_scene.0xe8-map_scene.0xe0)>>3)-1)
  v6 := (map_scene.0xe0+((map_scene.0xe8-map_scene.0xe0)>>3)*8-8)
L2: (loop)
  if ((v5-1) != -1) goto L3
  END
L3:
  if (P0 != v6.-0x8.0x10) goto L2 [v5=(v5-1), v6=(v6-8)]
L4:
  t8 = ({[map_scene.0xe0+((map_scene.0xe8-map_scene.0xe0)>>3)*8-8] | v6.-0x8}.0x110-{[map_scene.0xe0+((map_scene.0xe8-map_scene.0xe0)>>3)*8-8] | v6.-0x8}.0x108)
  if ((t8>>3) == 0) END
  r9 = String_manager::get_string(&stk10440, &string_manager, P2)
  r10 = Basic_game::process_text(&stk104e0, &name, &stk10440)
  r11 = rglString::replace_spaces_with_underscores(&stk104e0)
  r12 = rglResource_manager::get_material(&rgl_rm, &stk104e0)
  if (P1 < 0) {r18 = rglMeta_mesh::set_material({[map_scene.0xe0+((map_scene.0xe8-map_scene.0xe0)>>3)*8-8] | v6.-0x8}.0x108.0x0, r12); END}
  v14 := 0
  v15 := {[map_scene.0xe0+((map_scene.0xe8-map_scene.0xe0)>>3)*8-8] | v6.-0x8}.0x108
L5: (loop)
  if (v14 >= v15.0x0.0xc0) END
  if (unsigned(P1) >= unsigned((([v15.0x0+v14*24+80]-[v15.0x0+v14*24+72])>>3))) goto L6
  r17 = rglMesh::set_material([[v15.0x0+v14*24+72]+P1*8], r12)
L6:
  goto L5 [v14=(v14+1), v15={v15 | {[map_scene.0xe0+((map_scene.0xe8-map_scene.0xe0)>>3)*8-8] | v6.-0x8}.0x108}]
L7:
  if (prop[P0].entity == 0) END
  if (((prop[P0].entity.0x110-prop[P0].entity.0x108)>>3) == 0) END
  r19 = String_manager::get_string(&stk10440, &string_manager, P2)
  r20 = Basic_game::process_text(&stk104e0, &name, &stk10440)
  r21 = rglString::replace_spaces_with_underscores(&stk104e0)
  r22 = rglResource_manager::get_material(&rgl_rm, &stk104e0)
  if (P1 < 0) {r28 = rglMeta_mesh::set_material(prop[P0].entity.0x108.0x0, r22); END}
  v24 := 0
  v25 := prop[P0].entity.0x108
L8: (loop)
  if (v24 >= v25.0x0.0xc0) END
  if (unsigned(P1) >= unsigned((([v25.0x0+v24*24+80]-[v25.0x0+v24*24+72])>>3))) goto L9
  r27 = rglMesh::set_material([[v25.0x0+v24*24+72]+P1*8], r22)
L9:
  goto L8 [v24=(v24+1), v25={v25 | prop[P0].entity.0x108}]
