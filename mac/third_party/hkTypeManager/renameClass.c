// hkTypeManager::renameClass(char const*, char const*)  macOS 0x100851690

void FUN_100851690(long param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  char cVar5;
  Dummy *pDVar6;
  ulong uVar7;
  
  pDVar6 = (Dummy *)(param_1 + 0x68);
  lVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                    ((ulong)pDVar6,param_2);
  if (lVar1 != 0) {
    lVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      ((ulong)pDVar6,param_3);
    if (lVar2 == 0) {
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey((ulong)pDVar6);
      cVar5 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(pDVar6);
      if (cVar5 != '\0') {
        uVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey(pDVar6);
        FUN_10080c430(uVar3,&DAT_103b87f60);
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove(pDVar6);
      }
      uVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey
                        ((ulong)pDVar6);
      cVar5 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(pDVar6);
      if (cVar5 == '\0') {
        uVar7 = FUN_10080c3f0(param_3,&DAT_103b87f60);
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert((ulong)pDVar6,uVar7)
        ;
      }
      else {
        uVar7 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey(pDVar6);
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::setValue(pDVar6,uVar4);
      }
      *(ulong *)(lVar1 + 0x10) = uVar7;
    }
  }
  return;
}

