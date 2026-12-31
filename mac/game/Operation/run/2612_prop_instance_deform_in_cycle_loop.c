// 2612 prop_instance_deform_in_cycle_loop  macOS
  chk_Scene_prop_Instance(P0)
  if (game_screen+0x128 == 0) goto L6
  if ([[game_screen+0x108+((game_screen+0x128+game_screen+0x120-1)>>10)*8]+((game_screen+0x128+game_screen+0x120-1)&1023)*4] != 6) goto L6
  if (((map_scene.0xe8-map_scene.0xe0)>>3) == 0) goto L3
  if ((((map_scene.0xe8-map_scene.0xe0)>>3)+-1) < 0) goto L3
  v3 := (((map_scene.0xe8-map_scene.0xe0)>>3)+0x100000000)
L1: (loop)
  if (P0 == [map_scene.0xe0+v3*8-8].0x10) goto L2
  if ((v3-1) > 0) goto L1 [v3=(v3-1)]
  goto L3
L2:
  if ([map_scene.0xe0+v3*8-8] == 0) goto L3
  if ([map_scene.0xe0+v3*8-8].0x110 == [map_scene.0xe0+v3*8-8].0x108) goto L3
  if ((float(P3)*0.001) < 0) goto L3
  [map_scene.0xe0+v3*8-8].0x108.0x0.0xc = 2
  [map_scene.0xe0+v3*8-8].0x108.0x0.0x0 = max(float(P1),0)
  [map_scene.0xe0+v3*8-8].0x108.0x0.0x4 = max(float(P2),0)
  [map_scene.0xe0+v3*8-8].0x108.0x0.0x8 = (float(P3)*0.001)
  [map_scene.0xe0+v3*8-8].0x108.0x0.0x10 = (float(rgl_cur_msec+0x10)/100000.0)
L3:
  if (((map_scene.0x100-map_scene.0xf8)>>3) == 0) END
  if ((((map_scene.0x100-map_scene.0xf8)>>3)+-1) < 0) END
  v4 := (((map_scene.0x100-map_scene.0xf8)>>3)+0x100000000)
L4: (loop)
  if (P0 == [map_scene.0xf8+v4*8-8].0x10) goto L5
  if ((v4-1) > 0) goto L4 [v4=(v4-1)]
  END
L5:
  if ([map_scene.0xf8+v4*8-8] == 0) END
  if ([map_scene.0xf8+v4*8-8].0x110 == [map_scene.0xf8+v4*8-8].0x108) END
  goto L7
L6:
  if (prop[P0].entity == 0) END
  if (prop[P0].entity.0x110 == prop[P0].entity.0x108) END
L7:
  if ((float(P3)*0.001) < 0) END
  {[map_scene.0xf8+v4*8-8].0x108 | prop[P0].entity.0x108}.0x0.0xc = 2
  {[map_scene.0xf8+v4*8-8].0x108 | prop[P0].entity.0x108}.0x0.0x0 = max(float(P1),0)
  {[map_scene.0xf8+v4*8-8].0x108 | prop[P0].entity.0x108}.0x0.0x4 = max(float(P2),0)
  {[map_scene.0xf8+v4*8-8].0x108 | prop[P0].entity.0x108}.0x0.0x8 = (float(P3)*0.001)
  {[map_scene.0xf8+v4*8-8].0x108 | prop[P0].entity.0x108}.0x0.0x10 = (float(rgl_cur_msec+0x10)/100000.0)
  END
