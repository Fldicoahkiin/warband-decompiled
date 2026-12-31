// hkpRagdollConstraintData::getTarget(hkMatrix3f&)  Linux 0x123da80

/* hkpRagdollConstraintData::getTarget(hkMatrix3f&) */

void __thiscall
hkpRagdollConstraintData::getTarget(hkpRagdollConstraintData *this,hkMatrix3f *param_1)

{
  hkMatrix3f::setMulInverseMul(param_1,(hkRotationf *)(this + 0x70),(hkMatrix3f *)(this + 0xd0));
  return;
}

