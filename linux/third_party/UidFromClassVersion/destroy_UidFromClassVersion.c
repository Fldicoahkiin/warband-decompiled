// hkVersionPatchManager::UidFromClassVersion::~UidFromClassVersion()  Linux 0x136bec0

/* hkVersionPatchManager::UidFromClassVersion::~UidFromClassVersion() */

void __thiscall
hkVersionPatchManager::UidFromClassVersion::~UidFromClassVersion(UidFromClassVersion *this)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  char cVar1;
  Dummy *pDVar2;
  void *pvVar3;
  undefined8 *in_FS_OFFSET;
  
  this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x28);
  pDVar2 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator
                              (this_00);
  while( true ) {
    cVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this_00,pDVar2)
    ;
    if (cVar1 == '\0') break;
    pvVar3 = (void *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                               (this_00,pDVar2);
    hkMemoryRouter::easyFree(*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),pvVar3);
    pDVar2 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext
                                (this_00,pDVar2);
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(this_00);
  *(undefined4 *)(this + 0x20) = 0;
  if (-1 < *(int *)(this + 0x24)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),
               *(int *)(this + 0x24) << 3);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)this);
  return;
}

