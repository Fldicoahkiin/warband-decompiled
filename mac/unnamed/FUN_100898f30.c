// FUN_100898f30  macOS 0x100898f30

void FUN_100898f30(long param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  if (uVar1 == (*(uint *)(param_1 + 0x24) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x18,4);
    uVar1 = *(uint *)(param_1 + 0x20);
  }
  *(uint *)(param_1 + 0x20) = uVar1 + 1;
  *(int *)(*(long *)(param_1 + 0x18) + (long)(int)uVar1 * 4) = param_2 << 8;
  return;
}

