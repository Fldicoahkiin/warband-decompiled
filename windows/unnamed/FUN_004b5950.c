// FUN_004b5950  Windows 0x4b5950

void __fastcall FUN_004b5950(int param_1)

{
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) & 0xfffffffcU) != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
  }
  return;
}

