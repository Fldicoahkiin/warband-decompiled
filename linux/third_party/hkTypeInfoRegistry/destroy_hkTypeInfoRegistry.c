// hkTypeInfoRegistry::~hkTypeInfoRegistry()  Linux 0x134ae10

/* hkTypeInfoRegistry::~hkTypeInfoRegistry() */

void __thiscall hkTypeInfoRegistry::~hkTypeInfoRegistry(hkTypeInfoRegistry *this)

{
  *(undefined ***)this = &PTR__hkTypeInfoRegistry_019d5af0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x10));
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

