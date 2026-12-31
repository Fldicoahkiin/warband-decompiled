// FUN_10073c240  macOS 0x10073c240

void FUN_10073c240(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  char cVar6;
  uint uVar7;
  long lVar8;
  
  iVar1 = *(int *)(param_2 + 0x38);
  lVar3 = *(long *)(param_1 + 0x10);
  lVar4 = *(long *)(param_2 + 0x28);
  if ((lVar4 != 0) && (0xffff < *(uint *)(lVar4 + 8))) {
    do {
      uVar2 = *(uint *)(lVar4 + 8);
      cVar6 = _OSAtomicCompareAndSwap32
                        (uVar2,uVar2 + 1 & 0xffff | uVar2 & 0xffff0000,(uint *)(lVar4 + 8));
    } while (cVar6 == '\0');
  }
  lVar8 = (long)iVar1 * 0x38;
  plVar5 = *(long **)(lVar3 + 8 + lVar8);
  if ((plVar5 != (long *)0x0) && (0xffff < *(uint *)(plVar5 + 1))) {
    do {
      uVar2 = *(uint *)(plVar5 + 1);
      uVar7 = uVar2 + 0xffff & 0xffff;
      cVar6 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar7,plVar5 + 1);
    } while (cVar6 == '\0');
    if (uVar7 == 0) {
      (**(code **)(*plVar5 + 0x20))(plVar5);
    }
  }
  *(long *)(lVar3 + 8 + lVar8) = lVar4;
  return;
}

