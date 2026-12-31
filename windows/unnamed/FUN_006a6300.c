// FUN_006a6300  Windows 0x6a6300

void FUN_006a6300(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0x28);
  if (piVar2 != piVar2 + *(int *)(param_1 + 0x2c)) {
    do {
      iVar1 = *piVar2;
      iVar3 = 0;
      if (0 < *(int *)(iVar1 + 0x3c)) {
        do {
          FUN_006adf70(*(undefined4 *)(*(int *)(iVar1 + 0x38) + iVar3 * 4));
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar1 + 0x3c));
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x2c) * 4));
  }
  piVar2 = *(int **)(param_1 + 0x34);
  if (piVar2 != piVar2 + *(int *)(param_1 + 0x38)) {
    do {
      iVar1 = *piVar2;
      iVar3 = 0;
      if (0 < *(int *)(iVar1 + 0x3c)) {
        do {
          FUN_006adf70(*(undefined4 *)(*(int *)(iVar1 + 0x38) + iVar3 * 4));
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar1 + 0x3c));
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)(*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x38) * 4));
  }
  return;
}

