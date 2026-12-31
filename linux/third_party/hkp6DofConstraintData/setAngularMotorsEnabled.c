// hkp6DofConstraintData::setAngularMotorsEnabled(bool)  Linux 0x12415f0

/* hkp6DofConstraintData::setAngularMotorsEnabled(bool) */

void __thiscall
hkp6DofConstraintData::setAngularMotorsEnabled(hkp6DofConstraintData *this,bool param_1)

{
  hkp6DofConstraintData hVar1;
  
  if (param_1 != (this[0xd2] != (hkp6DofConstraintData)0x0)) {
    hVar1 = (hkp6DofConstraintData)0x0;
    this[0xd2] = (hkp6DofConstraintData)param_1;
    if (!param_1) {
      hVar1 = (hkp6DofConstraintData)(*(float *)(this + 0x138) != 0.0);
    }
    this[0x132] = hVar1;
    this[0x220] = (hkp6DofConstraintData)0x1;
  }
  return;
}

