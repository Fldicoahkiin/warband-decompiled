// FUN_011c3700  Linux 0x11c3700

void FUN_011c3700(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_019604b0;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(param_1 + 6),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(param_1 + 6))
  ;
  *param_1 = &PTR__ObjectListener_019bb970;
  return;
}

