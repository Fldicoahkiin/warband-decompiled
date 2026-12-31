// FUN_0053daa0  Windows 0x53daa0

void __fastcall FUN_0053daa0(int param_1)

{
  if (*(FILE **)(param_1 + 0x134) != (FILE *)0x0) {
    _fclose(*(FILE **)(param_1 + 0x134));
  }
  *(undefined1 *)(param_1 + 0x138) = 1;
  return;
}

