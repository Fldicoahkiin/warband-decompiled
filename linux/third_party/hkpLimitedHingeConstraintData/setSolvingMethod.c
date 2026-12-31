// hkpLimitedHingeConstraintData::setSolvingMethod(hkpConstraintAtom::SolvingMethod)  Linux 0x1243da0

/* hkpLimitedHingeConstraintData::setSolvingMethod(hkpConstraintAtom::SolvingMethod) */

void __thiscall
hkpLimitedHingeConstraintData::setSolvingMethod(hkpLimitedHingeConstraintData *this,int param_2)

{
  if (param_2 == 0) {
    this[0xb2] = (hkpLimitedHingeConstraintData)0x1;
    this[0x122] = (hkpLimitedHingeConstraintData)0x0;
    return;
  }
  if (param_2 == 1) {
    this[0xb2] = (hkpLimitedHingeConstraintData)0x0;
    this[0x122] = (hkpLimitedHingeConstraintData)0x1;
    return;
  }
  return;
}

