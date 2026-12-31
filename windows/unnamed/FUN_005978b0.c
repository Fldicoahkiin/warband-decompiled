// FUN_005978b0  Windows 0x5978b0

void __fastcall FUN_005978b0(int param_1)

{
  if (*(int *)(param_1 + 0x100) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x100));
  }
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    FUN_00624159(*(int *)(param_1 + 0xf0));
  }
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_00624159(*(int *)(param_1 + 0xe0));
  }
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  FUN_00452ed0();
  return;
}

