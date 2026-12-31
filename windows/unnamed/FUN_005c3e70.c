// FUN_005c3e70  Windows 0x5c3e70

void __fastcall FUN_005c3e70(int param_1)

{
  FUN_005be830();
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_005a9c40(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
    FUN_00624159(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}

