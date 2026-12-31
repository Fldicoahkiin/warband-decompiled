// FUN_100898f80  macOS 0x100898f80

void FUN_100898f80(long param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  if (uVar1 == (*(uint *)(param_1 + 0x14) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 8,4);
    uVar1 = *(uint *)(param_1 + 0x10);
  }
  *(uint *)(param_1 + 0x10) = uVar1 + 1;
  *(int *)(*(long *)(param_1 + 8) + (long)(int)uVar1 * 4) = param_2 << 8;
  return;
}

