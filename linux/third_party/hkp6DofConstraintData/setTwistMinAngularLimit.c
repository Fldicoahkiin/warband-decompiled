// hkp6DofConstraintData::setTwistMinAngularLimit(float)  Linux 0x12408f0

/* hkp6DofConstraintData::setTwistMinAngularLimit(float) */

void __thiscall
hkp6DofConstraintData::setTwistMinAngularLimit(hkp6DofConstraintData *this,float param_1)

{
  if ((param_1 == *(float *)(this + 0x148)) ||
     (*(float *)(this + 0x148) = param_1, this[0x220] != (hkp6DofConstraintData)0x0)) {
    return;
  }
  if (*(int *)(this + 0x238) < 0) {
    this[0x220] = (hkp6DofConstraintData)0x1;
    return;
  }
  hkString::memCpy((void *)((long)*(int *)(this + 0x238) + *(long *)(this + 0x2a0)),this + 0x140,
                   0x20);
  return;
}

