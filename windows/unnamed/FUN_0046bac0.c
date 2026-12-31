// FUN_0046bac0  Windows 0x46bac0

int __thiscall FUN_0046bac0(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 & 2) == 0) {
    FUN_0046b960();
    if ((param_2 & 1) != 0) {
      FUN_00624159(param_1);
    }
    return param_1;
  }
  iVar1 = *(int *)(param_1 + -4);
  iVar2 = iVar1 * 0xaf8 + param_1;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_004173f0(iVar2 + -0x908,0x90,0x10,FUN_00452ed0);
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    iVar2 = iVar2 + -0xaf8;
  }
  if ((param_2 & 1) != 0) {
    FUN_00625b52(param_1 + -4);
  }
  return param_1 + -4;
}

