// FUN_006a57a0  Windows 0x6a57a0

void __thiscall FUN_006a57a0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x168)) {
    piVar2 = *(int **)(param_1 + 0x164);
    do {
      if (*piVar2 == param_2) {
        *(undefined4 *)(*(int *)(param_1 + 0x164) + iVar1 * 4) = 0;
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x168));
  }
  *(undefined4 *)(*(int *)(param_1 + 0x164) + -4) = 0;
  return;
}

