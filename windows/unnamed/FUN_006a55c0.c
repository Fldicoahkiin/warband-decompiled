// FUN_006a55c0  Windows 0x6a55c0

void __thiscall FUN_006a55c0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x138)) {
    piVar2 = *(int **)(param_1 + 0x134);
    do {
      if (*piVar2 == param_2) {
        *(undefined4 *)(*(int *)(param_1 + 0x134) + iVar1 * 4) = 0;
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x138));
  }
  *(undefined4 *)(*(int *)(param_1 + 0x134) + -4) = 0;
  return;
}

