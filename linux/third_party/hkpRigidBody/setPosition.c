// hkpRigidBody::setPosition(hkVector4f const&)  Linux 0x125e9f0

/* hkpRigidBody::setPosition(hkVector4f const&) */

void hkpRigidBody::setPosition(hkVector4f *param_1)

{
  (**(code **)(*(long *)(param_1 + 0x150) + 0x80))(param_1 + 0x150);
  updateBroadphaseAndResetCollisionInformationOfWarpedBody((hkpEntity *)param_1);
  return;
}

