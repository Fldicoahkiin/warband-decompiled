// FUN_100433b20  macOS 0x100433b20

int FUN_100433b20(long *param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  long local_40;
  int local_38;
  int iStack_34;
  
  uVar4 = thunk_FUN_10024a810(DAT_103968640,"Havok-4.0.0-b2");
  local_50 = 0;
  local_48 = 0;
  local_44 = 0xffffffff;
  local_40 = 0;
  local_38 = 0;
  iStack_34 = -0x80000000;
  if (0 < (int)param_1[1]) {
    iVar7 = 0;
    lVar9 = 8;
    do {
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                ((hkMemoryAllocator *)&local_50,0x103b87f60,*(ulonglong *)(*param_1 + -8 + lVar9));
      iVar7 = iVar7 + 1;
      lVar9 = lVar9 + 0x10;
    } while (iVar7 < (int)param_1[1]);
  }
  FUN_100435360(&local_50,param_1);
  DAT_1013a6f00 = &local_50;
  iVar7 = FUN_1001904c0(param_1,param_2,&PTR_PTR_1010a3dd0,uVar4);
  DAT_1013a6f00 = (undefined8 *)0x0;
  if (iVar7 == 0) {
    iVar7 = FUN_1001904c0(&local_40,param_2,&PTR_PTR_1010a3dd0,uVar4);
    iVar1 = local_38;
    iVar6 = (int)param_1[1];
    iVar5 = iVar6 + local_38;
    uVar2 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
    iVar3 = iVar6;
    if ((int)uVar2 < iVar5) {
      iVar3 = uVar2 * 2;
      if (iVar3 < iVar5) {
        iVar3 = iVar5;
      }
      FUN_1007fb270(&DAT_103b87f60,param_1,iVar3);
      iVar3 = (int)param_1[1];
    }
    *(int *)(param_1 + 1) = iVar3 + iVar1;
    if (0 < local_38) {
      lVar9 = (long)iVar6 * 0x10 + *param_1;
      iVar6 = 0;
      lVar8 = 0;
      do {
        uVar4 = *(undefined8 *)(local_40 + lVar8);
        *(undefined8 *)(lVar9 + 8 + lVar8) = *(undefined8 *)(local_40 + 8 + lVar8);
        *(undefined8 *)(lVar9 + lVar8) = uVar4;
        lVar8 = lVar8 + 0x10;
        iVar6 = iVar6 + 1;
      } while (iVar6 < local_38);
    }
  }
  local_38 = 0;
  if (-1 < iStack_34) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_40,iStack_34 << 4);
  }
  local_40 = 0;
  iStack_34 = 0x80000000;
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)&local_50);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )&local_50);
  return iVar7;
}

