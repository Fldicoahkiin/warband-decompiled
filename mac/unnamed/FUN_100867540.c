// FUN_100867540  macOS 0x100867540

void FUN_100867540(long param_1,long *param_2,ulong param_3,undefined8 param_4)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong *puVar4;
  int iVar5;
  ulong uVar6;
  
  lVar1 = *param_2;
  uVar2 = 0;
  if (param_3 != 0) {
    uVar6 = *(long *)(param_1 + 0x10) + 0x78;
    uVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (uVar6,param_3);
    if (uVar2 == 0) {
      uVar2 = FUN_10080c460(param_3);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(uVar6,uVar2);
    }
  }
  lVar3 = (long)*(int *)(lVar1 + 0x48);
  lVar1 = *(long *)(lVar1 + 0x40);
  puVar4 = (ulong *)(lVar3 * 0x20 + -0x20 + lVar1);
  do {
    iVar5 = -1;
    if ((int)lVar3 < 1) break;
    lVar3 = lVar3 + -1;
    iVar5 = (int)lVar3;
    uVar6 = *puVar4;
    puVar4 = puVar4 + -4;
  } while (uVar6 != uVar2);
  *(undefined8 *)(lVar1 + 0x18 + (long)iVar5 * 0x20) = param_4;
  return;
}

