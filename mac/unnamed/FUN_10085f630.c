// FUN_10085f630  macOS 0x10085f630

void FUN_10085f630(long param_1,ulonglong param_2,ulong *param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  
  iVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::get
                    (param_1 + 0x88U,param_3);
  if (iVar1 != 0) {
    uVar3 = FUN_10080c460(param_3);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(param_1 + 0x88U,uVar3);
    uVar2 = *(uint *)(param_1 + 0x80);
    if (uVar2 == (*(uint *)(param_1 + 0x84) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1 + 0x78,8);
      uVar2 = *(uint *)(param_1 + 0x80);
    }
    *(ulong *)(*(long *)(param_1 + 0x78) + (long)(int)uVar2 * 8) = uVar3;
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  }
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
            ((hkMemoryAllocator *)(param_1 + 0xc0),0x103b87f60,param_2);
  return;
}

