// hkDataWorldDict::findAllClasses(hkArray<hkDataClassImpl*, hkContainerTempAllocator>&) const  Linux 0x134c0b0

/* hkDataWorldDict::findAllClasses(hkArray<hkDataClassImpl*, hkContainerTempAllocator>&) const */

void __thiscall hkDataWorldDict::findAllClasses(hkDataWorldDict *this,hkArray *param_1)

{
  long lVar1;
  int iVar2;
  char cVar3;
  Dummy *pDVar4;
  undefined8 uVar5;
  int iVar6;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  
  lVar1 = *(long *)(this + 0x10);
  iVar6 = *(int *)(lVar1 + 0x10);
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar6) {
    iVar2 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    if (iVar6 <= iVar2) {
      iVar6 = iVar2;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_1,iVar6,8);
  }
  this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(lVar1 + 8);
  pDVar4 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator
                              (this_00);
  while( true ) {
    cVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this_00,pDVar4)
    ;
    if (cVar3 == '\0') break;
    uVar5 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                      (this_00,pDVar4);
    *(undefined8 *)(*(long *)param_1 + (long)*(int *)(param_1 + 8) * 8) = uVar5;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    pDVar4 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext
                                (this_00,pDVar4);
  }
  return;
}

