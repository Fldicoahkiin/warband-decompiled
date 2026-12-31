// hkp6DofConstraintData::setInertiaStabilizationFactor(float)  Linux 0x123e1e0

/* hkp6DofConstraintData::setInertiaStabilizationFactor(float) */

undefined8 __thiscall
hkp6DofConstraintData::setInertiaStabilizationFactor(hkp6DofConstraintData *this,float param_1)

{
  if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  if (1.0 <= param_1) {
    param_1 = 1.0;
  }
  *(float *)(this + 0x21c) = param_1;
  if (this[0x220] == (hkp6DofConstraintData)0x0) {
    if (-1 < *(int *)(this + 0x244)) {
      hkString::memCpy((void *)((long)*(int *)(this + 0x244) + *(long *)(this + 0x2a0)),this + 0x210
                       ,0x10);
      return 0;
    }
    this[0x220] = (hkp6DofConstraintData)0x1;
  }
  return 0;
}

