// 1870 prop_instance_refill_hit_points  Windows
  chk_Scene_prop_Instance(P0)
  if (mission == 0) END
  prop[P0].hit_points = prop[P0].max_hit_points
  if (((prop[P0].entity.0x11c-prop[P0].entity.0x118)>>2) <= 0) END
  v3 := P0
  v4 := 0
L1: (loop)
  r7 = (*[prop[v3].entity.0x118+v4*4].0x0.0x44)([prop[v3].entity.0x118+v4*4], &{2}, &{1})
  if (unsigned((v4+1)) < unsigned(((prop[P0].entity.0x11c-prop[P0].entity.0x118)>>2))) goto L1 [v3=P0, v4=(v4+1)]
  END
