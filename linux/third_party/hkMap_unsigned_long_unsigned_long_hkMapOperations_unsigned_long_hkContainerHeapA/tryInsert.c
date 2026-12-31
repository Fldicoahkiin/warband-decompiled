// hkMap<unsigned long, unsigned long, hkMapOperations<unsigned long>, hkContainerHeapAllocator>::tryInsert(unsigned long, unsigned long, hkResult&)  Linux 0x10f8d90

/* hkMap<unsigned long, unsigned long, hkMapOperations<unsigned long>,
   hkContainerHeapAllocator>::tryInsert(unsigned long, unsigned long, hkResult&) */

void __thiscall
hkMap<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>,hkContainerHeapAllocator>::
tryInsert(hkMap<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>,hkContainerHeapAllocator>
          *this,ulong param_1,ulong param_2,hkResult *param_3)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::tryInsert
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)this,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,param_2,param_3);
  return;
}

