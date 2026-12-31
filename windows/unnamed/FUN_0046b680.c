// FUN_0046b680  Windows 0x46b680

int __thiscall FUN_0046b680(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 & 2) == 0) {
    if (*(int *)(param_1 + 0xac) != 0) {
      FUN_00625b52(*(int *)(param_1 + 0xac));
    }
    FUN_00452ed0();
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_00625b52(*(int *)(param_1 + 0x10));
    }
    FUN_00452ed0();
    if ((param_2 & 1) != 0) {
      FUN_00624159(param_1);
    }
    return param_1;
  }
  iVar1 = *(int *)(param_1 + -4) + -1;
  if (-1 < iVar1) {
    iVar2 = *(int *)(param_1 + -4) * 0x178 + param_1 + 0xac;
    do {
      if (*(int *)(iVar2 + -0x178) != 0) {
        FUN_00625b52(*(int *)(iVar2 + -0x178));
      }
      FUN_00452ed0();
      if (*(int *)(iVar2 + -0x214) != 0) {
        FUN_00625b52(*(int *)(iVar2 + -0x214));
      }
      FUN_00452ed0();
      iVar1 = iVar1 + -1;
      iVar2 = iVar2 + -0x178;
    } while (-1 < iVar1);
  }
  if ((param_2 & 1) != 0) {
    FUN_00625b52(param_1 + -4);
  }
  return param_1 + -4;
}

