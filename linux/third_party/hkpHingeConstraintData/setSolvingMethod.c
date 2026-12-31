// hkpHingeConstraintData::setSolvingMethod(hkpConstraintAtom::SolvingMethod)  Linux 0x1243200

/* hkpHingeConstraintData::setSolvingMethod(hkpConstraintAtom::SolvingMethod) */

void __thiscall hkpHingeConstraintData::setSolvingMethod(hkpHingeConstraintData *this,int param_2)

{
  if (param_2 == 0) {
    this[0xb2] = (hkpHingeConstraintData)0x1;
    this[0xd2] = (hkpHingeConstraintData)0x0;
    return;
  }
  if (param_2 == 1) {
    this[0xb2] = (hkpHingeConstraintData)0x0;
    this[0xd2] = (hkpHingeConstraintData)0x1;
    return;
  }
  return;
}

