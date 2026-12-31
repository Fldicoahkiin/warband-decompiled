// hkp6DofConstraintData::setFixLinearMotion(int, bool)  Linux 0x1241090

/* hkp6DofConstraintData::setFixLinearMotion(int, bool) */

void __thiscall
hkp6DofConstraintData::setFixLinearMotion(hkp6DofConstraintData *this,int param_1,bool param_2)

{
  if (param_2 != (this[(long)param_1 + 0x20] != (hkp6DofConstraintData)0x0)) {
    this[(long)param_1 + 0x20] = (hkp6DofConstraintData)param_2;
    this[0x220] = (hkp6DofConstraintData)0x1;
  }
  return;
}

