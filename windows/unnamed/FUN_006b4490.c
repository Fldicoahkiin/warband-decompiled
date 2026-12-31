// FUN_006b4490  Windows 0x6b4490

void __thiscall FUN_006b4490(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x7c)) {
    piVar1 = *(int **)(param_1 + 0x78);
    piVar3 = piVar1;
    while (*piVar3 != param_2) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 4;
      if (*(int *)(param_1 + 0x7c) <= iVar2) {
        return;
      }
    }
    piVar1[iVar2 * 4 + 2] = param_3;
    piVar1[iVar2 * 4 + 3] = param_4;
  }
  return;
}

