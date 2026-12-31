// FUN_005815d0  Windows 0x5815d0

void __thiscall FUN_005815d0(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0x34;
  piVar1 = param_1;
  do {
    iVar2 = 2;
    do {
      if (*piVar1 == param_3) {
        *piVar1 = -1;
      }
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  param_1[param_2 * 2] = param_3;
  return;
}

