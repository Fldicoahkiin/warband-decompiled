// hkBindingClassNameRegistry::~hkBindingClassNameRegistry()  Linux 0x11ca1c0

/* hkBindingClassNameRegistry::~hkBindingClassNameRegistry() */

void __thiscall
hkBindingClassNameRegistry::~hkBindingClassNameRegistry(hkBindingClassNameRegistry *this)

{
  *(undefined ***)this = &PTR__hkBindingClassNameRegistry_019bbc90;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x60));
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x48));
  ClassAllocationsTracker::~ClassAllocationsTracker((ClassAllocationsTracker *)(this + 0x38));
  hkChainedClassNameRegistry::~hkChainedClassNameRegistry((hkChainedClassNameRegistry *)this);
  return;
}

