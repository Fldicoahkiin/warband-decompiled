// FUN_10085f6f0  macOS 0x10085f6f0

void FUN_10085f6f0(long param_1,undefined8 param_2,ulong *param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = FUN_10080e230(param_2);
  iVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::get
                    (param_1 + 0x88U,param_3);
  if (iVar1 != 0) {
    uVar4 = FUN_10080c460(param_3);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(param_1 + 0x88U,uVar4);
    uVar2 = *(uint *)(param_1 + 0x80);
    if (uVar2 == (*(uint *)(param_1 + 0x84) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1 + 0x78,8);
      uVar2 = *(uint *)(param_1 + 0x80);
    }
    *(ulong *)(*(long *)(param_1 + 0x78) + (long)(int)uVar2 * 8) = uVar4;
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(param_1 + 0xd0,uVar3);
  return;
}

