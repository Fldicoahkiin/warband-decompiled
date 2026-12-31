// FUN_006a61a0  Windows 0x6a61a0

undefined4 FUN_006a61a0(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_2 + 0x28);
  if (piVar2 != piVar2 + *(int *)(param_2 + 0x2c)) {
    do {
      iVar1 = *piVar2;
      iVar3 = 0;
      if (0 < *(int *)(iVar1 + 0x4c)) {
        do {
          FUN_006adeb0(*(undefined4 *)(*(int *)(iVar1 + 0x48) + iVar3 * 4));
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar1 + 0x4c));
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)(*(int *)(param_2 + 0x28) + *(int *)(param_2 + 0x2c) * 4));
  }
  *(bool *)param_1 = 0 < *(int *)(param_2 + 0x2c);
  return param_1;
}

