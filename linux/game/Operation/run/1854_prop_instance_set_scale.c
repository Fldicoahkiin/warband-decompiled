// 1854 prop_instance_set_scale  Linux
  chk_Scene_prop_Instance(P0)
  prop[P0].scale.z = (float(P3)/float(fixed_point_multiplier))
  prop[P0].scale.y = (float(P2)/float(fixed_point_multiplier))
  prop[P0].scale = (float(P1)/float(fixed_point_multiplier))
  if (prop[P0].entity == 0) {r4 = (*prop[P0].entity.0x0.0x28)(prop[P0].entity, e_rsi, prop[P0].entity.0x0, (P0>>4), float(fixed_point_multiplier), (float(P3)/float(fixed_point_multiplier)), (float(P2)/float(fixed_point_multiplier)), (float(P1)/float(fixed_point_multiplier))); END}
  r2 = (*prop[P0].entity.0x0.0xd0)(prop[P0].entity, &prop[P0].position, &prop[P0].scale, prop[P0].entity, prop[P0].entity.0x0, float(fixed_point_multiplier), (float(P3)/float(fixed_point_multiplier)), (float(P2)/float(fixed_point_multiplier)), (float(P1)/float(fixed_point_multiplier)))
  r3 = (*prop[P0].entity.0x0.0x28)(prop[P0].entity, e_rsi, prop[P0].entity.0x0, (P0>>4))
  END
