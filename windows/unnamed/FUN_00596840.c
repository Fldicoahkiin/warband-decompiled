// FUN_00596840  Windows 0x596840

void FUN_00596840(int param_1)

{
  if (*(int *)(param_1 + 0xa0) != 0) {
    FUN_00624159(*(int *)(param_1 + 0xa0));
  }
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  FUN_00452ed0();
  return;
}

