// hkMap<unsigned long, unsigned long, hkMapOperations<unsigned long>, hkContainerHeapAllocator>::findOrInsertKey(unsigned long, unsigned long)  Linux 0x10f8db0

/* hkMap<unsigned long, unsigned long, hkMapOperations<unsigned long>,
   hkContainerHeapAllocator>::findOrInsertKey(unsigned long, unsigned long) */

void __thiscall
hkMap<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>,hkContainerHeapAllocator>::
findOrInsertKey(hkMap<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>,hkContainerHeapAllocator>
                *this,ulong param_1,ulong param_2)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findOrInsertKey
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)this,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,param_2);
  return;
}

