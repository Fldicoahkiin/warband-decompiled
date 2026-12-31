// hkBindingClassNameRegistry::registerRenames(hkStringMap<char const*, hkContainerHeapAllocator> const&)  Linux 0x11c96e0

/* hkBindingClassNameRegistry::registerRenames(hkStringMap<char const*, hkContainerHeapAllocator>
   const&) */

void __thiscall
hkBindingClassNameRegistry::registerRenames(hkBindingClassNameRegistry *this,hkStringMap *param_1)

{
  Dummy *pDVar1;
  ulong uVar2;
  char cVar3;
  ulong uVar4;
  
  pDVar1 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator
                              ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                               param_1);
  while( true ) {
    cVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                      ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)param_1,
                       pDVar1);
    if (cVar3 == '\0') break;
    uVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey
                      ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)param_1,
                       pDVar1);
    uVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                      ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)param_1,
                       pDVar1);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
              ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x48),
               uVar2,uVar4);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
              ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x60),
               uVar4,uVar2);
  }
  return;
}

