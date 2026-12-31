// FUN_00597760  Windows 0x597760

void __fastcall FUN_00597760(int param_1)

{
  if (*(int *)(param_1 + 0x340) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x340));
  }
  *(undefined4 *)(param_1 + 0x340) = 0;
  *(undefined4 *)(param_1 + 0x344) = 0;
  *(undefined4 *)(param_1 + 0x348) = 0;
  if (*(int *)(param_1 + 0x330) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x330));
  }
  *(undefined4 *)(param_1 + 0x330) = 0;
  *(undefined4 *)(param_1 + 0x334) = 0;
  *(undefined4 *)(param_1 + 0x338) = 0;
  return;
}

