// 1887 prop_instance_stop_all_particle_systems  macOS
  chk_Scene_prop_Instance(P0)
  if (prop[P0].entity == 0) END
  r2 = (*prop[P0].entity.0x0.0xf8)(prop[P0].entity, e_rsi, ((P0>>1)&0x7ffffff8), ((P0&15)*696))
  END
