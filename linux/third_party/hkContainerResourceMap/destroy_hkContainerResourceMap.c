// hkContainerResourceMap::~hkContainerResourceMap()  Linux 0x137de10

/* hkContainerResourceMap::~hkContainerResourceMap() */

void __thiscall hkContainerResourceMap::~hkContainerResourceMap(hkContainerResourceMap *this)

{
  *(undefined ***)this = &PTR_findObjectByName_019d92b0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 8));
  *(undefined ***)this = &PTR___cxa_pure_virtual_019d9370;
  return;
}

