// FUN_1008509b0  macOS 0x1008509b0

void FUN_1008509b0(long param_1,long *param_2)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  
  if ((param_2 != (long *)0x0) && (0xffff < *(uint *)(param_2 + 1))) {
    do {
      uVar1 = *(uint *)(param_2 + 1);
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,param_2 + 1);
    } while (cVar3 == '\0');
  }
  iVar7 = -1;
  if (0 < *(int *)(param_1 + 0x38)) {
    lVar5 = 0;
    do {
      if (*(long **)(*(long *)(param_1 + 0x30) + lVar5 * 8) == param_2) {
        iVar7 = (int)lVar5;
        break;
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < *(int *)(param_1 + 0x38));
  }
  if ((param_2 != (long *)0x0) && (0xffff < *(uint *)(param_2 + 1))) {
    do {
      uVar1 = *(uint *)(param_2 + 1);
      uVar6 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,param_2 + 1);
    } while (cVar3 == '\0');
    if (uVar6 == 0) {
      (**(code **)(*param_2 + 0x20))(param_2);
    }
  }
  if (-1 < iVar7) {
    lVar8 = (long)iVar7;
    lVar5 = *(long *)(param_1 + 0x30);
    plVar2 = *(long **)(lVar5 + lVar8 * 8);
    if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        uVar6 = uVar1 + 0xffff & 0xffff;
        cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,plVar2 + 1);
      } while (cVar3 == '\0');
      if (uVar6 == 0) {
        (**(code **)(*plVar2 + 0x20))(plVar2);
      }
    }
    *(undefined8 *)(lVar5 + lVar8 * 8) = 0;
    iVar4 = *(int *)(param_1 + 0x38) + -1;
    *(int *)(param_1 + 0x38) = iVar4;
    if (iVar4 != iVar7) {
      *(undefined8 *)(*(long *)(param_1 + 0x30) + lVar8 * 8) =
           *(undefined8 *)(*(long *)(param_1 + 0x30) + (long)iVar4 * 8);
    }
  }
  return;
}

