// 1854 prop_instance_set_scale  Windows
  chk_Scene_prop_Instance(P0)
  r2 = rglVec3::set(&stk920, &{(float(P1)/float(fixed_point_multiplier))}, &{(float(P2)/float(fixed_point_multiplier))}, &{(float(P3)/float(fixed_point_multiplier))})
  r3 = f_53fc70(prop[P0], r2)
  r4 = (*prop[P0].entity.0x0.0x10)(prop[P0].entity)
  END
