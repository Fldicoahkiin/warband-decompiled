// FUN_00652d80  Windows 0x652d80

void __fastcall FUN_00652d80(int param_1)

{
  if (*(FILE **)(param_1 + 8) != (FILE *)0x0) {
    _fflush(*(FILE **)(param_1 + 8));
  }
  return;
}

