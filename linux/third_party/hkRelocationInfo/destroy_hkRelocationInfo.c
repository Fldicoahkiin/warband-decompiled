// hkRelocationInfo::~hkRelocationInfo()  Linux 0x13682e0

/* hkRelocationInfo::~hkRelocationInfo() */

void __thiscall hkRelocationInfo::~hkRelocationInfo(hkRelocationInfo *this)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  char cVar1;
  Dummy *pDVar2;
  char *pcVar3;
  undefined8 *in_FS_OFFSET;
  
  this_00 = *(hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> **)(this + 0x40);
  if (this_00 != (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)0x0) {
    pDVar2 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator
                                (this_00);
    while( true ) {
      cVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                        (this_00,pDVar2);
      if (cVar1 == '\0') break;
      pcVar3 = (char *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey
                                 (this_00,pDVar2);
      hkString::strFree(pcVar3,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
      pDVar2 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext
                                  (this_00,pDVar2);
    }
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::clear(this_00);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(this_00);
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0x18);
  }
  *(undefined4 *)(this + 0x38) = 0;
  if (-1 < *(int *)(this + 0x3c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x30),
               *(int *)(this + 0x3c) << 4);
  }
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined4 *)(this + 0x28) = 0;
  if (-1 < *(int *)(this + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),
               *(int *)(this + 0x2c) << 4);
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) << 5);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined4 *)(this + 8) = 0;
  if (-1 < *(int *)(this + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)this,*(int *)(this + 0xc) << 3);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

