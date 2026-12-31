// hkClassPointerVtable::TypeInfoRegistry::~TypeInfoRegistry()  Linux 0x134b5d0

/* hkClassPointerVtable::TypeInfoRegistry::~TypeInfoRegistry() */

void __thiscall hkClassPointerVtable::TypeInfoRegistry::~TypeInfoRegistry(TypeInfoRegistry *this)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  uint uVar1;
  long *plVar2;
  char cVar3;
  Dummy *pDVar4;
  long lVar5;
  undefined8 *in_FS_OFFSET;
  bool bVar6;
  
  this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x38);
  *(undefined ***)this = &PTR__TypeInfoRegistry_019d5d10;
  pDVar4 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator
                              (this_00);
  while (cVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                           (this_00,pDVar4), cVar3 != '\0') {
    lVar5 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                      (this_00,pDVar4);
    if (lVar5 != 0) {
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar5,0x30);
    }
    pDVar4 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext
                                (this_00,pDVar4);
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(this_00);
  plVar2 = *(long **)(this + 0x30);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar6 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar6) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined ***)this = &PTR__hkTypeInfoRegistry_019d5af0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x10));
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

