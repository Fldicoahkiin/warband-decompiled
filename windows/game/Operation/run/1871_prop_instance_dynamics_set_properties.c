// 1871 prop_instance_dynamics_set_properties  Windows
  chk_Scene_prop_Instance(P0)
  chk_Register(P1)
  if (mission == 0) END
  if (prop[P0].entity == 0) END
  if (prop[P0].entity.0x129 == 0) END
  if (prop[P0].entity.0x124 == 0) END
  r3 = f_6af470(prop[P0].entity.0x124, pos[P1]+48)
  r4 = f_6af4b0(prop[P0].entity.0x124, [P1*64+0xdd15a4], -1.0)
  END
