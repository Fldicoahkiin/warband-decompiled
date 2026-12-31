// FUN_0046ba10  Windows 0x46ba10

int __thiscall FUN_0046ba10(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((param_2 & 2) == 0) {
    if (*(int *)(param_1 + 0x130) != 0) {
      FUN_00625b52(*(int *)(param_1 + 0x130));
    }
    FUN_00452ed0();
    FUN_00452ed0();
    if ((param_2 & 1) != 0) {
      FUN_00624159(param_1);
    }
    return param_1;
  }
  iVar2 = *(int *)(param_1 + -4);
  iVar3 = iVar2 * 0x134 + param_1;
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    piVar1 = (int *)(iVar3 + -4);
    iVar3 = iVar3 + -0x134;
    if (*piVar1 != 0) {
      FUN_00625b52(*piVar1);
    }
    FUN_00452ed0();
    FUN_00452ed0();
  }
  if ((param_2 & 1) != 0) {
    FUN_00625b52(param_1 + -4);
  }
  return param_1 + -4;
}

