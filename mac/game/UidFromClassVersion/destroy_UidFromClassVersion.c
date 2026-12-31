// hkVersionPatchManager::UidFromClassVersion::~UidFromClassVersion()  macOS 0x10085fe40

void FUN_10085fe40(hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *param_1)

{
  Dummy *this;
  char cVar1;
  undefined8 uVar2;
  void *pvVar3;
  
  this = (Dummy *)(param_1 + 0x28);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator();
  cVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this);
  while (cVar1 != '\0') {
    uVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue(this);
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    FUN_1008060e0(*(undefined8 *)((long)pvVar3 + 0x58),uVar2);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext(this);
    cVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this);
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)this);
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (-1 < *(int *)(param_1 + 0x24)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,*(undefined8 *)(param_1 + 0x18),*(int *)(param_1 + 0x24) << 3);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0x80000000;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(param_1);
  return;
}

