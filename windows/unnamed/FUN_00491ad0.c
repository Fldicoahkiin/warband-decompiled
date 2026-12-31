// FUN_00491ad0  Windows 0x491ad0

void __thiscall FUN_00491ad0(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2 != 0) {
    piVar2 = *(int **)(param_1 + 0x14);
    do {
      if (*piVar2 == param_2) {
        FUN_00491a40();
        return;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar1 < (uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2));
  }
  return;
}

