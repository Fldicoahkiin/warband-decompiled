// FUN_006a60e0  Windows 0x6a60e0

undefined1 * FUN_006a60e0(undefined1 *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_2 + 0x20);
  bVar2 = false;
  if (iVar1 != 0) {
    iVar4 = 0;
    if (0 < *(int *)(iVar1 + 0x4c)) {
      do {
        if ((iVar4 != 0) || (*(int *)(**(int **)(iVar1 + 0x48) + 0x10) != 0)) {
          FUN_006adeb0(*(undefined4 *)(*(int *)(iVar1 + 0x48) + iVar4 * 4));
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(iVar1 + 0x4c));
    }
    bVar2 = 0 < *(int *)(iVar1 + 0x4c);
  }
  piVar3 = *(int **)(param_2 + 0x34);
  if (piVar3 != piVar3 + *(int *)(param_2 + 0x38)) {
    do {
      iVar1 = *piVar3;
      iVar4 = 0;
      if (0 < *(int *)(iVar1 + 0x4c)) {
        do {
          FUN_006adeb0(*(undefined4 *)(*(int *)(iVar1 + 0x48) + iVar4 * 4));
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(iVar1 + 0x4c));
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != (int *)(*(int *)(param_2 + 0x34) + *(int *)(param_2 + 0x38) * 4));
  }
  if ((*(int *)(param_2 + 0x38) < 1) && (!bVar2)) {
    *param_1 = 0;
    return param_1;
  }
  *param_1 = 1;
  return param_1;
}

