// hkRenamedClassNameRegistry::~hkRenamedClassNameRegistry()  Linux 0x11ace40

/* hkRenamedClassNameRegistry::~hkRenamedClassNameRegistry() */

void __thiscall
hkRenamedClassNameRegistry::~hkRenamedClassNameRegistry(hkRenamedClassNameRegistry *this)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  
  *(undefined ***)this = &PTR__hkRenamedClassNameRegistry_019bb430;
  plVar2 = *(long **)(this + 0x28);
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
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x10));
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

