// FUN_00645d50  Windows 0x645d50

void FUN_00645d50(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00645ab0(param_1 + param_2 + 0x10,param_3);
  uVar2 = iVar1 + 0xf + param_1 & ~(param_1 - 1U);
  *(int *)(uVar2 - 0xc) = param_1 + param_2;
  *(undefined4 *)(uVar2 - 8) = param_3;
  *(undefined **)(uVar2 - 0x10) = &DAT_02345656;
  *(uint *)(uVar2 - 4) = uVar2 - iVar1;
  return;
}

