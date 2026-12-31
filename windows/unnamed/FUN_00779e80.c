// FUN_00779e80  Windows 0x779e80

void __fastcall FUN_00779e80(int param_1)

{
  if (*(LONG **)(param_1 + 0x18) != (LONG *)0x0) {
    InterlockedExchangeAdd(*(LONG **)(param_1 + 0x18),1);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0075b080(*(int *)(param_1 + 0x10),1);
  }
  return;
}

