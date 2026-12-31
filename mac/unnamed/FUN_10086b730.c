// FUN_10086b730  macOS 0x10086b730

void FUN_10086b730(long param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x18) == 1) {
    uVar2 = *(uint *)(param_1 + 0x3c) & 0x3fffffff;
    if ((int)uVar2 < param_2) {
      iVar1 = uVar2 * 2;
      if (iVar1 < param_2) {
        iVar1 = param_2;
      }
      FUN_1007fb270(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x18),param_1 + 0x30,iVar1,8);
      return;
    }
  }
  else if ((*(int *)(param_1 + 0x18) == 0) &&
          (uVar2 = *(uint *)(param_1 + 0x2c) & 0x3fffffff, (int)uVar2 < param_2)) {
    iVar1 = uVar2 * 2;
    if (iVar1 < param_2) {
      iVar1 = param_2;
    }
    FUN_1007fb270(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x18),param_1 + 0x20,iVar1,4);
    return;
  }
  return;
}

