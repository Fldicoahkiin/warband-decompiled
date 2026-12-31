// 2617 prop_instance_set_material  Windows
  chk_Scene_prop_Instance(P0)
  r2 = chk_Quick_String/String/String_Register(P2, T2)
  if (r2 == 0) END
  if (g_dd9b8c <= 0) goto L6
  r3 = deque::back(0xdd9b70)
  if (r3.0x0 != 6) goto L6
  if (((map_scene.0xa4-map_scene.0xa0)>>2) <= 0) END
  if ((((map_scene.0xa4-map_scene.0xa0)>>2)-1) < 0) END
  v6 := (((map_scene.0xa4-map_scene.0xa0)>>2)-1)
L1: (loop)
  if (P0 == [map_scene.0xa0+v6*4].0x8) goto L2
  if ((v6-1) >= 0) goto L1 [v6=(v6-1)]
  END
L2:
  if ([map_scene.0xa0+v6*4] == 0) END
  if ((([map_scene.0xa0+v6*4].0xfc-[map_scene.0xa0+v6*4].0xf8)>>2) <= 0) END
  r7 = String_manager::get_string(&string_manager, &stk5dc0, P2, T2)
  r8 = Basic_game::process_text(&name, &stk14f0, r7, &{0})
  r9 = rglString::replace_spaces_with_underscores(&stk14f0)
  r10 = rglResource_manager::get_material(&rgl_rm, &stk14f0)
  if (P1 >= 0) goto L3
  r11 = rglMeta_mesh::set_material([map_scene.0xa0+v6*4].0xf8.0x0, r10)
  END
L3:
  if ([map_scene.0xa0+v6*4].0xf8.0x0.0x98 <= 0) END
  v13 := 0
  v15 := 0
L4: (loop)
  if (P1 >= (([[map_scene.0xa0+v6*4].0xf8.0x0+v15+80]-[[map_scene.0xa0+v6*4].0xf8.0x0+v15+76])>>2)) goto L5
  r17 = rglMesh::set_material([[[map_scene.0xa0+v6*4].0xf8.0x0+v15+76]+P1*4], r10)
L5:
  if ((v13+1) < [map_scene.0xa0+v6*4].0xf8.0x0.0x98) goto L4 [v13=(v13+1), v15=(v15+16)]
  END
L6:
  if (prop[P0].entity == 0) END
  if (((prop[P0].entity.0xfc-prop[P0].entity.0xf8)>>2) <= 0) END
  r18 = String_manager::get_string(&string_manager, &stk6fc0, P2, T2)
  r19 = Basic_game::process_text(&name, &stkec0, r18, &{0})
  r20 = rglString::replace_spaces_with_underscores(&stkec0)
  r21 = rglResource_manager::get_material(&rgl_rm, &stkec0)
  if (P1 >= 0) goto L7
  r22 = rglMeta_mesh::set_material(prop[P0].entity.0xf8.0x0, r21)
  END
L7:
  if (prop[P0].entity.0xf8.0x0.0x98 <= 0) END
  v24 := 0
  v26 := 0
L8: (loop)
  if (P1 >= (([prop[P0].entity.0xf8.0x0+v26+80]-[prop[P0].entity.0xf8.0x0+v26+76])>>2)) goto L9
  r28 = rglMesh::set_material([[v26+prop[P0].entity.0xf8.0x0+76]+P1*4], r21)
L9:
  if ((v24+1) < prop[P0].entity.0xf8.0x0.0x98) goto L8 [v24=(v24+1), v26=(v26+16)]
  END
