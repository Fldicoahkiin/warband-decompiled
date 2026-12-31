// hkpBallAndSocketConstraintData::setBodyToNotify(int)  Linux 0x1241680

/* hkpBallAndSocketConstraintData::setBodyToNotify(int) */

void __thiscall
hkpBallAndSocketConstraintData::setBodyToNotify(hkpBallAndSocketConstraintData *this,int param_1)

{
  this[99] = SUB41(1 << ((byte)param_1 & 0x1f),0);
  return;
}

