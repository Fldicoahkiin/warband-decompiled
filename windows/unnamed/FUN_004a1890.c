// FUN_004a1890  Windows 0x4a1890

undefined4 * __thiscall FUN_004a1890(int param_1,undefined4 *param_2)

{
  *param_2 = 0;
  param_2[1] = 0x3f800000;
  FUN_0049f420(*(float *)(param_1 + 0x70) + *(float *)(param_1 + 0x20));
  return param_2;
}

