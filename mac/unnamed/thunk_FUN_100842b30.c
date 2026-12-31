// thunk_FUN_100842b30  macOS 0x100842c40

void thunk_FUN_100842b30(undefined8 *param_1)

{
  Dummy *this;
  uint uVar1;
  long *plVar2;
  char cVar3;
  long lVar4;
  void *pvVar5;
  uint uVar6;
  
  *param_1 = &PTR_thunk_FUN_100842b30_100dc7b10;
  this = (Dummy *)(param_1 + 7);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator();
  cVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this);
  while (cVar3 != '\0') {
    lVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue(this);
    if (lVar4 != 0) {
      pvVar5 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x18))
                (*(long **)((long)pvVar5 + 0x58),lVar4,0x30);
    }
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext(this);
    cVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this);
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)this);
  plVar2 = (long *)param_1[6];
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
  param_1[6] = 0;
  *param_1 = PTR_vtable_100c10358 + 0x10;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(param_1 + 2));
  return;
}

