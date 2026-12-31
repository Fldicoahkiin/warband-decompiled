// FUN_005903c0  Windows 0x5903c0

int __thiscall FUN_005903c0(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((param_2 & 2) == 0) {
    if (*(int *)(param_1 + 0x140) != 0) {
      FUN_0046b780(3);
      *(undefined4 *)(param_1 + 0x140) = 0;
    }
    FUN_00452ed0();
    FUN_00452ed0();
    if ((param_2 & 1) != 0) {
      FUN_00624159(param_1);
    }
    return param_1;
  }
  iVar2 = *(int *)(param_1 + -4) + -1;
  if (-1 < iVar2) {
    puVar3 = (undefined4 *)(*(int *)(param_1 + -4) * 0x148 + param_1 + 0x140);
    do {
      iVar1 = puVar3[-0x52];
      puVar3 = puVar3 + -0x52;
      if (iVar1 != 0) {
        FUN_004173f0(iVar1,0xb0,*(undefined4 *)(iVar1 + -4),FUN_0046b760);
        FUN_00625b52(iVar1 + -4);
        *puVar3 = 0;
      }
      FUN_00452ed0();
      FUN_00452ed0();
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  if ((param_2 & 1) != 0) {
    FUN_00625b52(param_1 + -4);
  }
  return param_1 + -4;
}

