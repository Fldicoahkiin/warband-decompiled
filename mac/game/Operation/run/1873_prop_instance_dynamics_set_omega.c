// 1873 prop_instance_dynamics_set_omega  macOS
  chk_Scene_prop_Instance(P0)
  chk_Register(P1)
  if (mission == 0) END
  if (prop[P0].entity == 0) END
  if (prop[P0].entity.0x159 == 0) END
  if (prop[P0].entity.0x150 == 0) END
  if (prop[P0].entity.0x171 == 0) goto L1
  prop[P0].entity.0x171 = 0
  r3 = hkpEntity::activate(prop[P0].entity.0x150)
  r4 = (*prop[P0].entity.0x150.0x150.0xa8)((prop[P0].entity.0x150+336), &{pos[P1]+48})
  prop[P0].entity.0x158 = 1
  END
L1:
  r5 = hkpEntity::activate(prop[P0].entity.0x150)
  r6 = (*prop[P0].entity.0x150.0x150.0xa8)((prop[P0].entity.0x150+336), &{pos[P1]+48})
  prop[P0].entity.0x158 = 1
  END
