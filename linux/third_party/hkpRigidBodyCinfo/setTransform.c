// hkpRigidBodyCinfo::setTransform(hkTransformf const&)  Linux 0x125f180

/* hkpRigidBodyCinfo::setTransform(hkTransformf const&) */

void __thiscall hkpRigidBodyCinfo::setTransform(hkpRigidBodyCinfo *this,hkTransformf *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x18) = uVar1;
  hkQuaternionf::set((hkQuaternionf *)(this + 0x20),(hkRotationf *)param_1);
  return;
}

