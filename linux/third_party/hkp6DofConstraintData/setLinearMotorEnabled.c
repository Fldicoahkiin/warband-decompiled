// hkp6DofConstraintData::setLinearMotorEnabled(hkpConstraintRuntime*, int, bool)  Linux 0x1241200

/* hkp6DofConstraintData::setLinearMotorEnabled(hkpConstraintRuntime*, int, bool) */

void __thiscall
hkp6DofConstraintData::setLinearMotorEnabled
          (hkp6DofConstraintData *this,hkpConstraintRuntime *param_1,int param_2,bool param_3)

{
  hkp6DofConstraintData *phVar1;
  
  phVar1 = this + (long)param_2 * 0x20 + 0x1b0;
  if ((param_3 == (phVar1[2] != (hkp6DofConstraintData)0x0)) ||
     (phVar1[2] = (hkp6DofConstraintData)param_3, this[0x220] != (hkp6DofConstraintData)0x0)) {
    return;
  }
  if (*(int *)(this + (ulong)(param_2 + 8) * 4 + 0x228) < 0) {
    this[0x220] = (hkp6DofConstraintData)0x1;
    return;
  }
  hkString::memCpy((void *)((long)*(int *)(this + (ulong)(param_2 + 8) * 4 + 0x228) +
                           *(long *)(this + 0x2a0)),phVar1,0x20);
  return;
}

