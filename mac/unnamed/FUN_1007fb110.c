// FUN_1007fb110  macOS 0x1007fb110

void FUN_1007fb110(long param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18);
  if (param_2 < iVar1) {
    iVar1 = param_2;
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + iVar1;
  if ((iVar1 == 0) && (param_2 != 0)) {
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  return;
}

