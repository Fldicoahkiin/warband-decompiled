// hkTypeInfoRegistry::merge(hkTypeInfoRegistry const&)  Linux 0x134ad30

/* hkTypeInfoRegistry::merge(hkTypeInfoRegistry const&) */

void __thiscall hkTypeInfoRegistry::merge(hkTypeInfoRegistry *this,hkTypeInfoRegistry *param_1)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  ulong uVar1;
  ulong uVar2;
  char cVar3;
  Dummy *pDVar4;
  
  this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(param_1 + 0x10);
  pDVar4 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator
                              (this_00);
  while( true ) {
    cVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this_00,pDVar4)
    ;
    if (cVar3 == '\0') break;
    uVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                      (this_00,pDVar4);
    uVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey(this_00,pDVar4);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
              ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x10),
               uVar2,uVar1);
    pDVar4 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext
                                (this_00,pDVar4);
  }
  return;
}

