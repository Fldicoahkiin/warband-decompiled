// 1874 prop_instance_dynamics_apply_impulse  Windows
  chk_Scene_prop_Instance(P0)
  chk_Register(P1)
  if (mission == 0) END
  if (prop[P0].entity == 0) END
  if (prop[P0].entity.0x129 == 0) END
  if (prop[P0].entity.0x124 == 0) END
  if (prop[P0].entity.0x135 == 0) goto L1
  prop[P0].entity.0x135 = 0
L1:
  r3 = get_hk_vec(&stkb10, (prop[P0].entity+136))
  r4 = get_hk_vec(&stk960, &pos+48[P1], r3)
  r5 = hkpKeyframedRigidMotion::applyPointImpulse(prop[P0].entity.0x124, r4, r3)
  prop[P0].entity.0x128 = 1
  END
