// hkp6DofConstraintData::setSwing0Limit(float)  Linux 0x12409b0

/* hkp6DofConstraintData::setSwing0Limit(float) */

void __thiscall hkp6DofConstraintData::setSwing0Limit(hkp6DofConstraintData *this,float param_1)

{
  if (3.1415927 <= param_1) {
    param_1 = 3.1415927;
  }
  if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  if (param_1 != *(float *)(this + 0x168)) {
    *(float *)(this + 0x168) = param_1;
    hkpEllipticalLimitConstraintAtom::makeStableByUsingConeAngle
              ((hkpEllipticalLimitConstraintAtom *)(this + 0x160),2.0);
    if (this[0x220] == (hkp6DofConstraintData)0x0) {
      if (*(int *)(this + 0x23c) < 0) {
        this[0x220] = (hkp6DofConstraintData)0x1;
        return;
      }
      hkString::memCpy((void *)((long)*(int *)(this + 0x23c) + *(long *)(this + 0x2a0)),
                       (hkpEllipticalLimitConstraintAtom *)(this + 0x160),0x30);
      return;
    }
  }
  return;
}

