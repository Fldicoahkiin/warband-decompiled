// FUN_100850620  macOS 0x100850620

void FUN_100850620(long param_1,long *param_2)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  
  if ((param_2 != (long *)0x0) && (0xffff < *(uint *)(param_2 + 1))) {
    do {
      uVar1 = *(uint *)(param_2 + 1);
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,param_2 + 1);
    } while (cVar3 == '\0');
  }
  iVar5 = -1;
  if (0 < *(int *)(param_1 + 0x28)) {
    lVar6 = 0;
    do {
      if (*(long **)(*(long *)(param_1 + 0x20) + lVar6 * 8) == param_2) {
        iVar5 = (int)lVar6;
        break;
      }
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 < *(int *)(param_1 + 0x28));
  }
  if ((param_2 != (long *)0x0) && (0xffff < *(uint *)(param_2 + 1))) {
    do {
      uVar1 = *(uint *)(param_2 + 1);
      uVar7 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar7,param_2 + 1);
    } while (cVar3 == '\0');
    if (uVar7 == 0) {
      (**(code **)(*param_2 + 0x20))(param_2);
    }
  }
  if (-1 < iVar5) {
    lVar8 = (long)iVar5;
    lVar6 = *(long *)(param_1 + 0x20);
    plVar2 = *(long **)(lVar6 + lVar8 * 8);
    if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        uVar7 = uVar1 + 0xffff & 0xffff;
        cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar7,plVar2 + 1);
      } while (cVar3 == '\0');
      if (uVar7 == 0) {
        (**(code **)(*plVar2 + 0x20))(plVar2);
      }
    }
    *(undefined8 *)(lVar6 + lVar8 * 8) = 0;
    iVar4 = *(int *)(param_1 + 0x28) + -1;
    *(int *)(param_1 + 0x28) = iVar4;
    iVar5 = (iVar4 - iVar5) * 8;
    if (0 < iVar5) {
      lVar6 = *(long *)(param_1 + 0x20) + 8 + lVar8 * 8;
      lVar8 = 0;
      do {
        *(undefined8 *)(lVar6 + -8 + lVar8) = *(undefined8 *)(lVar6 + lVar8);
        lVar8 = lVar8 + 8;
      } while ((int)lVar8 < iVar5);
    }
  }
  return;
}

