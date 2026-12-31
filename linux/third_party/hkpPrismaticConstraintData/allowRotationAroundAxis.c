// hkpPrismaticConstraintData::allowRotationAroundAxis(bool)  Linux 0x12472a0

/* hkpPrismaticConstraintData::allowRotationAroundAxis(bool) */

void __thiscall
hkpPrismaticConstraintData::allowRotationAroundAxis(hkpPrismaticConstraintData *this,bool param_1)

{
  if (param_1) {
    this[0xe2] = (hkpPrismaticConstraintData)0x1;
    this[0xe3] = (hkpPrismaticConstraintData)0x2;
    this[0xe4] = (hkpPrismaticConstraintData)0x0;
    this[0xe5] = (hkpPrismaticConstraintData)0x2;
    return;
  }
  this[0xe2] = (hkpPrismaticConstraintData)0x0;
  this[0xe3] = (hkpPrismaticConstraintData)0x1;
  this[0xe4] = (hkpPrismaticConstraintData)0x2;
  this[0xe5] = (hkpPrismaticConstraintData)0x3;
  return;
}

