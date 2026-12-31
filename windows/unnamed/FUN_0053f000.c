// FUN_0053f000  Windows 0x53f000

void __thiscall FUN_0053f000(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x400);
  if ((-1 < iVar1) && (iVar1 < 0x80)) {
    *(undefined4 *)(param_1 + iVar1 * 8) = param_2;
    *(undefined4 *)(param_1 + 4 + *(int *)(param_1 + 0x400) * 8) = param_3;
    *(int *)(param_1 + 0x400) = *(int *)(param_1 + 0x400) + 1;
  }
  return;
}

