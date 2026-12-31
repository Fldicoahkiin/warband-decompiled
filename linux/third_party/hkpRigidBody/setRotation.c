// hkpRigidBody::setRotation(hkQuaternionf const&)  Linux 0x125ea20

/* hkpRigidBody::setRotation(hkQuaternionf const&) */

void hkpRigidBody::setRotation(hkQuaternionf *param_1)

{
  (**(code **)(*(long *)(param_1 + 0x150) + 0x88))(param_1 + 0x150);
  updateBroadphaseAndResetCollisionInformationOfWarpedBody((hkpEntity *)param_1);
  return;
}

