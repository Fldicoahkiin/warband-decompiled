// hkpLimitedHingeConstraintData::setBodyToNotify(int)  Linux 0x1243d60

/* hkpLimitedHingeConstraintData::setBodyToNotify(int) */

void __thiscall
hkpLimitedHingeConstraintData::setBodyToNotify(hkpLimitedHingeConstraintData *this,int param_1)

{
  this[0x123] = SUB41(1 << ((byte)param_1 & 0x1f),0);
  return;
}

