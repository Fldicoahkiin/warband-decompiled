// FUN_011c3760  Linux 0x11c3760

void FUN_011c3760(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_019604f0;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(param_1 + 3),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(param_1 + 3))
  ;
  *param_1 = &PTR__ObjectListener_019bb970;
  return;
}

