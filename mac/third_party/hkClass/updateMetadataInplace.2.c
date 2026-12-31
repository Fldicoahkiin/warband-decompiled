// hkClass::updateMetadataInplace(hkClass**, int)  macOS 0x100812ea0

void FUN_100812ea0(long *param_1,undefined4 param_2)

{
  long lVar1;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_28 = 0;
  local_20 = 0;
  local_1c = 0xffffffff;
  lVar1 = *param_1;
  while (lVar1 != 0) {
    param_1 = param_1 + 1;
    FUN_100812b20(lVar1,&local_28,param_2);
    lVar1 = *param_1;
  }
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)&local_28);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )&local_28);
  return;
}

