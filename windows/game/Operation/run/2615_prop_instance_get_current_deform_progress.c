// 2615 prop_instance_get_current_deform_progress  Windows
  chk_Scene_prop_Instance(P1)
  if (g_dd9b8c <= 0) goto L3
  r2 = deque::back(0xdd9b70)
  if (r2.0x0 != 6) goto L3
  if (((map_scene.0xa4-map_scene.0xa0)>>2) <= 0) END
  if ((((map_scene.0xa4-map_scene.0xa0)>>2)-1) < 0) END
  v5 := (((map_scene.0xa4-map_scene.0xa0)>>2)-1)
L1: (loop)
  if (P0 == [map_scene.0xa0+v5*4].0x8) goto L2
  if ((v5-1) >= 0) goto L1 [v5=(v5-1)]
  END
L2:
  goto L4
L3:
L4:
  if ({[map_scene.0xa0+v5*4] | prop[P1].entity} == 0) END
  if ((({[map_scene.0xa0+v5*4] | prop[P1].entity}.0xfc-{[map_scene.0xa0+v5*4] | prop[P1].entity}.0xf8)>>2) <= 0) END
  r6 = rglMeta_mesh::get_current_deform_animation_progress({[map_scene.0xa0+v5*4] | prop[P1].entity}.0xf8.0x0)
  OUT int((r6*100.0))
  END
