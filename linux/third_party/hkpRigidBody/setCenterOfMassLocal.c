// hkpRigidBody::setCenterOfMassLocal(hkVector4f const&)  Linux 0x125de30

/* hkpRigidBody::setCenterOfMassLocal(hkVector4f const&) */

void hkpRigidBody::setCenterOfMassLocal(hkVector4f *param_1)

{
  hkVector4f ahStack_18 [16];
  
  (**(code **)(*(long *)(param_1 + 0x150) + 0x78))(param_1 + 0x150);
  updateCachedShapeInfo((hkpRigidBody *)param_1,*(hkpShape **)(param_1 + 0x20),ahStack_18);
  return;
}

