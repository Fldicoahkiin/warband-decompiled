// FUN_00590300  Windows 0x590300

int __thiscall FUN_00590300(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 & 2) == 0) {
    FUN_00588a60();
    if ((param_2 & 1) != 0) {
      FUN_00624159(param_1);
    }
    return param_1;
  }
  iVar1 = *(int *)(param_1 + -4);
  iVar2 = iVar1 * 0x260 + param_1;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(iVar2 + -8) != 0) {
      FUN_0046bbe0(3);
    }
    if (*(int *)(iVar2 + -0xa8) != 0) {
      FUN_00625b52(*(int *)(iVar2 + -0xa8));
    }
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    iVar2 = iVar2 + -0x260;
  }
  if ((param_2 & 1) != 0) {
    FUN_00625b52(param_1 + -4);
  }
  return param_1 + -4;
}

