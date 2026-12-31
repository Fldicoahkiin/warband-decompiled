// 2615 prop_instance_get_current_deform_progress  macOS
  chk_Scene_prop_Instance(P1)
  if (game_screen+0x128 == 0) goto L3
  if ([[game_screen+0x108+((game_screen+0x128+game_screen+0x120-1)>>10)*8]+((game_screen+0x128+game_screen+0x120-1)&1023)*4] != 6) goto L3
  if (((map_scene.0xe8-map_scene.0xe0)>>3) == 0) END
  if ((((map_scene.0xe8-map_scene.0xe0)>>3)+-1) < 0) END
  v2 := (((map_scene.0xe8-map_scene.0xe0)>>3)+0x100000000)
L1: (loop)
  if (P0 == [map_scene.0xe0+v2*8-8].0x10) goto L2
  if ((v2-1) > 0) goto L1 [v2=(v2-1)]
  END
L2:
  if ([map_scene.0xe0+v2*8-8] == 0) END
  if ([map_scene.0xe0+v2*8-8].0x110 == [map_scene.0xe0+v2*8-8].0x108) END
  r3 = rglMeta_mesh::get_current_deform_animation_progress([map_scene.0xe0+v2*8-8].0x108.0x0)
  goto L4
L3:
  if (prop[P1].entity == 0) END
  if (prop[P1].entity.0x110 == prop[P1].entity.0x108) END
  r4 = rglMeta_mesh::get_current_deform_animation_progress(prop[P1].entity.0x108.0x0)
L4:
  OUT {int((r3*100.0)) | int((r4*100.0))}
  END
