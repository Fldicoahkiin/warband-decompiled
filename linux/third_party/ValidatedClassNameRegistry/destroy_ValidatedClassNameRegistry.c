// ValidatedClassNameRegistry::~ValidatedClassNameRegistry()  Linux 0x11acd20

/* ValidatedClassNameRegistry::~ValidatedClassNameRegistry() */

void __thiscall
ValidatedClassNameRegistry::~ValidatedClassNameRegistry(ValidatedClassNameRegistry *this)

{
  *(undefined ***)this = &PTR__hkDynamicClassNameRegistry_019bb390;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x18));
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

