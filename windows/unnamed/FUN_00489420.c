// FUN_00489420  Windows 0x489420

void __fastcall FUN_00489420(int param_1)

{
  if (*(int *)(param_1 + 0x148) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x148));
  }
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  if (*(int *)(param_1 + 0x130) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x130));
  }
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

