// hkp6DofConstraintData::setBodyToNotify(int)  Linux 0x123e030

/* hkp6DofConstraintData::setBodyToNotify(int) */

void __thiscall hkp6DofConstraintData::setBodyToNotify(hkp6DofConstraintData *this,int param_1)

{
  this[0x213] = SUB41(1 << ((byte)param_1 & 0x1f),0);
  return;
}

