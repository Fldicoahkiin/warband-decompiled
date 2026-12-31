// hkMap<unsigned long, unsigned long, hkMapOperations<unsigned long>, hkContainerHeapAllocator>::~hkMap()  Linux 0x10f8d50

/* hkMap<unsigned long, unsigned long, hkMapOperations<unsigned long>,
   hkContainerHeapAllocator>::~hkMap() */

void __thiscall
hkMap<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>,hkContainerHeapAllocator>::~hkMap
          (hkMap<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>,hkContainerHeapAllocator>
           *this)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)this,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)this);
  return;
}

