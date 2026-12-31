// FUN_011c36a0  Linux 0x11c36a0

void FUN_011c36a0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_01960530;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(param_1 + 3),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(param_1 + 3))
  ;
  *param_1 = &PTR__ObjectListener_019bb970;
  return;
}

