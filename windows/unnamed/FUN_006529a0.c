// FUN_006529a0  Windows 0x6529a0

int __fastcall FUN_006529a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x10))
                        (*(int *)(param_1 + 0xc) + iVar3,iVar1 - iVar3);
      iVar3 = iVar3 + iVar2;
      if (iVar2 == 0) {
        return iVar3;
      }
    } while (iVar3 < iVar1);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return iVar3;
}

