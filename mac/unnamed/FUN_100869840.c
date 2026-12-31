// FUN_100869840  macOS 0x100869840

undefined1  [16] FUN_100869840(long param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong *puVar4;
  ulong *puVar5;
  int iVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar7 = *(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x10) + 0x20) + 0x10) + 0x10) + 0x78;
    uVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (uVar7,param_2);
    if (uVar1 == 0) {
      uVar1 = FUN_10080c460(param_2);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(uVar7,uVar1);
    }
  }
  lVar3 = *(long *)(*(long *)(param_1 + 0x10) + 0x20);
  lVar2 = 0;
  puVar4 = (ulong *)0x0;
  if (lVar3 != 0) {
    puVar4 = (ulong *)0x0;
    do {
      if (0 < *(int *)(lVar3 + 0x48)) {
        puVar5 = *(ulong **)(lVar3 + 0x40);
        iVar6 = 0;
        do {
          if (*puVar5 == uVar1) {
            lVar2 = 0;
            puVar4 = (ulong *)0x0;
            if (puVar5 != (ulong *)0x0) {
              lVar2 = param_1;
              puVar4 = puVar5;
            }
            goto LAB_1008698f1;
          }
          iVar6 = iVar6 + 1;
          puVar5 = puVar5 + 4;
        } while (iVar6 < *(int *)(lVar3 + 0x48));
      }
      lVar3 = *(long *)(lVar3 + 0x28);
      lVar2 = 0;
    } while (lVar3 != 0);
  }
LAB_1008698f1:
  auVar8._8_8_ = puVar4;
  auVar8._0_8_ = lVar2;
  return auVar8;
}

