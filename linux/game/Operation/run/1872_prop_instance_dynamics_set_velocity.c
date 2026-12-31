// 1872 prop_instance_dynamics_set_velocity  Linux
  chk_Scene_prop_Instance(P0)
  chk_Register(P1)
  if (mission == 0) END
  if (prop[P0].entity == 0) END
  if (prop[P0].entity.0x159 == 0) END
  if (prop[P0].entity.0x150 == 0) END
  if (prop[P0].entity.0x171 == 0) goto L1
  prop[P0].entity.0x171 = 0
  r3 = get_hk_vec(&stk10840)
  r4 = hkpEntity::activate(prop[P0].entity.0x150)
  r5 = hkpMotion::setLinearVelocity((prop[P0].entity.0x150+336), &stk10840)
  prop[P0].entity.0x158 = 1
  END
L1:
  r6 = get_hk_vec(&stk10840)
  r7 = hkpEntity::activate(prop[P0].entity.0x150)
  r8 = hkpMotion::setLinearVelocity((prop[P0].entity.0x150+336), &stk10840)
  prop[P0].entity.0x158 = 1
  END
