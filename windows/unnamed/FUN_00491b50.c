// FUN_00491b50  Windows 0x491b50

void __thiscall FUN_00491b50(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *(undefined4 *)(param_1 + 0x400 + *(int *)(param_1 + 0x14) * 0x18) = *param_2;
  *(undefined4 *)(param_1 + 0x404 + *(int *)(param_1 + 0x14) * 0x18) = *param_3;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return;
}

