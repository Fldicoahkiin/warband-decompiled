// hkpRagdollConstraintData::setBodyToNotify(int)  Linux 0x123cf70

/* hkpRagdollConstraintData::setBodyToNotify(int) */

void __thiscall
hkpRagdollConstraintData::setBodyToNotify(hkpRagdollConstraintData *this,int param_1)

{
  this[0x193] = SUB41(1 << ((byte)param_1 & 0x1f),0);
  return;
}

