// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::~hkMultiMap()  Linux 0x1389440

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::~hkMultiMap() */

void __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::~hkMultiMap(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
              *this)

{
  if (*(int *)(this + 8) < 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x01389464. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
            (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)this,
             (*(int *)(this + 0xc) + 1) * 0x10,*(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
  ;
  return;
}

