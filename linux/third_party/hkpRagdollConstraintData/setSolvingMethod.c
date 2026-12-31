// hkpRagdollConstraintData::setSolvingMethod(hkpConstraintAtom::SolvingMethod)  Linux 0x123cfb0

/* hkpRagdollConstraintData::setSolvingMethod(hkpConstraintAtom::SolvingMethod) */

void __thiscall
hkpRagdollConstraintData::setSolvingMethod(hkpRagdollConstraintData *this,int param_2)

{
  if (param_2 == 0) {
    this[0xb2] = (hkpRagdollConstraintData)0x1;
    this[0x192] = (hkpRagdollConstraintData)0x0;
    return;
  }
  if (param_2 == 1) {
    this[0xb2] = (hkpRagdollConstraintData)0x0;
    this[0x192] = (hkpRagdollConstraintData)0x1;
    return;
  }
  return;
}

