// FUN_00434720  Windows 0x434720

void __fastcall FUN_00434720(int param_1)

{
  int iVar1;
  
  if (DAT_00a6ec05 != '\0') {
    DAT_00a6ec05 = '\0';
    (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0x1c,0);
  }
  FUN_0041ced0(0);
  FUN_0041d120(0);
  FUN_00432480();
  *(undefined4 *)(param_1 + 0x180284) = 0;
  *(undefined4 *)(param_1 + 0x18027c) = 0;
  iVar1 = DAT_00a6ef08;
  if (DAT_00a6ef08 != DAT_00a6ef20) {
    (**(code **)(**(int **)(DAT_00a6ef08 + 8) + 0x14))(*(int **)(DAT_00a6ef08 + 8));
    DAT_00a6ef20 = iVar1;
  }
  *(undefined4 *)(param_1 + 0x180260) = *(undefined4 *)(param_1 + 0x18af7c);
  (**(code **)(*DAT_00a6ed00 + 0x15c))(DAT_00a6ed00,*(undefined4 *)(param_1 + 0x18af7c));
  *(undefined4 *)(param_1 + 0x180268) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x180264) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18026c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x180270) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x18bac1) = 1;
  return;
}

