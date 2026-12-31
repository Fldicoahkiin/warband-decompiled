// FUN_00652d10  Windows 0x652d10

void __fastcall FUN_00652d10(int param_1)

{
  if ((*(FILE **)(param_1 + 8) != (FILE *)0x0) && (*(char *)(param_1 + 0xc) != '\0')) {
    _fclose(*(FILE **)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

