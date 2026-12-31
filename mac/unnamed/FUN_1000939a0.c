// FUN_1000939a0  macOS 0x1000939a0

void FUN_1000939a0(undefined8 *param_1)

{
  void *pvVar1;
  uint uVar2;
  
  *param_1 = &PTR_FUN_100c31380;
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)(param_1 + 7));
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )(param_1 + 7));
  *(undefined4 *)(param_1 + 6) = 0;
  if (-1 < *(int *)((long)param_1 + 0x34)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[5],*(int *)((long)param_1 + 0x34) << 4);
  }
  param_1[5] = 0;
  *(undefined4 *)((long)param_1 + 0x34) = 0x80000000;
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = 0x50;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar2 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x000100093a33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,uVar2);
  return;
}

