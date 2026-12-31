// 1864 prop_instance_enable_physics  Linux
  chk_Scene_prop_Instance(P0)
  if (mission == 0) END
  if (prop[P0].entity == 0) END
  if (P1 != 0) goto L2
  if (((prop[P0].entity.0x140-prop[P0].entity.0x138)>>3) == 0) END
  v3 := 0
  v5 := prop[P0].entity.0x138
L1: (loop)
  r8 = (*[v5+v3*8].0x0.0x88)([v5+v3*8], &{2}, &{1}, [v5+v3*8].0x0.0x88)
  if (unsigned(((prop[P0].entity.0x140-prop[P0].entity.0x138)>>3)) > unsigned((v3+1))) goto L1 [v3=(v3+1), v5=prop[P0].entity.0x138]
  END
L2:
  if (((prop[P0].entity.0x140-prop[P0].entity.0x138)>>3) == 0) END
  v10 := 0
  v12 := prop[P0].entity.0x138
L3: (loop)
  r15 = (*[v12+v10*8].0x0.0x90)([v12+v10*8], &{2}, &{1}, [v12+v10*8].0x0.0x90)
  if (unsigned(((prop[P0].entity.0x140-prop[P0].entity.0x138)>>3)) > unsigned((v10+1))) goto L3 [v10=(v10+1), v12=prop[P0].entity.0x138]
  END
