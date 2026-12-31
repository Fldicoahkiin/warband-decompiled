// FUN_004a6070  Windows 0x4a6070

void __fastcall FUN_004a6070(int param_1)

{
  *(undefined4 *)(param_1 + 0x20) = (&DAT_008b84c8)[*(int *)(param_1 + 0x18) * 2];
  *(undefined4 *)(param_1 + 0x24) = (&DAT_008b84cc)[*(int *)(param_1 + 0x18) * 2];
  *(undefined1 *)(param_1 + 0x2c) = 1;
  *(undefined1 *)(param_1 + 0x2d) = 1;
  return;
}

