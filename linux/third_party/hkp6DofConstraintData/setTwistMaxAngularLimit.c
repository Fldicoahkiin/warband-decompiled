// hkp6DofConstraintData::setTwistMaxAngularLimit(float)  Linux 0x1240950

/* hkp6DofConstraintData::setTwistMaxAngularLimit(float) */

void __thiscall
hkp6DofConstraintData::setTwistMaxAngularLimit(hkp6DofConstraintData *this,float param_1)

{
  if ((param_1 == *(float *)(this + 0x14c)) ||
     (*(float *)(this + 0x14c) = param_1, this[0x220] != (hkp6DofConstraintData)0x0)) {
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

