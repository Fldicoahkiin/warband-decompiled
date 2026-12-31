// hkp6DofConstraintData::setLinearLimit(float)  Linux 0x1241020

/* hkp6DofConstraintData::setLinearLimit(float) */

void __thiscall hkp6DofConstraintData::setLinearLimit(hkp6DofConstraintData *this,float param_1)

{
  float fVar1;
  
  fVar1 = 0.0;
  if (0.0 <= param_1) {
    fVar1 = param_1;
  }
  if ((fVar1 == *(float *)(this + 0x1a4)) ||
     (*(float *)(this + 0x1a4) = fVar1, this[0x220] != (hkp6DofConstraintData)0x0)) {
    return;
  }
  if (*(int *)(this + 0x240) < 0) {
    this[0x220] = (hkp6DofConstraintData)0x1;
    return;
  }
  hkString::memCpy((void *)((long)*(int *)(this + 0x240) + *(long *)(this + 0x2a0)),this + 400,0x20)
  ;
  return;
}

