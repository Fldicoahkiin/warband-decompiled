// hkpRagdollConstraintData::setTarget(hkMatrix3f const&)  Linux 0x123da30

/* hkpRagdollConstraintData::setTarget(hkMatrix3f const&) */

void __thiscall
hkpRagdollConstraintData::setTarget(hkpRagdollConstraintData *this,hkMatrix3f *param_1)

{
  hkMatrix3f::setMul((hkMatrix3f *)(this + 0xd0),(hkMatrix3f *)(this + 0x70),param_1);
  return;
}

