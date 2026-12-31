// FUN_011c4950  Linux 0x11c4950

void FUN_011c4950(undefined8 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *param_1 = &PTR_FUN_019bbb50;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(param_1 + 7),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(param_1 + 7))
  ;
  *(undefined4 *)(param_1 + 6) = 0;
  if (-1 < *(int *)((long)param_1 + 0x34)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,param_1[5],*(int *)((long)param_1 + 0x34) << 4);
  }
  param_1[5] = 0;
  *(undefined4 *)((long)param_1 + 0x34) = 0x80000000;
  *param_1 = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x50;
  if (*(short *)((long)param_1 + 10) != -1) {
    sVar1 = *(short *)((long)param_1 + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x011c4a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),param_1,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

