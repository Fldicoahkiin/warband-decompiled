// 1871 prop_instance_dynamics_set_properties  Linux
  chk_Scene_prop_Instance(P0)
  chk_Register(P1)
  if (mission == 0) END
  if (prop[P0].entity == 0) END
  if (prop[P0].entity.0x159 == 0) END
  if (prop[P0].entity.0x150 == 0) END
  r3 = hkpRigidBody::setMass(prop[P0].entity.0x150, pos[P1]+48)
  r4 = hkpRigidBody::setFriction(prop[P0].entity.0x150, pos[P1]+52)
  END
