// hkpFixedConstraintData::setBodyToNotify(int)  Linux 0x1242b30

/* hkpFixedConstraintData::setBodyToNotify(int) */

void __thiscall hkpFixedConstraintData::setBodyToNotify(hkpFixedConstraintData *this,int param_1)

{
  this[0xc3] = SUB41(1 << ((byte)param_1 & 0x1f),0);
  return;
}

