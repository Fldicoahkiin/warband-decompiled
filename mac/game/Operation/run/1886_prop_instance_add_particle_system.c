// 1886 prop_instance_add_particle_system  macOS
  chk_Scene_prop_Instance(P0)
  chk_particle_system(P1)
  chk_Register(P2)
  if (prop[P0].entity == 0) END
  r4 = f_1009119ce(&psys_manager, &{P1}, &pos+48[P2], &{0})
  if (r4 == 0) END
  r5 = (*prop[P0].entity.0x0.0xe8)(prop[P0].entity, r4, ((P0&15)*696), prop[P0].entity.0x0)
  END
