// FUN_011b6b80  Linux 0x11b6b80

void FUN_011b6b80(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0194b170;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(param_1 + 4),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(param_1 + 4))
  ;
  *param_1 = &PTR__NameFromAddress_019bb7b0;
  return;
}

