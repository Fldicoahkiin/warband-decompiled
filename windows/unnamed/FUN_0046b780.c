// FUN_0046b780  Windows 0x46b780

int __thiscall FUN_0046b780(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((param_2 & 2) == 0) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_00625b52(*(int *)(param_1 + 4));
    }
    FUN_00452ed0();
    if ((param_2 & 1) != 0) {
      FUN_00624159(param_1);
    }
    return param_1;
  }
  iVar3 = *(int *)(param_1 + -4) + -1;
  if (-1 < iVar3) {
    iVar2 = *(int *)(param_1 + -4) * 0xb0 + param_1 + 4;
    do {
      piVar1 = (int *)(iVar2 + -0xb0);
      iVar2 = iVar2 + -0xb0;
      if (*piVar1 != 0) {
        FUN_00625b52(*piVar1);
      }
      FUN_00452ed0();
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
  if ((param_2 & 1) != 0) {
    FUN_00625b52(param_1 + -4);
  }
  return param_1 + -4;
}

