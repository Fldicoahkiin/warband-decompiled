// FUN_00747b90  Windows 0x747b90

void __thiscall FUN_00747b90(int param_1,undefined1 *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    piVar1 = *(int **)(param_1 + 0x2c);
    do {
      if ((*piVar1 + 0x10 == param_3) || (*piVar1 + 0x10 == param_4)) {
        *param_2 = 0;
        return;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x30));
  }
  *param_2 = 1;
  return;
}

