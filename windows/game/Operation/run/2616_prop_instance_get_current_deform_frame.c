// 2616 prop_instance_get_current_deform_frame  Windows
  chk_Scene_prop_Instance(P1)
  if (g_dd9b8c <= 0) goto L3
  r2 = deque::back(0xdd9b70)
  if (r2.0x0 != 6) goto L3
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
  r7 = rglMeta_mesh::get_current_deform_animation_frame([map_scene.0xa0+v6*4].0xf8.0x0)
  OUT round(r7)
  END
L3:
  if (prop[P1].entity == 0) END
  if (((prop[P1].entity.0xfc-prop[P1].entity.0xf8)>>2) <= 0) END
  r8 = rglMeta_mesh::get_current_deform_animation_frame(prop[P1].entity.0xf8.0x0)
  OUT round(r8)
  END
