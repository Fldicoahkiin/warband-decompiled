// FUN_006b3210  Windows 0x6b3210

void __thiscall FUN_006b3210(int param_1,undefined1 *param_2)

{
  if (0.0 < *(float *)(param_1 + 0x44)) {
    *param_2 = 1;
    return;
  }
  *param_2 = 0;
  return;
}

