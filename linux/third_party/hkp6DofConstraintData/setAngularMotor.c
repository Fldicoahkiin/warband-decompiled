// hkp6DofConstraintData::setAngularMotor(hkp6DofConstraintData::MotorIndex, hkpConstraintMotor*)  Linux 0x12414e0

/* hkp6DofConstraintData::setAngularMotor(hkp6DofConstraintData::MotorIndex, hkpConstraintMotor*) */

void __thiscall
hkp6DofConstraintData::setAngularMotor(hkp6DofConstraintData *this,int param_2,long *param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  bool bVar4;
  
  if (param_2 == 3) {
    setAngularMotor(this,1);
    setAngularMotor(this,2,param_3);
    param_2 = 0;
  }
  lVar3 = (long)param_2;
  plVar2 = *(long **)(this + lVar3 * 8 + 0x110);
  if (plVar2 != param_3) {
    if ((param_3 != (long *)0x0) && (*(short *)((long)param_3 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(param_3 + 1);
        LOCK();
        bVar4 = uVar1 == *(uint *)(param_3 + 1);
        if (bVar4) {
          *(uint *)(param_3 + 1) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar4);
      plVar2 = *(long **)(this + lVar3 * 8 + 0x110);
    }
    if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        LOCK();
        bVar4 = uVar1 == *(uint *)(plVar2 + 1);
        if (bVar4) {
          *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar4);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar2 + 0x20))();
      }
    }
    *(long **)(this + lVar3 * 8 + 0x110) = param_3;
    this[0xd2] = (hkp6DofConstraintData)0x1;
    if (this[0x220] == (hkp6DofConstraintData)0x0) {
      if (-1 < *(int *)(this + 0x230)) {
        hkString::memCpy((void *)((long)*(int *)(this + 0x230) + *(long *)(this + 0x2a0)),
                         this + 0xd0,0x60);
        return;
      }
      this[0x220] = (hkp6DofConstraintData)0x1;
    }
  }
  return;
}

