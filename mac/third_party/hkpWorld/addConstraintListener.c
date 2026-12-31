// hkpWorld::addConstraintListener(hkpConstraintListener*)  macOS 0x1007bfa70

void FUN_1007bfa70(long param_1,undefined8 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1d0);
  if (uVar1 == (*(uint *)(param_1 + 0x1d4) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x1c8,8);
    uVar1 = *(uint *)(param_1 + 0x1d0);
  }
  *(undefined8 *)(*(long *)(param_1 + 0x1c8) + (long)(int)uVar1 * 8) = param_2;
  *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1d0) + 1;
  return;
}

