// hkp6DofConstraintData::setLinearMotor(int, hkpConstraintMotor*)  Linux 0x1241100

/* hkp6DofConstraintData::setLinearMotor(int, hkpConstraintMotor*) */

ulong __thiscall
hkp6DofConstraintData::setLinearMotor
          (hkp6DofConstraintData *this,int param_1,hkpConstraintMotor *param_2)

{
  hkp6DofConstraintData *phVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  hkpConstraintMotor *phVar5;
  bool bVar6;
  
  uVar4 = (long)param_1 * 0x20;
  phVar1 = this + uVar4 + 0x1b0;
  phVar5 = *(hkpConstraintMotor **)(phVar1 + 8);
  if (phVar5 != param_2) {
    if ((param_2 != (hkpConstraintMotor *)0x0) && (*(short *)(param_2 + 10) != 0)) {
      do {
        uVar3 = *(uint *)(param_2 + 8);
        LOCK();
        uVar2 = *(uint *)(param_2 + 8);
        bVar6 = uVar3 == uVar2;
        if (bVar6) {
          *(uint *)(param_2 + 8) = uVar3 + 1 & 0xffff | uVar3 & 0xffff0000;
          uVar2 = uVar3;
        }
        uVar4 = (ulong)uVar2;
        UNLOCK();
      } while (!bVar6);
      phVar5 = *(hkpConstraintMotor **)(phVar1 + 8);
    }
    if ((phVar5 != (hkpConstraintMotor *)0x0) && (*(short *)(phVar5 + 10) != 0)) {
      do {
        uVar3 = *(uint *)(phVar5 + 8);
        LOCK();
        uVar2 = *(uint *)(phVar5 + 8);
        bVar6 = uVar3 == uVar2;
        if (bVar6) {
          *(uint *)(phVar5 + 8) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
          uVar2 = uVar3;
        }
        uVar4 = (ulong)uVar2;
        UNLOCK();
      } while (!bVar6);
      if ((short)(uVar3 - 1) == 0) {
        uVar4 = (**(code **)(*(long *)phVar5 + 0x20))();
      }
    }
    *(hkpConstraintMotor **)(phVar1 + 8) = param_2;
    phVar1[2] = (hkp6DofConstraintData)0x1;
    if (this[0x220] == (hkp6DofConstraintData)0x0) {
      if (-1 < *(int *)(this + (ulong)(param_1 + 8) * 4 + 0x228)) {
        uVar4 = hkString::memCpy((void *)((long)*(int *)(this + (ulong)(param_1 + 8) * 4 + 0x228) +
                                         *(long *)(this + 0x2a0)),phVar1,0x20);
        return uVar4;
      }
      this[0x220] = (hkp6DofConstraintData)0x1;
    }
  }
  return uVar4;
}

