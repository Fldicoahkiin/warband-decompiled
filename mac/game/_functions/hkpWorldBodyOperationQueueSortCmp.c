// hkpWorldBodyOperationQueueSortCmp(hkpBodyOperationEntry const&, hkpBodyOperationEntry const&)  macOS 0x1007e5500

undefined4 FUN_1007e5500(long *param_1,long *param_2)

{
  uint uVar1;
  
  if (*param_1 == *param_2) {
    return CONCAT31((int3)(*(uint *)(param_2 + 2) >> 8),
                    *(uint *)(param_2 + 2) < *(uint *)(param_1 + 2));
  }
  uVar1 = *(uint *)(*param_1 + 0x134);
  return CONCAT31((int3)(uVar1 >> 8),uVar1 < *(uint *)(*param_2 + 0x134));
}

