// FUN_006a5020  Windows 0x6a5020

void __fastcall FUN_006a5020(int param_1)

{
  if (*(int *)(param_1 + 0x58) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x58) + 0x18) = 1;
  }
  return;
}

