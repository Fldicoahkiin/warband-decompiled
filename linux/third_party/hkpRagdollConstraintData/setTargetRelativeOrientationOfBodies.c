// hkpRagdollConstraintData::setTargetRelativeOrientationOfBodies(hkRotationf const&)  Linux 0x123da50

/* hkpRagdollConstraintData::setTargetRelativeOrientationOfBodies(hkRotationf const&) */

void __thiscall
hkpRagdollConstraintData::setTargetRelativeOrientationOfBodies
          (hkpRagdollConstraintData *this,hkRotationf *param_1)

{
  hkMatrix3f::setMul((hkMatrix3f *)(this + 0xd0),(hkMatrix3f *)param_1,(hkMatrix3f *)(this + 0x30));
  return;
}

