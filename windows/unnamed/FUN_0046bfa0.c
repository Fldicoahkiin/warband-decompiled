// FUN_0046bfa0  Windows 0x46bfa0

int __thiscall FUN_0046bfa0(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_2 & 2) == 0) {
    FUN_0046bf40();
    if ((param_2 & 1) != 0) {
      FUN_00624159(param_1);
    }
  }
  else {
    iVar2 = *(int *)(param_1 + -4);
    iVar1 = param_1 + -4;
    iVar4 = iVar2 * 0xbc + param_1;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      if (*(undefined4 **)(iVar4 + -0x24) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(iVar4 + -0x24))(1);
        *(undefined4 *)(iVar4 + -0x24) = 0;
      }
      iVar3 = *(int *)(iVar4 + -0x2c);
      *(undefined4 *)(iVar4 + -0x28) = 0;
      if (iVar3 != 0) {
        FUN_0043ea00();
        FUN_00624159(iVar3);
        *(undefined4 *)(iVar4 + -0x2c) = 0;
      }
      FUN_00452ed0();
      iVar4 = iVar4 + -0xbc;
    }
    param_1 = iVar1;
    if ((param_2 & 1) != 0) {
      FUN_00625b52(iVar1);
      return iVar1;
    }
  }
  return param_1;
}

