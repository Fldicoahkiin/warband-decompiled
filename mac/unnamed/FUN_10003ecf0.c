// FUN_10003ecf0  macOS 0x10003ecf0

undefined4 FUN_10003ecf0(long *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  
  local_40 = 0;
  local_38 = 0;
  local_34 = 0xffffffff;
  if (0 < (int)param_1[1]) {
    iVar4 = 0;
    lVar3 = 8;
    do {
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                ((hkMemoryAllocator *)&local_40,0x103b87f60,*(ulonglong *)(*param_1 + -8 + lVar3));
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 0x10;
    } while (iVar4 < (int)param_1[1]);
  }
  DAT_1012c7070 = &local_40;
  uVar2 = thunk_FUN_10024a810(DAT_103968640,"Havok-4.1.0-b1");
  uVar1 = FUN_1001904c0(param_1,param_2,&PTR_DAT_100de2a98,uVar2);
  DAT_1012c7070 = (undefined8 *)0x0;
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)&local_40);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )&local_40);
  return uVar1;
}

