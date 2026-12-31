// FUN_00498760  Windows 0x498760

void __thiscall FUN_00498760(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xf018) < 0x14) {
    FUN_0046d480(param_2);
    *(int *)(param_1 + 0xf018) = *(int *)(param_1 + 0xf018) + 1;
  }
  return;
}

