// Achievement::~Achievement()  Windows 0x49e450

void __fastcall FUN_0049e450(int param_1)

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

