// hkChainedClassNameRegistry::~hkChainedClassNameRegistry()  Linux 0x134b210

/* hkChainedClassNameRegistry::~hkChainedClassNameRegistry() */

void __thiscall
hkChainedClassNameRegistry::~hkChainedClassNameRegistry(hkChainedClassNameRegistry *this)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  
  *(undefined ***)this = &PTR__hkChainedClassNameRegistry_019d5c50;
  plVar2 = *(long **)(this + 0x30);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar3 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar3) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(undefined ***)this = &PTR__hkDynamicClassNameRegistry_019bb390;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x18));
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

