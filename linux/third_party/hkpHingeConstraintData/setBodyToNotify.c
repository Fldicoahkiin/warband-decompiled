// hkpHingeConstraintData::setBodyToNotify(int)  Linux 0x12431b0

/* hkpHingeConstraintData::setBodyToNotify(int) */

void __thiscall hkpHingeConstraintData::setBodyToNotify(hkpHingeConstraintData *this,int param_1)

{
  this[0xd3] = SUB41(1 << ((byte)param_1 & 0x1f),0);
  return;
}

