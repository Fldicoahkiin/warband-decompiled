// 2616 prop_instance_get_current_deform_frame  macOS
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
  goto L4
L3:
  if (prop[P1].entity == 0) END
  if (prop[P1].entity.0x110 == prop[P1].entity.0x108) END
L4:
  if ({[map_scene.0xe0+v2*8-8].0x108.0x0 | prop[P1].entity.0x108.0x0}.0xc0 <= 0) goto L6
  if ({[map_scene.0xe0+v2*8-8].0x108.0x0 | prop[P1].entity.0x108.0x0}.0x50 == {[map_scene.0xe0+v2*8-8].0x108.0x0 | prop[P1].entity.0x108.0x0}.0x48) goto L5
  r3 = floorf(e_rdi, e_rsi, {v2 | ((P1>>1)&0x7ffffff8)}, {[map_scene.0xe0+v2*8-8].0x108.0x0 | prop[P1].entity.0x108.0x0}.0x48, {[map_scene.0xe0+v2*8-8].0x108.0x0 | prop[P1].entity.0x108.0x0}.0x48.0x0.0x25c)
  OUT (int(r3)+(0.5 < ({[map_scene.0xe0+v2*8-8].0x108.0x0 | prop[P1].entity.0x108.0x0}.0x48.0x0.0x25c-r3)))
  END
L5:
  r4 = floorf(e_rdi, e_rsi, {v2 | ((P1>>1)&0x7ffffff8)}, {[map_scene.0xe0+v2*8-8].0x108.0x0 | prop[P1].entity.0x108.0x0}.0x48, 0)
  OUT (int(r4)+(0.5 < (0-r4)))
  END
L6:
  r5 = floorf(0)
  OUT (int(r5)+(0.5 < (0-r5)))
  END
