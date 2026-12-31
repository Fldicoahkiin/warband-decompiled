// thunk_FUN_006563d0  Windows 0x656520

void __fastcall thunk_FUN_006563d0(undefined4 *param_1)

{
  if ((HANDLE)*param_1 != (HANDLE)0x0) {
    CloseHandle((HANDLE)*param_1);
    *param_1 = 0;
  }
  return;
}

