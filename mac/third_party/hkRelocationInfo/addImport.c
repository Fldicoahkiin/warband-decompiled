// hkRelocationInfo::addImport(int, char const*)  macOS 0x100863210

void FUN_100863210(long param_1,undefined4 param_2,undefined8 param_3)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  void *pvVar4;
  Dummy *pDVar5;
  ulong uVar6;
  ulong uVar7;
  
  pDVar5 = *(Dummy **)(param_1 + 0x40);
  if (pDVar5 == (Dummy *)0x0) {
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    pDVar5 = (Dummy *)(**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                                (*(long **)((long)pvVar4 + 0x58),0x18);
    *(undefined8 *)(pDVar5 + 0x10) = 0;
    *(undefined8 *)(pDVar5 + 8) = 0;
    *(undefined8 *)pDVar5 = 0;
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(pDVar5);
    *(Dummy **)(param_1 + 0x40) = pDVar5;
  }
  uVar6 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey((ulong)pDVar5);
  cVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(pDVar5);
  if (cVar2 == '\0') {
    uVar7 = FUN_10080c3f0(param_3,&DAT_103b87f60);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert((ulong)pDVar5,uVar7);
  }
  else {
    uVar7 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey(pDVar5);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::setValue(pDVar5,uVar6);
  }
  uVar3 = *(uint *)(param_1 + 0x38);
  if (uVar3 == (*(uint *)(param_1 + 0x3c) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x30,0x10);
    uVar3 = *(uint *)(param_1 + 0x38);
  }
  lVar1 = *(long *)(param_1 + 0x30);
  *(undefined4 *)(lVar1 + (long)(int)uVar3 * 0x10) = param_2;
  *(ulong *)(lVar1 + 8 + (long)(int)uVar3 * 0x10) = uVar7;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  return;
}

