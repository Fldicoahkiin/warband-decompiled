// FUN_100864af0  macOS 0x100864af0

void FUN_100864af0(long param_1,undefined8 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x18);
  if (uVar1 == (*(uint *)(param_1 + 0x1c) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x10,8);
    uVar1 = *(uint *)(param_1 + 0x18);
  }
  *(undefined8 *)(*(long *)(param_1 + 0x10) + (long)(int)uVar1 * 8) = param_2;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  return;
}

