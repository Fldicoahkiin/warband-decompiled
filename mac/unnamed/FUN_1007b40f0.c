// FUN_1007b40f0  macOS 0x1007b40f0

void FUN_1007b40f0(long param_1)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (0 < iVar1) {
    lVar6 = 0;
    do {
      plVar3 = *(long **)(*(long *)(param_1 + 0x10) + lVar6 * 8);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar2 = *(uint *)(plVar3 + 1);
          uVar5 = uVar2 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar5,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 != iVar1);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  iVar1 = *(int *)(param_1 + 0x48);
  if (0 < iVar1) {
    lVar6 = 0;
    do {
      plVar3 = *(long **)(*(long *)(param_1 + 0x40) + lVar6 * 8);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar2 = *(uint *)(plVar3 + 1);
          uVar5 = uVar2 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar5,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 != iVar1);
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  iVar1 = *(int *)(param_1 + 0x28);
  if (0 < iVar1) {
    lVar6 = 0;
    do {
      plVar3 = *(long **)(*(long *)(param_1 + 0x20) + lVar6 * 8);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar2 = *(uint *)(plVar3 + 1);
          uVar5 = uVar2 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar5,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 != iVar1);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  iVar1 = *(int *)(param_1 + 0x38);
  if (0 < iVar1) {
    lVar6 = 0;
    do {
      plVar3 = *(long **)(*(long *)(param_1 + 0x30) + lVar6 * 8);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar2 = *(uint *)(plVar3 + 1);
          uVar5 = uVar2 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar5,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 != iVar1);
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}

