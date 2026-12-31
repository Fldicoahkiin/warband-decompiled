// FUN_10086d1b0  macOS 0x10086d1b0

void FUN_10086d1b0(long param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x1c) & 0x3fffffff;
  if ((int)uVar2 < param_2) {
    iVar1 = uVar2 * 2;
    if (iVar1 < param_2) {
      iVar1 = param_2;
    }
    FUN_1007fb270(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18),(long *)(param_1 + 0x10),iVar1,8
                 );
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (0 < param_2 - iVar1) {
    _memset((void *)(*(long *)(param_1 + 0x10) + (long)iVar1 * 8),0,
            (ulong)(uint)((param_2 + -1) - iVar1) * 8 + 8);
  }
  *(int *)(param_1 + 0x18) = param_2;
  return;
}

