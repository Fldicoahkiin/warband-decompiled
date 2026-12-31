// FUN_00475220  Windows 0x475220

void FUN_00475220(int param_1)

{
  if (*(int *)(param_1 + 0x5e4) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x5e4));
    *(undefined4 *)(param_1 + 0x5e4) = 0;
  }
  return;
}

