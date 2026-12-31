// 1870 prop_instance_refill_hit_points  Linux
  chk_Scene_prop_Instance(P0)
  if (mission == 0) END
  prop[P0].hit_points = prop[P0].max_hit_points
  if (((prop[P0].entity.0x140-prop[P0].entity.0x138)>>3) == 0) END
  v2 := prop[P0].entity.0x138
  v3 := 0
L1: (loop)
  r8 = (*[v2+v3*8].0x0.0x90)([v2+v3*8], &{2}, &{1}, [v2+v3*8].0x0.0x90)
  if (unsigned(((prop[P0].entity.0x140-prop[P0].entity.0x138)>>3)) > unsigned((v3+1))) goto L1 [v2=prop[P0].entity.0x138, v3=(v3+1)]
  END
