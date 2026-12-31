// FUN_0064e0a0  Windows 0x64e0a0

LPCRITICAL_SECTION __thiscall
FUN_0064e0a0(LPCRITICAL_SECTION param_1,DWORD param_2,undefined4 param_3)

{
  FUN_0064e040(param_1,param_2,param_3);
  InitializeCriticalSectionAndSpinCount(param_1,param_2);
  return param_1;
}

