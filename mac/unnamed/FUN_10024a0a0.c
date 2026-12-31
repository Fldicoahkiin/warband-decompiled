// FUN_10024a0a0  macOS 0x10024a0a0

void FUN_10024a0a0(undefined8 *param_1)

{
  Dummy *this;
  uint uVar1;
  char cVar2;
  long *plVar3;
  uint uVar4;
  
  *param_1 = &PTR_thunk_FUN_10024a0a0_100c9b9a0;
  this = (Dummy *)(param_1 + 4);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator();
  while( true ) {
    cVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this);
    if (cVar2 == '\0') break;
    plVar3 = (long *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue(this)
    ;
    if (0xffff < *(uint *)(plVar3 + 1)) {
      do {
        uVar1 = *(uint *)(plVar3 + 1);
        uVar4 = uVar1 + 0xffff & 0xffff;
        cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar4,plVar3 + 1);
      } while (cVar2 == '\0');
      if (uVar4 == 0) {
        (**(code **)(*plVar3 + 0x20))(plVar3);
      }
    }
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext(this);
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::clear();
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)this);
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],*(int *)((long)param_1 + 0x1c) << 3);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  return;
}

