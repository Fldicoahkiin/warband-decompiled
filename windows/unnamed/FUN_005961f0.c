// FUN_005961f0  Windows 0x5961f0

void __fastcall FUN_005961f0(int param_1)

{
  if (*(int *)(param_1 + 0x1a4) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x1a4));
  }
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

