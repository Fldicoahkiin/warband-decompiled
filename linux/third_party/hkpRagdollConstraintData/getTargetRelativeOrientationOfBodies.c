// hkpRagdollConstraintData::getTargetRelativeOrientationOfBodies(hkRotationf&) const  Linux 0x123da60

/* hkpRagdollConstraintData::getTargetRelativeOrientationOfBodies(hkRotationf&) const */

void __thiscall
hkpRagdollConstraintData::getTargetRelativeOrientationOfBodies
          (hkpRagdollConstraintData *this,hkRotationf *param_1)

{
  hkMatrix3f::setMulInverse
            ((hkMatrix3f *)param_1,(hkMatrix3f *)(this + 0xd0),(hkRotationf *)(this + 0x30));
  return;
}

