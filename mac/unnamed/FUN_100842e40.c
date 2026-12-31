// FUN_100842e40  macOS 0x100842e40

void FUN_100842e40(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dbe950;
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)(param_1 + 2));
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )(param_1 + 2));
  return;
}

