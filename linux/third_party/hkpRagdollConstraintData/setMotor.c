// hkpRagdollConstraintData::setMotor(hkpRagdollConstraintData::MotorIndex, hkpConstraintMotor*)  Linux 0x123dab0

/* hkpRagdollConstraintData::setMotor(hkpRagdollConstraintData::MotorIndex, hkpConstraintMotor*) */

void __thiscall
hkpRagdollConstraintData::setMotor(hkpRagdollConstraintData *this,int param_2,long param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  bool bVar4;
  
  if ((param_3 != 0) && (*(short *)(param_3 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(param_3 + 8);
      LOCK();
      bVar4 = uVar1 == *(uint *)(param_3 + 8);
      if (bVar4) {
        *(uint *)(param_3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar4);
  }
  lVar3 = (long)param_2;
  plVar2 = *(long **)(this + lVar3 * 8 + 0x100);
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
      *(long *)(this + lVar3 * 8 + 0x100) = param_3;
      return;
    }
  }
  *(long *)(this + lVar3 * 8 + 0x100) = param_3;
  return;
}

