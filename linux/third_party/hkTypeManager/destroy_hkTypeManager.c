// hkTypeManager::~hkTypeManager()  Linux 0x13693f0

/* hkTypeManager::~hkTypeManager() */

void __thiscall hkTypeManager::~hkTypeManager(hkTypeManager *this)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  char cVar1;
  Dummy *pDVar2;
  char *pcVar3;
  
  this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x68);
  *(undefined ***)this = &PTR__hkTypeManager_019d8a70;
  hkFreeList::freeAllMemory((hkFreeList *)(this + 0x90));
  hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
  ::~hkMultiMap((hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
                 *)(this + 0x80));
  pDVar2 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator
                              (this_00);
  while( true ) {
    cVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this_00,pDVar2)
    ;
    if (cVar1 == '\0') break;
    pcVar3 = (char *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey
                               (this_00,pDVar2);
    hkString::strFree(pcVar3,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
    pDVar2 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext
                                (this_00,pDVar2);
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::clear(this_00);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(this_00);
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

