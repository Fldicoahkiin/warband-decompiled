// hkpConstraintInstance::setFixedRigidBodyPointersToZero(hkpWorld*)  macOS 0x1007ba0d0

void FUN_1007ba0d0(long param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  long *plVar4;
  uint uVar5;
  
  plVar2 = *(long **)(param_1 + 0x28);
  plVar4 = *(long **)(param_2 + 0x38);
  if (plVar2 == plVar4) {
    if (0xffff < *(uint *)(plVar2 + 1)) {
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        uVar5 = uVar1 + 0xffff & 0xffff;
        cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar2 + 1);
      } while (cVar3 == '\0');
      if (uVar5 == 0) {
        (**(code **)(*plVar2 + 0x20))(plVar2);
      }
    }
    *(undefined8 *)(param_1 + 0x28) = 0;
    plVar4 = *(long **)(param_2 + 0x38);
  }
  plVar2 = *(long **)(param_1 + 0x30);
  if (plVar2 == plVar4) {
    if (0xffff < *(uint *)(plVar2 + 1)) {
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        uVar5 = uVar1 + 0xffff & 0xffff;
        cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar2 + 1);
      } while (cVar3 == '\0');
      if (uVar5 == 0) {
        (**(code **)(*plVar2 + 0x20))(plVar2);
      }
    }
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  return;
}

