// FUN_1008168b0  macOS 0x1008168b0

void FUN_1008168b0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dbe950;
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)(param_1 + 2));
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )(param_1 + 2));
  return;
}

