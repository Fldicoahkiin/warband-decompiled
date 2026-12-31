// FUN_006d0c00  Windows 0x6d0c00

void __fastcall FUN_006d0c00(int param_1)

{
  if (*(char *)(param_1 + 0x11) == '\0') {
    *(undefined1 *)(param_1 + 0x10) = 1;
    return;
  }
  FUN_006d0b30();
  return;
}

