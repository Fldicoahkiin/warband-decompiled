// FUN_007b0e70  Windows 0x7b0e70

void __fastcall FUN_007b0e70(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00644790();
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    return;
  }
  FUN_00644790();
  return;
}

