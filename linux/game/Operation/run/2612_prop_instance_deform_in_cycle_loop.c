// 2612 prop_instance_deform_in_cycle_loop  Linux
  chk_Scene_prop_Instance(P0)
  t2 = (((game_screen+0x148-game_screen+0x128)>>3)*128+((game_screen+0x130-game_screen+0x138)>>2)+((game_screen+0x120-game_screen+0x110)>>2)-128)
  if ((((game_screen+0x148-game_screen+0x128)>>3)*128+((game_screen+0x130-game_screen+0x138)>>2)+((game_screen+0x120-game_screen+0x110)>>2)-128) == 0) goto L9
  if (game_screen+0x130 != game_screen+0x138) goto L1
L1:
  if ({game_screen+0x130 | (game_screen+0x148.-0x8+512)}.-0x4 != 6) goto L9
  if (((map_scene.0xe8-map_scene.0xe0)>>3) == 0) goto L5
  if ((((map_scene.0xe8-map_scene.0xe0)>>3)-1) < 0) goto L5
  if (P0 != [map_scene.0xe0+((map_scene.0xe8-map_scene.0xe0)>>3)*8-8].0x10) goto L2
  goto L4
  v4 := (((map_scene.0xe8-map_scene.0xe0)>>3)-1)
  v6 := (map_scene.0xe0+((map_scene.0xe8-map_scene.0xe0)>>3)*8-8)
L2: (loop)
  if ((v4-1) != -1) goto L3
  goto L5
L3:
  if (P0 != v6.-0x8.0x10) goto L2 [v4=(v4-1), v6=(v6-8)]
L4:
  t7 = ({[map_scene.0xe0+((map_scene.0xe8-map_scene.0xe0)>>3)*8-8] | v6.-0x8}.0x110-{[map_scene.0xe0+((map_scene.0xe8-map_scene.0xe0)>>3)*8-8] | v6.-0x8}.0x108)
  if ((t7>>3) == 0) goto L5
  r8 = rglMeta_mesh::start_deform_animation({[map_scene.0xe0+((map_scene.0xe8-map_scene.0xe0)>>3)*8-8] | v6.-0x8}.0x108.0x0, 2, float(P1), float(P2), (0.001*float(P3)))
L5:
  if (((map_scene.0x100-map_scene.0xf8)>>3) == 0) END
  if ((((map_scene.0x100-map_scene.0xf8)>>3)-1) < 0) END
  if (P0 != [map_scene.0xf8+((map_scene.0x100-map_scene.0xf8)>>3)*8-8].0x10) goto L6
  goto L8
  v10 := (map_scene.0xf8+((map_scene.0x100-map_scene.0xf8)>>3)*8-8)
  v12 := (((map_scene.0x100-map_scene.0xf8)>>3)-1)
L6: (loop)
  if ((v12-1) != -1) goto L7
  END
L7:
  if (P0 != v10.-0x8.0x10) goto L6 [v10=(v10-8), v12=(v12-1)]
L8:
  t13 = ({[map_scene.0xf8+((map_scene.0x100-map_scene.0xf8)>>3)*8-8] | v10.-0x8}.0x110-{[map_scene.0xf8+((map_scene.0x100-map_scene.0xf8)>>3)*8-8] | v10.-0x8}.0x108)
  if ((t13>>3) == 0) END
  r14 = rglMeta_mesh::start_deform_animation({[map_scene.0xf8+((map_scene.0x100-map_scene.0xf8)>>3)*8-8] | v10.-0x8}.0x108.0x0, 2, float(P1), float(P2), (0.001*float(P3)))
  END
L9:
  if (prop[P0].entity == 0) END
  if (((prop[P0].entity.0x110-prop[P0].entity.0x108)>>3) == 0) END
  r15 = rglMeta_mesh::start_deform_animation(prop[P0].entity.0x108.0x0, 2, float(P1), float(P2), (0.001*float(P3)))
  END
