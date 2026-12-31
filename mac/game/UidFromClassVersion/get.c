// hkVersionPatchManager::UidFromClassVersion::get(char const*, int) const  macOS 0x10085ff10

undefined8 FUN_10085ff10(ulong param_1,ulong param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    uVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (param_1 + 0x28,param_2);
    if (uVar3 == 0) {
      uVar3 = FUN_10080c460(param_2);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(param_1 + 0x28,uVar3);
    }
  }
  uVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getOrInsert
                    (param_1,uVar3);
  if (uVar1 == *(uint *)(param_1 + 0x20)) {
    uVar2 = uVar1;
    if (uVar1 == (*(uint *)(param_1 + 0x24) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1 + 0x18,8);
      uVar2 = *(uint *)(param_1 + 0x20);
    }
    *(ulong *)(*(long *)(param_1 + 0x18) + (long)(int)uVar2 * 8) = uVar3;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  }
  return CONCAT44(param_3,uVar1);
}

