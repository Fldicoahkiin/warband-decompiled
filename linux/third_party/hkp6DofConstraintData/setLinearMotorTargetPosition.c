// hkp6DofConstraintData::setLinearMotorTargetPosition(hkVector4f const&)  Linux 0x1241260

/* hkp6DofConstraintData::setLinearMotorTargetPosition(hkVector4f const&) */

void __thiscall
hkp6DofConstraintData::setLinearMotorTargetPosition(hkp6DofConstraintData *this,hkVector4f *param_1)

{
  if (((*(float *)param_1 != *(float *)(this + 0x1c0)) &&
      (*(float *)(this + 0x1c0) = *(float *)param_1, *(long *)(this + 0x1b8) != 0)) &&
     (this[0x220] == (hkp6DofConstraintData)0x0)) {
    if (*(int *)(this + 0x248) < 0) {
      this[0x220] = (hkp6DofConstraintData)0x1;
    }
    else {
      hkString::memCpy((void *)((long)*(int *)(this + 0x248) + *(long *)(this + 0x2a0)),this + 0x1b0
                       ,0x20);
    }
  }
  if (((*(float *)(param_1 + 4) != *(float *)(this + 0x1e0)) &&
      (*(float *)(this + 0x1e0) = *(float *)(param_1 + 4), *(long *)(this + 0x1d8) != 0)) &&
     (this[0x220] == (hkp6DofConstraintData)0x0)) {
    if (*(int *)(this + 0x24c) < 0) {
      this[0x220] = (hkp6DofConstraintData)0x1;
    }
    else {
      hkString::memCpy((void *)((long)*(int *)(this + 0x24c) + *(long *)(this + 0x2a0)),this + 0x1d0
                       ,0x20);
    }
  }
  if (((*(float *)(param_1 + 8) != *(float *)(this + 0x200)) &&
      (*(float *)(this + 0x200) = *(float *)(param_1 + 8), *(long *)(this + 0x1f8) != 0)) &&
     (this[0x220] == (hkp6DofConstraintData)0x0)) {
    if (-1 < *(int *)(this + 0x250)) {
      hkString::memCpy((void *)((long)*(int *)(this + 0x250) + *(long *)(this + 0x2a0)),this + 0x1f0
                       ,0x20);
      return;
    }
    this[0x220] = (hkp6DofConstraintData)0x1;
  }
  return;
}

