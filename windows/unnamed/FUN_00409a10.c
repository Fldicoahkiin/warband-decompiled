// FUN_00409a10  Windows 0x409a10

void FUN_00409a10(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00624159(*(int *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

