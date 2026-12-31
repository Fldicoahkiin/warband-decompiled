// FUN_0132b480  Linux 0x132b480

void FUN_0132b480(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_01968110;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(param_1 + 1),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(param_1 + 1))
  ;
  *param_1 = &PTR__EntitySelector_019d1a30;
  return;
}

