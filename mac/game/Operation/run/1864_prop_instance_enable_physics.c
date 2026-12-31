// 1864 prop_instance_enable_physics  macOS
  chk_Scene_prop_Instance(P0)
  if (mission == 0) END
  if (prop[P0].entity == 0) END
  if (P1 == 0) goto L2
  if (prop[P0].entity.0x140 == prop[P0].entity.0x138) END
  v2 := prop[P0].entity
  v3 := 0
L1: (loop)
  r7 = (*[v2.0x138+v3*8].0x0.0x90)([v2.0x138+v3*8], &{2}, &{1})
  if (unsigned(((prop[P0].entity.0x140-prop[P0].entity.0x138)>>3)) > unsigned((v3+1))) goto L1 [v2=prop[P0].entity, v3=(v3+1)]
  END
L2:
  if (prop[P0].entity.0x140 == prop[P0].entity.0x138) END
  v8 := prop[P0].entity
  v9 := 0
L3: (loop)
  r13 = (*[v8.0x138+v9*8].0x0.0x88)([v8.0x138+v9*8], &{2}, &{1})
  if (unsigned(((prop[P0].entity.0x140-prop[P0].entity.0x138)>>3)) > unsigned((v9+1))) goto L3 [v8=prop[P0].entity, v9=(v9+1)]
  END
