// FUN_10086b7a0  macOS 0x10086b7a0

void FUN_10086b7a0(long param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x18) == 1) {
    uVar1 = *(uint *)(param_1 + 0x3c) & 0x3fffffff;
    if ((int)uVar1 < param_2) {
      iVar2 = uVar1 * 2;
      if (iVar2 < param_2) {
        iVar2 = param_2;
      }
      FUN_1007fb270(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x18),(long *)(param_1 + 0x30),iVar2
                    ,8);
    }
    iVar2 = *(int *)(param_1 + 0x38);
    if (0 < param_2 - iVar2) {
      _memset((void *)(*(long *)(param_1 + 0x30) + (long)iVar2 * 8),0,
              (ulong)(uint)((param_2 + -1) - iVar2) * 8 + 8);
    }
    *(int *)(param_1 + 0x38) = param_2;
  }
  else if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = *(uint *)(param_1 + 0x2c) & 0x3fffffff;
    if ((int)uVar1 < param_2) {
      iVar2 = uVar1 * 2;
      if (iVar2 < param_2) {
        iVar2 = param_2;
      }
      FUN_1007fb270(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x18),(long *)(param_1 + 0x20),iVar2
                    ,4);
    }
    iVar2 = *(int *)(param_1 + 0x28);
    if (0 < param_2 - iVar2) {
      _memset((void *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 4),0,
              (ulong)(uint)((param_2 + -1) - iVar2) * 4 + 4);
    }
    *(int *)(param_1 + 0x28) = param_2;
  }
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x40) = 0;
  }
  return;
}

