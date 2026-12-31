// hkVersionUtil::recomputeClassMemberOffsets(hkClass* const*, int)  macOS 0x100849730

void FUN_100849730(long *param_1)

{
  long lVar1;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  
  FUN_100812ea0();
  FUN_100855df0(local_20);
  local_30 = 0;
  local_28 = 0;
  local_24 = 0xffffffff;
  lVar1 = *param_1;
  if (lVar1 != 0) {
    do {
      param_1 = param_1 + 1;
      FUN_100855e10(local_20,lVar1,&local_30,1);
      lVar1 = *param_1;
    } while (lVar1 != 0);
  }
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)&local_30);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )&local_30);
  return;
}

