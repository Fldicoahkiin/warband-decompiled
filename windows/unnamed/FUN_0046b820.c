// FUN_0046b820  Windows 0x46b820

int __thiscall FUN_0046b820(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 & 2) == 0) {
    *(undefined4 *)(param_1 + 0x124) = 0;
    FUN_00452ed0();
    FUN_00452ed0();
    if ((param_2 & 1) != 0) {
      FUN_00624159(param_1);
    }
    return param_1;
  }
  iVar1 = *(int *)(param_1 + -4);
  iVar2 = iVar1 * 0x1c4 + param_1;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    *(undefined4 *)(iVar2 + -0xa0) = 0;
    FUN_00452ed0();
    FUN_00452ed0();
    iVar2 = iVar2 + -0x1c4;
  }
  if ((param_2 & 1) != 0) {
    FUN_00625b52(param_1 + -4);
  }
  return param_1 + -4;
}

