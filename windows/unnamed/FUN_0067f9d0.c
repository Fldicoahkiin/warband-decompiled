// FUN_0067f9d0  Windows 0x67f9d0

int __fastcall FUN_0067f9d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x48)) {
    do {
      iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + iVar3 * 4) + 0x2c))();
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + iVar1;
    } while (iVar3 < *(int *)(param_1 + 0x48));
  }
  return iVar2;
}

