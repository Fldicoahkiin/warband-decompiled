// hkp6DofConstraintData::setLinearLimitStrength(float, float)  Linux 0x1240fd0

/* hkp6DofConstraintData::setLinearLimitStrength(float, float) */

void __thiscall
hkp6DofConstraintData::setLinearLimitStrength
          (hkp6DofConstraintData *this,float param_1,float param_2)

{
  *(float *)(this + 0x1a8) = param_1;
  *(float *)(this + 0x1ac) = param_2;
  if (this[0x220] == (hkp6DofConstraintData)0x0) {
    if (-1 < *(int *)(this + 0x240)) {
      hkString::memCpy((void *)((long)*(int *)(this + 0x240) + *(long *)(this + 0x2a0)),this + 400,
                       0x20);
      return;
    }
    this[0x220] = (hkp6DofConstraintData)0x1;
  }
  return;
}

