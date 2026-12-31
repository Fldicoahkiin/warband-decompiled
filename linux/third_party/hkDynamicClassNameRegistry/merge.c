// hkDynamicClassNameRegistry::merge(hkStringMap<hkClass const*, hkContainerHeapAllocator> const&)  Linux 0x11acc20

/* hkDynamicClassNameRegistry::merge(hkStringMap<hkClass const*, hkContainerHeapAllocator> const&)
    */

void __thiscall
hkDynamicClassNameRegistry::merge(hkDynamicClassNameRegistry *this,hkStringMap *param_1)

{
  code *pcVar1;
  char cVar2;
  Dummy *pDVar3;
  undefined8 uVar4;
  
  pDVar3 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator
                              ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                               param_1);
  while( true ) {
    cVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                      ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)param_1,
                       pDVar3);
    if (cVar2 == '\0') break;
    pcVar1 = *(code **)(*(long *)this + 0x48);
    uVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                      ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)param_1,
                       pDVar3);
    (*pcVar1)(this,uVar4,0);
    pDVar3 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext
                                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                                 param_1,pDVar3);
  }
  return;
}

