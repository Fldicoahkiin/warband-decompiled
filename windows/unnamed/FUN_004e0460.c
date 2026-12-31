// FUN_004e0460  Windows 0x4e0460

int __thiscall FUN_004e0460(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 & 2) == 0) {
    FUN_004e0400();
    if ((param_2 & 1) != 0) {
      FUN_00624159(param_1);
    }
    return param_1;
  }
  iVar1 = *(int *)(param_1 + -4) + -1;
  if (-1 < iVar1) {
    iVar2 = *(int *)(param_1 + -4) * 0x2f4 + param_1 + 0x134;
    do {
      FUN_00452ed0();
      if (*(int *)(iVar2 + -0x264) != 0) {
        FUN_00625b52(*(int *)(iVar2 + -0x264));
      }
      FUN_00452ed0();
      if (*(int *)(iVar2 + -0x300) != 0) {
        FUN_00625b52(*(int *)(iVar2 + -0x300));
      }
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      iVar1 = iVar1 + -1;
      iVar2 = iVar2 + -0x2f4;
    } while (-1 < iVar1);
  }
  if ((param_2 & 1) != 0) {
    FUN_00625b52(param_1 + -4);
  }
  return param_1 + -4;
}

