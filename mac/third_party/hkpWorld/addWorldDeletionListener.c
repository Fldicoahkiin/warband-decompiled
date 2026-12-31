// hkpWorld::addWorldDeletionListener(hkpWorldDeletionListener*)  macOS 0x1007bfbb0

void FUN_1007bfbb0(long param_1,undefined8 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1e0);
  if (uVar1 == (*(uint *)(param_1 + 0x1e4) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x1d8,8);
    uVar1 = *(uint *)(param_1 + 0x1e0);
  }
  *(undefined8 *)(*(long *)(param_1 + 0x1d8) + (long)(int)uVar1 * 8) = param_2;
  *(int *)(param_1 + 0x1e0) = *(int *)(param_1 + 0x1e0) + 1;
  return;
}

