// FUN_00475410  Windows 0x475410

void FUN_00475410(int param_1,int param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x600) {
    if (*(int *)(param_1 + 0x5e4) != 0) {
      FUN_00624159(*(int *)(param_1 + 0x5e4));
      *(undefined4 *)(param_1 + 0x5e4) = 0;
    }
  }
  return;
}

