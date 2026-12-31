// FUN_004e0610  Windows 0x4e0610

undefined4 __fastcall FUN_004e0610(int param_1)

{
  if (*(int *)(param_1 + 0x7ac) - *(int *)(param_1 + 0x7a8) >> 3 == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x7ac) + -8);
}

