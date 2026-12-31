// 1887 prop_instance_stop_all_particle_systems  Linux
  chk_Scene_prop_Instance(P0)
  if (prop[P0].entity == 0) END
  r2 = (*prop[P0].entity.0x0.0xf8)(prop[P0].entity, P0, prop[P0].entity.0x0, (P0>>4))
  END
