// FUN_011b6be0  Linux 0x11b6be0

void FUN_011b6be0(undefined8 *param_1)

{
  undefined8 *in_FS_OFFSET;
  
  *param_1 = &PTR_FUN_0194b170;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(param_1 + 4),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(param_1 + 4))
  ;
  *param_1 = &PTR__NameFromAddress_019bb7b0;
                    /* WARNING: Could not recover jumptable at 0x011b6c48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),param_1,8);
  return;
}

