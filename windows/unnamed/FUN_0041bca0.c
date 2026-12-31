// FUN_0041bca0  Windows 0x41bca0

int __thiscall FUN_0041bca0(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x1e8) == '\0') {
    FUN_0041bb50(*(int *)(param_1 + 0xa0) + 0x1d8);
    *(undefined1 *)(param_1 + 0x1e8) = 1;
  }
  iVar1 = (*(int *)(param_1 + 0x1e0) - *(int *)(param_1 + 0x1dc)) / 6;
  FUN_00408bd0(iVar1 + 1);
  iVar2 = iVar1 * 6;
  *(undefined2 *)(iVar2 + *(int *)(param_1 + 0x1dc)) = param_2;
  *(undefined2 *)(*(int *)(param_1 + 0x1dc) + 2 + iVar2) = param_3;
  *(undefined2 *)(*(int *)(param_1 + 0x1dc) + 4 + iVar2) = param_4;
  return iVar1;
}

