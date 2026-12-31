// hkBindingClassNameRegistry::hkBindingClassNameRegistry(hkVersionRegistry::ClassRename const*, hkClassNameRegistry const*)  Linux 0x11ca240

/* hkBindingClassNameRegistry::hkBindingClassNameRegistry(hkVersionRegistry::ClassRename const*,
   hkClassNameRegistry const*) */

void __thiscall
hkBindingClassNameRegistry::hkBindingClassNameRegistry
          (hkBindingClassNameRegistry *this,ClassRename *param_1,hkClassNameRegistry *param_2)

{
  ulong uVar1;
  
  hkChainedClassNameRegistry::hkChainedClassNameRegistry((hkChainedClassNameRegistry *)this,param_2)
  ;
  *(undefined ***)this = &PTR__hkBindingClassNameRegistry_019bbc90;
  ClassAllocationsTracker::ClassAllocationsTracker((ClassAllocationsTracker *)(this + 0x38));
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x48));
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x60));
  if ((param_1 != (ClassRename *)0x0) && (uVar1 = *(ulong *)param_1, uVar1 != 0)) {
    do {
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x48),
                 uVar1,*(ulong *)(param_1 + 8));
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x60),
                 *(ulong *)(param_1 + 8),*(ulong *)param_1);
      uVar1 = *(ulong *)(param_1 + 0x10);
      param_1 = param_1 + 0x10;
    } while (uVar1 != 0);
  }
  return;
}

