// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::~hkCachedHashMap()  Linux 0x1101e20

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::~hkCachedHashMap() */

void __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this)

{
                    /* WARNING: Could not recover jumptable at 0x01101e3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
            (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)this,
             (*(int *)(this + 0xc) * 3 + 3) * 8,*(code **)(hkContainerHeapAllocator::s_alloc + 0x18)
            );
  return;
}

