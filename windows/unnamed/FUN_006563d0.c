// FUN_006563d0  Windows 0x6563d0

void __fastcall FUN_006563d0(undefined4 *param_1)

{
  if ((HANDLE)*param_1 != (HANDLE)0x0) {
    CloseHandle((HANDLE)*param_1);
    *param_1 = 0;
  }
  return;
}

