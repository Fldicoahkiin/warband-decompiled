// hkContainerResourceMap::~hkContainerResourceMap()  Linux 0x137de40

/* hkContainerResourceMap::~hkContainerResourceMap() */

void __thiscall hkContainerResourceMap::~hkContainerResourceMap(hkContainerResourceMap *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR_findObjectByName_019d92b0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 8));
  *(undefined ***)this = &PTR___cxa_pure_virtual_019d9370;
                    /* WARNING: Could not recover jumptable at 0x0137de90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,0x20);
  return;
}

