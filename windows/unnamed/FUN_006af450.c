// FUN_006af450  Windows 0x6af450

undefined4 __fastcall FUN_006af450(int param_1)

{
  if ((*(char *)(param_1 + 0xe8) == '\x04') || (*(char *)(param_1 + 0xe8) == '\x05')) {
    return *(undefined4 *)(param_1 + 0x1f8);
  }
  return 0;
}

