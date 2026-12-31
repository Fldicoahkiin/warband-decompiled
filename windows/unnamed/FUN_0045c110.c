// FUN_0045c110  Windows 0x45c110

void __thiscall FUN_0045c110(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xaec);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xaec) = param_2;
    return;
  }
  FUN_0043ea00();
  FUN_00624159(iVar1);
  *(undefined4 *)(param_1 + 0xaec) = 0;
  *(undefined4 *)(param_1 + 0xaec) = param_2;
  return;
}

