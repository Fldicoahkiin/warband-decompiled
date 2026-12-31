// hkDataWorldNative::~hkDataWorldNative()  Linux 0x1358e00

/* hkDataWorldNative::~hkDataWorldNative() */

void __thiscall hkDataWorldNative::~hkDataWorldNative(hkDataWorldNative *this)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  uint uVar1;
  char cVar2;
  Dummy *pDVar3;
  long *plVar4;
  bool bVar5;
  
  this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x28);
  *(undefined ***)this = &PTR__hkDataWorldNative_019d80b0;
  pDVar3 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator
                              (this_00);
  while (cVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                           (this_00,pDVar3), cVar2 != '\0') {
    plVar4 = (long *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                               (this_00,pDVar3);
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
    pDVar3 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext
                                (this_00,pDVar3);
  }
  *(undefined4 *)(this + 0x160) = 0;
  if (-1 < (int)*(uint *)(this + 0x164)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x158),
               *(uint *)(this + 0x164) & 0x3fffffff);
  }
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x164) = 0x80000000;
  hkTypeManager::~hkTypeManager((hkTypeManager *)(this + 0x58));
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(this_00);
  plVar4 = *(long **)(this + 0x20);
  if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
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
  *(undefined8 *)(this + 0x20) = 0;
  plVar4 = *(long **)(this + 0x18);
  if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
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
  *(undefined8 *)(this + 0x18) = 0;
  plVar4 = *(long **)(this + 0x10);
  if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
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
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

