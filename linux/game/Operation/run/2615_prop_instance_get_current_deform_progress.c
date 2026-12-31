// 2615 prop_instance_get_current_deform_progress  Linux
  chk_Scene_prop_Instance(P1)
  t2 = (((game_screen+0x148-game_screen+0x128)>>3)*128+((game_screen+0x130-game_screen+0x138)>>2)+((game_screen+0x120-game_screen+0x110)>>2)-128)
  if ((((game_screen+0x148-game_screen+0x128)>>3)*128+((game_screen+0x130-game_screen+0x138)>>2)+((game_screen+0x120-game_screen+0x110)>>2)-128) == 0) goto L5
  if (game_screen+0x130 != game_screen+0x138) goto L1
L1:
  if ({game_screen+0x130 | (game_screen+0x148.-0x8+512)}.-0x4 != 6) goto L5
  if (((map_scene.0xe8-map_scene.0xe0)>>3) == 0) END
  if ((((map_scene.0xe8-map_scene.0xe0)>>3)-1) < 0) END
  if (P0 != [map_scene.0xe0+((map_scene.0xe8-map_scene.0xe0)>>3)*8-8].0x10) goto L2
  goto L4
  v4 := (map_scene.0xe0+((map_scene.0xe8-map_scene.0xe0)>>3)*8-8)
  v6 := (((map_scene.0xe8-map_scene.0xe0)>>3)-1)
L2: (loop)
  if ((v6-1) != -1) goto L3
  END
L3:
  if (P0 != v4.-0x8.0x10) goto L2 [v4=(v4-8), v6=(v6-1)]
L4:
  t7 = ({[map_scene.0xe0+((map_scene.0xe8-map_scene.0xe0)>>3)*8-8] | v4.-0x8}.0x110-{[map_scene.0xe0+((map_scene.0xe8-map_scene.0xe0)>>3)*8-8] | v4.-0x8}.0x108)
  if ((t7>>3) == 0) END
  r8 = rglMeta_mesh::get_current_deform_animation_progress({[map_scene.0xe0+((map_scene.0xe8-map_scene.0xe0)>>3)*8-8] | v4.-0x8}.0x108.0x0)
  OUT int((r8*100.0))
  END
L5:
  if (prop[P1].entity == 0) END
  if (((prop[P1].entity.0x110-prop[P1].entity.0x108)>>3) == 0) END
  r9 = rglMeta_mesh::get_current_deform_animation_progress(prop[P1].entity.0x108.0x0)
  OUT int((r9*100.0))
  END
