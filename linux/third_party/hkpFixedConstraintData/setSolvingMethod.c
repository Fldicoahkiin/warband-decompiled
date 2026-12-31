// hkpFixedConstraintData::setSolvingMethod(hkpConstraintAtom::SolvingMethod)  Linux 0x1242bc0

/* hkpFixedConstraintData::setSolvingMethod(hkpConstraintAtom::SolvingMethod) */

void __thiscall hkpFixedConstraintData::setSolvingMethod(hkpFixedConstraintData *this,int param_2)

{
  if (param_2 == 0) {
    this[0xb2] = (hkpFixedConstraintData)0x1;
    this[0xc2] = (hkpFixedConstraintData)0x0;
    return;
  }
  if (param_2 == 1) {
    this[0xb2] = (hkpFixedConstraintData)0x0;
    this[0xc2] = (hkpFixedConstraintData)0x1;
    return;
  }
  return;
}

