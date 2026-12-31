// hkVersionRegistry::~hkVersionRegistry()  Linux 0x11ab600

/* hkVersionRegistry::~hkVersionRegistry() */

void __thiscall hkVersionRegistry::~hkVersionRegistry(hkVersionRegistry *this)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  uint uVar1;
  char cVar2;
  Dummy *pDVar3;
  long *plVar4;
  bool bVar5;
  
  this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x20);
  *(undefined ***)this = &PTR__hkVersionRegistry_019bb330;
  pDVar3 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator
                              (this_00);
  cVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this_00,pDVar3);
  while (cVar2 != '\0') {
    plVar4 = (long *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                               (this_00,pDVar3);
    if (*(short *)((long)plVar4 + 10) != 0) {
      do {
        uVar1 = *(uint *)(plVar4 + 1);
        LOCK();
        bVar5 = uVar1 == *(uint *)(plVar4 + 1);
        if (bVar5) {
          *(uint *)(plVar4 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar5);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar4 + 0x20))();
      }
    }
    pDVar3 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext
                                (this_00,pDVar3);
    cVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this_00,pDVar3)
    ;
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::clear(this_00);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(this_00);
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) * 8);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

