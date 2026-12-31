// 1864 prop_instance_enable_physics  Windows
  chk_Scene_prop_Instance(P0)
  if (mission == 0) END
  if (prop[P0].entity == 0) END
  if (prop[P0].entity == 0) END
  if (P1 == 0) goto L2
  if (((prop[P0].entity.0x11c-prop[P0].entity.0x118)>>2) <= 0) END
  v3 := P0
  v4 := 0
L1: (loop)
  r7 = (*[prop[v3].entity.0x118+v4*4].0x0.0x44)([prop[v3].entity.0x118+v4*4], &{2}, &{1})
  if (unsigned((v4+1)) < unsigned(((prop[P0].entity.0x11c-prop[P0].entity.0x118)>>2))) goto L1 [v3=P0, v4=(v4+1)]
  END
L2:
  if (((prop[P0].entity.0x11c-prop[P0].entity.0x118)>>2) <= 0) END
  v9 := P0
  v10 := 0
L3: (loop)
  r13 = (*[prop[v9].entity.0x118+v10*4].0x0.0x40)([prop[v9].entity.0x118+v10*4], &{2}, &{1})
  if (unsigned((v10+1)) < unsigned(((prop[P0].entity.0x11c-prop[P0].entity.0x118)>>2))) goto L3 [v9=P0, v10=(v10+1)]
  END
