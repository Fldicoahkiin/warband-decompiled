// FUN_0077a110  Windows 0x77a110

void __fastcall FUN_0077a110(int param_1)

{
  if (*(LONG **)(param_1 + 0x1c) != (LONG *)0x0) {
    InterlockedExchangeAdd(*(LONG **)(param_1 + 0x1c),1);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0075b080(*(int *)(param_1 + 0x10),1);
  }
  return;
}

