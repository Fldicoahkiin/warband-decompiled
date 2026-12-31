// 2610 prop_instance_deform_to_time  Linux
  chk_Scene_prop_Instance(P0)
  t2 = (((game_screen+0x148-game_screen+0x128)>>3)*128+((game_screen+0x130-game_screen+0x138)>>2)+((game_screen+0x120-game_screen+0x110)>>2)-128)
  if ((((game_screen+0x148-game_screen+0x128)>>3)*128+((game_screen+0x130-game_screen+0x138)>>2)+((game_screen+0x120-game_screen+0x110)>>2)-128) == 0) goto L6
  if (game_screen+0x130 != game_screen+0x138) goto L1
L1:
  if ({game_screen+0x130 | (game_screen+0x148.-0x8+512)}.-0x4 != 6) goto L6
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
  {[map_scene.0xe0+((map_scene.0xe8-map_scene.0xe0)>>3)*8-8] | v4.-0x8}.0x108.0x0.0xc = 0
  v8 := ({[map_scene.0xe0+((map_scene.0xe8-map_scene.0xe0)>>3)*8-8] | v4.-0x8}.0x108.0x0+72)
  v15 := 0
L5: (loop)
  if ({[map_scene.0xe0+((map_scene.0xe8-map_scene.0xe0)>>3)*8-8] | v4.-0x8}.0x108.0x0.0xc0 <= v15) END
  r16 = rglMesh_lod::deform_to_time(v8, &{float(P1)})
  goto L5 [v8=(v8+24), v15=(v15+1)]
L6:
  if (prop[P0].entity == 0) END
  if (((prop[P0].entity.0x110-prop[P0].entity.0x108)>>3) == 0) END
  prop[P0].entity.0x108.0x0.0xc = 0
  if (prop[P0].entity.0x108.0x0.0xc0 <= 0) END
  v17 := (prop[P0].entity.0x108.0x0+72)
  v24 := 0
L7: (loop)
  r25 = rglMesh_lod::deform_to_time(v17, &{float(P1)})
  if (prop[P0].entity.0x108.0x0.0xc0 > (v24+1)) goto L7 [v17=(v17+24), v24=(v24+1)]
  END
