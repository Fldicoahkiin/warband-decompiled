// hkp6DofConstraintData::setMaxFrictionTorque(float)  Linux 0x1240f70

/* hkp6DofConstraintData::setMaxFrictionTorque(float) */

void __thiscall
hkp6DofConstraintData::setMaxFrictionTorque(hkp6DofConstraintData *this,float param_1)

{
  if ((param_1 == *(float *)(this + 0x138)) ||
     (*(float *)(this + 0x138) = param_1, this[0x220] != (hkp6DofConstraintData)0x0)) {
    return;
  }
  if (*(int *)(this + 0x234) < 0) {
    this[0x220] = (hkp6DofConstraintData)0x1;
    return;
  }
  hkString::memCpy((void *)((long)*(int *)(this + 0x234) + *(long *)(this + 0x2a0)),this + 0x130,
                   0x10);
  return;
}

