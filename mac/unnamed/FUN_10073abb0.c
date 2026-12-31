// FUN_10073abb0  macOS 0x10073abb0

void FUN_10073abb0(long param_1,int param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  uint uVar5;
  
  lVar2 = *(long *)(param_1 + 0x18);
  if ((param_3 != 0) && (0xffff < *(uint *)(param_3 + 8))) {
    do {
      uVar1 = *(uint *)(param_3 + 8);
      cVar4 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(param_3 + 8));
    } while (cVar4 == '\0');
  }
  plVar3 = *(long **)(lVar2 + (long)param_2 * 8);
  if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
    do {
      uVar1 = *(uint *)(plVar3 + 1);
      uVar5 = uVar1 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar3 + 1);
    } while (cVar4 == '\0');
    if (uVar5 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  *(long *)(lVar2 + (long)param_2 * 8) = param_3;
  return;
}

