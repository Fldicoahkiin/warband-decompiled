// hkpRigidBody::setTransform(hkTransformf const&)  Linux 0x125ea80

/* hkpRigidBody::setTransform(hkTransformf const&) */

void hkpRigidBody::setTransform(hkTransformf *param_1)

{
  (**(code **)(*(long *)(param_1 + 0x150) + 0x98))(param_1 + 0x150);
  updateBroadphaseAndResetCollisionInformationOfWarpedBody((hkpEntity *)param_1);
  return;
}

