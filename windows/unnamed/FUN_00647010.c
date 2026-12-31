// FUN_00647010  Windows 0x647010

void __thiscall FUN_00647010(int param_1,undefined4 param_2)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xa30));
  FUN_00646fb0(param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xa30));
  return;
}

