// FUN_0132b4e0  Linux 0x132b4e0

void FUN_0132b4e0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_01968110;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(param_1 + 1),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(param_1 + 1))
  ;
  *param_1 = &PTR__EntitySelector_019d1a30;
  operator_delete(param_1);
  return;
}

