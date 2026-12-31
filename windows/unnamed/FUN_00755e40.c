// FUN_00755e40  Windows 0x755e40

void FUN_00755e40(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  iVar3 = 0;
  if (-1 < iVar1) {
    piVar2 = *(int **)(param_1 + 8);
    do {
      if (*piVar2 != -1) break;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 2;
    } while (iVar3 <= iVar1);
  }
  if (iVar3 <= iVar1) {
    do {
      FUN_006555a0(*(undefined4 *)(*(int *)(param_1 + 8) + iVar3 * 8),
                   *(undefined4 *)(*(int *)(param_1 + 8) + 4 + iVar3 * 8));
      iVar1 = *(int *)(param_1 + 0x10);
      iVar3 = iVar3 + 1;
      if (iVar3 <= iVar1) {
        piVar2 = (int *)(*(int *)(param_1 + 8) + iVar3 * 8);
        do {
          if (*piVar2 != -1) break;
          iVar3 = iVar3 + 1;
          piVar2 = piVar2 + 2;
        } while (iVar3 <= iVar1);
      }
    } while (iVar3 <= iVar1);
  }
  return;
}

