// FUN_00540580  Windows 0x540580

void __thiscall FUN_00540580(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0048b4c0();
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (param_4 < 1) {
        return;
      }
      if (*(int *)(*(int *)(param_1 + 0x140f0) + 0x2d0 + (param_2 * 0x1f9 + iVar2) * 8) == -1) {
        param_4 = param_4 + -1;
        FUN_004e17b0(param_3);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

