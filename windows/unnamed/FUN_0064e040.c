// FUN_0064e040  Windows 0x64e040

undefined4 * __thiscall FUN_0064e040(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  *param_1 = param_3;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_4 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_02dad26c);
    param_1[2] = DAT_02dad28c;
    if (DAT_02dad28c != 0) {
      *(int *)(DAT_02dad28c + 0x1c) = param_2;
    }
    param_1[1] = &DAT_02dad26c;
    DAT_02dad28c = param_2;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_02dad26c);
  }
  return param_1;
}

