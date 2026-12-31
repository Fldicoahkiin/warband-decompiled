// hkDefaultClassNameRegistry::~hkDefaultClassNameRegistry()  Linux 0x134ae40

/* hkDefaultClassNameRegistry::~hkDefaultClassNameRegistry() */

void __thiscall
hkDefaultClassNameRegistry::~hkDefaultClassNameRegistry(hkDefaultClassNameRegistry *this)

{
  *(undefined ***)this = &PTR__hkDynamicClassNameRegistry_019bb390;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x18));
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

