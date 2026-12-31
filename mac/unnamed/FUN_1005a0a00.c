// FUN_1005a0a00  macOS 0x1005a0a00

void FUN_1005a0a00(undefined8 param_1,undefined8 param_2,long *param_3)

{
  ulong uVar1;
  long lVar2;
  char cVar3;
  ulong *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined **ppuVar8;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_58 [24];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_1,"className");
  FUN_1007f31a0(local_40,param_2,"className");
  cVar3 = FUN_1007f3220(local_30);
  if (cVar3 != '\0') {
    cVar3 = FUN_1007f3220(local_40);
    if (cVar3 != '\0') {
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_58);
      ppuVar8 = &PTR_PTR_1011a2ae8;
      do {
        if ((ulong *)*ppuVar8 != (ulong *)0x0) {
          lVar7 = 0;
          uVar1 = *(ulong *)*ppuVar8;
          while (uVar1 != 0) {
            hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                      ((ulong)local_58,uVar1);
            lVar2 = lVar7 + 0x10;
            lVar7 = lVar7 + 0x10;
            uVar1 = *(ulong *)(*ppuVar8 + lVar2);
          }
        }
        ppuVar8 = (undefined **)ppuVar8[3];
      } while (ppuVar8 != (undefined **)0x0);
      puVar4 = (ulong *)FUN_1007f3260(local_30,0);
      lVar7 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                        ((ulong)local_58,*puVar4);
      if (lVar7 != 0) {
        uVar5 = FUN_10080c460(lVar7);
        (**(code **)(*param_3 + 0x28))(param_3,uVar5);
        puVar6 = (undefined8 *)FUN_1007f3260(local_40,0);
        *puVar6 = uVar5;
      }
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_58);
    }
  }
  return;
}

