// hkPointerMap<unsigned long, unsigned long, hkContainerHeapAllocator>::insert(unsigned long, unsigned long)  Linux 0x13eca90

/* hkPointerMap<unsigned long, unsigned long, hkContainerHeapAllocator>::insert(unsigned long,
   unsigned long) */

void __thiscall
hkPointerMap<unsigned_long,unsigned_long,hkContainerHeapAllocator>::insert
          (hkPointerMap<unsigned_long,unsigned_long,hkContainerHeapAllocator> *this,ulong param_1,
          ulong param_2)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)this,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,param_2);
  return;
}

