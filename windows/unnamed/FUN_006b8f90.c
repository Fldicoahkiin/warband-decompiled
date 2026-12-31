// FUN_006b8f90  Windows 0x6b8f90

void __thiscall FUN_006b8f90(int param_1,char param_2,undefined4 *param_3)

{
  if ((param_2 == '\0') && (*(float *)(param_1 + 0x44) == 3.40282e+38)) {
    param_3[1] = 0;
    *param_3 = 0;
    return;
  }
  param_3[1] = 3;
  *param_3 = 0x18;
  return;
}

