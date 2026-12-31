// hkpLinearClearanceConstraintData::allowRotationAroundPrismaticAxis(bool)  Linux 0x1244930

/* hkpLinearClearanceConstraintData::allowRotationAroundPrismaticAxis(bool) */

void __thiscall
hkpLinearClearanceConstraintData::allowRotationAroundPrismaticAxis
          (hkpLinearClearanceConstraintData *this,bool param_1)

{
  if (param_1) {
    this[0x102] = (hkpLinearClearanceConstraintData)0x1;
    this[0x103] = (hkpLinearClearanceConstraintData)0x2;
    this[0x104] = (hkpLinearClearanceConstraintData)0x0;
    this[0x105] = (hkpLinearClearanceConstraintData)0x2;
    return;
  }
  this[0x102] = (hkpLinearClearanceConstraintData)0x0;
  this[0x103] = (hkpLinearClearanceConstraintData)0x1;
  this[0x104] = (hkpLinearClearanceConstraintData)0x2;
  this[0x105] = (hkpLinearClearanceConstraintData)0x3;
  return;
}

