// FUN_100592fd0  macOS 0x100592fd0

void FUN_100592fd0(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  
  plVar2 = (long *)param_1[2];
  iVar1 = *(int *)(param_1 + 1);
  iVar3 = (int)plVar2[1];
  lVar6 = (long)iVar3;
  iVar4 = iVar3 + iVar1;
  uVar5 = *(uint *)((long)plVar2 + 0xc) & 0x3fffffff;
  if ((int)uVar5 < iVar4) {
    iVar3 = uVar5 * 2;
    if (iVar3 < iVar4) {
      iVar3 = iVar4;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar2,iVar3,0x10);
    iVar3 = (int)plVar2[1];
  }
  *(int *)(plVar2 + 1) = iVar3 + iVar1;
  FUN_10080c4b0(lVar6 * 0x10 + *plVar2,*param_1,*(int *)(param_1 + 1) << 4);
  DAT_103ac9c80 = 0;
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)(param_1 + 8));
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )(param_1 + 8));
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)(param_1 + 6));
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )(param_1 + 6));
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)(param_1 + 4));
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )(param_1 + 4));
  *(undefined4 *)(param_1 + 1) = 0;
  if (-1 < *(int *)((long)param_1 + 0xc)) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,*param_1,*(int *)((long)param_1 + 0xc) << 4);
  }
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
  return;
}

