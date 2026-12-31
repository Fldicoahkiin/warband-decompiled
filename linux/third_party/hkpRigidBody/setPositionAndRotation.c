// hkpRigidBody::setPositionAndRotation(hkVector4f const&, hkQuaternionf const&)  Linux 0x125ea50

/* hkpRigidBody::setPositionAndRotation(hkVector4f const&, hkQuaternionf const&) */

void hkpRigidBody::setPositionAndRotation(hkVector4f *param_1,hkQuaternionf *param_2)

{
  (**(code **)(*(long *)(param_1 + 0x150) + 0x90))(param_1 + 0x150);
  updateBroadphaseAndResetCollisionInformationOfWarpedBody((hkpEntity *)param_1);
  return;
}

