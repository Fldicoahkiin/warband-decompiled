// FUN_10086d980  macOS 0x10086d980

int FUN_10086d980(long *param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  ulong *puVar4;
  int iVar5;
  ulong uVar6;
  
  if (param_2 == 0) {
    uVar3 = 0;
    if (param_1 == (long *)0x0) {
      return -1;
    }
  }
  else {
    uVar6 = *(long *)(param_1[2] + 0x10) + 0x78;
    uVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (uVar6,param_2);
    if (uVar3 == 0) {
      uVar3 = FUN_10080c460(param_2);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(uVar6,uVar3);
    }
  }
  do {
    if (0 < (int)param_1[9]) {
      puVar4 = (ulong *)param_1[8];
      iVar5 = 0;
      do {
        if (*puVar4 == uVar3) {
          iVar1 = (**(code **)(*param_1 + 0x50))(param_1);
          iVar2 = (**(code **)(*param_1 + 0x38))(param_1);
          return (iVar1 - iVar2) + iVar5;
        }
        iVar5 = iVar5 + 1;
        puVar4 = puVar4 + 4;
      } while (iVar5 < (int)param_1[9]);
    }
    param_1 = (long *)param_1[5];
  } while (param_1 != (long *)0x0);
  return -1;
}

