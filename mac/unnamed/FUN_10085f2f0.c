// FUN_10085f2f0  macOS 0x10085f2f0

int FUN_10085f2f0(long param_1,ulonglong param_2,long param_3,ulong *param_4)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  int local_30;
  
  iVar1 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          getWithDefault(param_1 + 0xc0,param_2);
  if (iVar1 == -1) {
    do {
      uVar3 = FUN_10080e230(param_3);
      iVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                        (param_1 + 0xd0,uVar3);
      if (iVar1 != -1) {
        return iVar1;
      }
      param_3 = FUN_10080e270(param_3);
    } while (param_3 != 0);
    iVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::get
                      (param_1 + 0x88U,param_4);
    if (iVar1 == 0) {
      iVar1 = local_30;
    }
    else {
      uVar3 = FUN_10080c460(param_4);
      iVar1 = *(int *)(param_1 + 0x80);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(param_1 + 0x88U,uVar3)
      ;
      uVar2 = *(uint *)(param_1 + 0x80);
      if (uVar2 == (*(uint *)(param_1 + 0x84) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,param_1 + 0x78,8);
        uVar2 = *(uint *)(param_1 + 0x80);
      }
      *(ulong *)(*(long *)(param_1 + 0x78) + (long)(int)uVar2 * 8) = uVar3;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
    }
  }
  return iVar1;
}

