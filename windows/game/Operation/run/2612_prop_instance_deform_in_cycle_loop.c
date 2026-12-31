// 2612 prop_instance_deform_in_cycle_loop  Windows
  chk_Scene_prop_Instance(P0)
  if (g_dd9b8c <= 0) goto L7
  r2 = deque::back(0xdd9b70)
  if (r2.0x0 != 6) goto L7
  if (((map_scene.0xa4-map_scene.0xa0)>>2) <= 0) goto L3
  if ((((map_scene.0xa4-map_scene.0xa0)>>2)-1) < 0) goto L3
  v5 := (((map_scene.0xa4-map_scene.0xa0)>>2)-1)
L1: (loop)
  if (P0 == [map_scene.0xa0+v5*4].0x8) goto L2
  if ((v5-1) >= 0) goto L1 [v5=(v5-1)]
  goto L4
L2:
  if ([map_scene.0xa0+v5*4] == 0) goto L4
  if ((([map_scene.0xa0+v5*4].0xfc-[map_scene.0xa0+v5*4].0xf8)>>2) <= 0) goto L4
  r6 = rglMeta_mesh::start_deform_animation([map_scene.0xa0+v5*4].0xf8.0x0, 2, float(P1), float(P2), (float(P3)*0.001000000047))
L3:
L4:
  if (((map_scene.0xb4-map_scene.0xb0)>>2) <= 0) END
  if ((((map_scene.0xb4-map_scene.0xb0)>>2)-1) < 0) END
  v9 := (((map_scene.0xb4-map_scene.0xb0)>>2)-1)
L5: (loop)
  if (P0 == [map_scene.0xb0+v9*4].0x8) goto L6
  if ((v9-1) >= 0) goto L5 [v9=(v9-1)]
  END
L6:
  if ([map_scene.0xb0+v9*4] == 0) END
  if ((([map_scene.0xb0+v9*4].0xfc-[map_scene.0xb0+v9*4].0xf8)>>2) <= 0) END
  r10 = rglMeta_mesh::start_deform_animation([map_scene.0xb0+v9*4].0xf8.0x0, 2, float(P1), float(P2), (float(P3)*0.001000000047))
  END
L7:
  if (prop[P0].entity == 0) END
  if (((prop[P0].entity.0xfc-prop[P0].entity.0xf8)>>2) <= 0) END
  r11 = rglMeta_mesh::start_deform_animation(prop[P0].entity.0xf8.0x0, 2, float(P1), float(P2), (float(P3)*0.001000000047))
  END
