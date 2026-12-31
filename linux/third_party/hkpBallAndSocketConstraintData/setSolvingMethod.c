// hkpBallAndSocketConstraintData::setSolvingMethod(hkpConstraintAtom::SolvingMethod)  Linux 0x1241710

/* hkpBallAndSocketConstraintData::setSolvingMethod(hkpConstraintAtom::SolvingMethod) */

void __thiscall
hkpBallAndSocketConstraintData::setSolvingMethod(hkpBallAndSocketConstraintData *this,int param_2)

{
  if (param_2 == 0) {
    this[0x52] = (hkpBallAndSocketConstraintData)0x1;
    this[0x62] = (hkpBallAndSocketConstraintData)0x0;
    return;
  }
  if (param_2 == 1) {
    this[0x52] = (hkpBallAndSocketConstraintData)0x0;
    this[0x62] = (hkpBallAndSocketConstraintData)0x1;
    return;
  }
  return;
}

