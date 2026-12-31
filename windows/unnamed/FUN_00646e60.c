// FUN_00646e60  Windows 0x646e60

void __thiscall FUN_00646e60(int param_1,undefined4 param_2)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xa30));
  *(undefined4 *)(param_1 + 0xd80) = param_2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xa30));
  return;
}

