// hkDynamicClassNameRegistry::getClasses(hkArray<hkClass const*, hkContainerHeapAllocator>&) const  Linux 0x11acb30

/* hkDynamicClassNameRegistry::getClasses(hkArray<hkClass const*, hkContainerHeapAllocator>&) const
    */

void __thiscall
hkDynamicClassNameRegistry::getClasses(hkDynamicClassNameRegistry *this,hkArray *param_1)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  long lVar1;
  char cVar2;
  Dummy *pDVar3;
  undefined8 uVar4;
  uint uVar5;
  
  this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x18);
  pDVar3 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator
                              (this_00);
  while( true ) {
    cVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this_00,pDVar3)
    ;
    if (cVar2 == '\0') break;
    uVar5 = *(uint *)(param_1 + 8);
    if (uVar5 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,8);
      uVar5 = *(uint *)(param_1 + 8);
    }
    lVar1 = *(long *)param_1;
    *(uint *)(param_1 + 8) = uVar5 + 1;
    uVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                      (this_00,pDVar3);
    *(undefined8 *)(lVar1 + (long)(int)uVar5 * 8) = uVar4;
    pDVar3 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext
                                (this_00,pDVar3);
  }
  return;
}

