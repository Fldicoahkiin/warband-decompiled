// hkPackfileWriter::sectionTagToIndex(char const*)  macOS 0x10085f240

undefined4 FUN_10085f240(long param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined4 local_30;
  
  iVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::get
                    (param_1 + 0x88U,param_2);
  if (iVar1 != 0) {
    uVar3 = FUN_10080c460(param_2);
    local_30 = *(undefined4 *)(param_1 + 0x80);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(param_1 + 0x88U,uVar3);
    uVar2 = *(uint *)(param_1 + 0x80);
    if (uVar2 == (*(uint *)(param_1 + 0x84) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1 + 0x78,8);
      uVar2 = *(uint *)(param_1 + 0x80);
    }
    *(ulong *)(*(long *)(param_1 + 0x78) + (long)(int)uVar2 * 8) = uVar3;
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  }
  return local_30;
}

