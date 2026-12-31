// 1872 prop_instance_dynamics_set_velocity  Windows
  chk_Scene_prop_Instance(P0)
  chk_Register(P1)
  if (mission == 0) END
  if (prop[P0].entity == 0) END
  if (prop[P0].entity.0x129 == 0) END
  if (prop[P0].entity.0x124 == 0) END
  if (prop[P0].entity.0x135 == 0) goto L1
  prop[P0].entity.0x135 = 0
  r3 = get_hk_vec(&stka60, &pos+48[P1])
  r4 = hkpMotion::setLinearVelocity(prop[P0].entity.0x124, r3)
  prop[P0].entity.0x128 = 1
  END
L1:
  r5 = get_hk_vec(&stka60, &pos+48[P1])
  r6 = hkpMotion::setLinearVelocity(prop[P0].entity.0x124, r5)
  prop[P0].entity.0x128 = 1
  END
